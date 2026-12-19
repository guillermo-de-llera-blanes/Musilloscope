#pragma once

#include <JuceHeader.h>

namespace osci {
    inline LinuxInstallManifest linuxInstallManifest (juce::StringRef product) {
        if (juce::String (product) == "musilloscope-scope") {
            return { "musilloscope-scope", "Musilloscope Scope", "Musilloscope-Scope", { "Musilloscope-Scope.vst3" }, {}, "AudioVideo;Audio;" };
        }

        return { "musilloscope", "Musilloscope", "Musilloscope",
                 { "Musilloscope.vst3" }, { "Musilloscope-Instrument.vst3" }, "AudioVideo;Audio;" };
    }

    inline juce::MemoryBlock linuxProductIconPng() {
#if defined (SOSCI)
        return { BinaryData::sosci_mac_saturated_png, static_cast<size_t> (BinaryData::sosci_mac_saturated_pngSize) };
#else
        return { BinaryData::osci_mac_png, static_cast<size_t> (BinaryData::osci_mac_pngSize) };
#endif
    }

}
