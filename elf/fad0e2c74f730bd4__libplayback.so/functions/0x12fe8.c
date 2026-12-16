// 功能：通过过程链接表转发对 XOSAL::RemoteCall::freeParameter 的调用。
// 名称：freeParameter
// 地址：0x12fe8
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::RemoteCall::freeParameter(Parameter *param_1)

{
  freeParameter(param_1);
  return;
}
