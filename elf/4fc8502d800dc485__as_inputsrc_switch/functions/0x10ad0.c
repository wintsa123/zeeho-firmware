// 功能：通过过程链接表转发对 audio::SPAudioSetting::createSource 的调用。
// 名称：createSource
// 地址：0x10ad0
// 组件：as_inputsrc_switch
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::createSource(void)

{
  createSource();
  return;
}
