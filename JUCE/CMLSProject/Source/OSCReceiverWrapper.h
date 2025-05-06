/*
  ==============================================================================

    OSCReceiverWrapper.h
    Created: 5 May 2025 2:34:15pm
    Author:  Luigi

  ==============================================================================
*/

#pragma once
#include <JuceHeader.h>

class OSCReceiverWrapper : public juce::OSCReceiver,
    private juce::OSCReceiver::ListenerWithOSCAddress<juce::String>
{
    public:
        OSCReceiverWrapper(int port, juce::AudioProcessor* pluginProcessor);
        ~OSCReceiverWrapper();

		void oscMessageReceived(const juce::OSCMessage& message) override;
		void oscConnectionError(const juce::String& errorMessage);
    private:
		juce::AudioProcessor* pluginProcessor;
};