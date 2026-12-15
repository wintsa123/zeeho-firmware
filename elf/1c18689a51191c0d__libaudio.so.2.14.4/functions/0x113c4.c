// 功能：SPAudioSetting：创建 来源。
// 名称：createSource
// 地址：0x113c4
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioSetting::createSource() */

ClientSourceSetting * audio::SPAudioSetting::createSource(void)

{
  ClientSourceSetting *this;

  this = operator_new(0x48);
  ClientSourceSetting::ClientSourceSetting(this);
  return this;
}
