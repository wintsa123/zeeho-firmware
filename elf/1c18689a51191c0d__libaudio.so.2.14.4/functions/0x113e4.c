// 功能：SPAudioSetting：创建 App。
// 名称：createApp
// 地址：0x113e4
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioSetting::createApp() */

ClientAppSetting * audio::SPAudioSetting::createApp(void)

{
  ClientAppSetting *this;

  this = operator_new(8);
  ClientAppSetting::ClientAppSetting(this);
  return this;
}
