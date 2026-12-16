// 功能：通过过程链接表转发对 BlueToothModule::btAudioGetAudioStatus 的调用。
// 名称：btAudioGetAudioStatus
// 地址：0x26c94
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btAudioGetAudioStatus(_BTAddr *param_1)

{
  btAudioGetAudioStatus(param_1);
  return;
}
