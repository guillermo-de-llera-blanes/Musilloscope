#!/bin/bash
# Copies Syphon.framework into the Standalone app so Syphon works in any Xcode build,
# not only after the installer has put it in /Library/Frameworks.
# Runs as the Projucer post-build script, before JUCE signs the target.
set -euo pipefail

if [ "${PRODUCT_TYPE:-}" != "com.apple.product-type.application" ]; then
    exit 0
fi

source_framework="${PROJECT_DIR}/../../../modules/osci_texture_interop/third_party/syphon/5/macos/Syphon.framework"
destination="${TARGET_BUILD_DIR}/${FRAMEWORKS_FOLDER_PATH}"

mkdir -p "$destination"
rm -rf "$destination/Syphon.framework"
ditto "$source_framework" "$destination/Syphon.framework"
