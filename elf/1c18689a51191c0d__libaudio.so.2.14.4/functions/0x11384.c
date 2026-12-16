// 功能：SPAudioSetting：创建 Mixer。
// 名称：createMixer
// 地址：0x11384
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioSetting::createMixer() */

ClientMixerSetting * audio::SPAudioSetting::createMixer(void)

{
  ClientMixerSetting *this;

  this = operator_new(8);
  ClientMixerSetting::ClientMixerSetting(this);
  return this;
}
