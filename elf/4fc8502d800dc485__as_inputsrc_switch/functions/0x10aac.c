// 功能：通过过程链接表转发对 audio::SPAudioRecord::create 的调用。
// 名称：create
// 地址：0x10aac
// 组件：as_inputsrc_switch
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioRecord::create(char *param_1,char *param_2,audio_uplink_parameter_t *param_3)

{
  create(param_1,param_2,param_3);
  return;
}
