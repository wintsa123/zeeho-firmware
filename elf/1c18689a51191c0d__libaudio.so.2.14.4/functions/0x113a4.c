// 功能：SPAudioSetting：创建 音量。
// 名称：createVolume
// 地址：0x113a4
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioSetting::createVolume() */

ClientVolumeSetting * audio::SPAudioSetting::createVolume(void)

{
  ClientVolumeSetting *this;

  this = operator_new(8);
  ClientVolumeSetting::ClientVolumeSetting(this);
  return this;
}
