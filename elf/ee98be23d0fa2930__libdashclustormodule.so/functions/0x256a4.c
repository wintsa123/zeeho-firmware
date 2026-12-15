// 功能：通过过程链接表转发对 BlueToothModule::btGetPbapConnectionState 的调用。
// 名称：btGetPbapConnectionState
// 地址：0x256a4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btGetPbapConnectionState(_BTAddr *param_1)

{
  btGetPbapConnectionState(param_1);
  return;
}
