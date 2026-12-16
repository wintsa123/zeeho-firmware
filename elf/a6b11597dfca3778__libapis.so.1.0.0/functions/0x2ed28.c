// 功能：通过过程链接表转发对 audio::SPAudioSetting::createMixer 的调用。
// 名称：createMixer
// 地址：0x2ed28
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::createMixer(void)

{
  createMixer();
  return;
}
