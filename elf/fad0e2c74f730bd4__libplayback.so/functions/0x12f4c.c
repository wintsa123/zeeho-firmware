// 功能：通过过程链接表转发对 XOSAL::RemoteCall::allocParameter 的调用。
// 名称：allocParameter
// 地址：0x12f4c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::RemoteCall::allocParameter(int param_1)

{
  allocParameter(param_1);
  return;
}
