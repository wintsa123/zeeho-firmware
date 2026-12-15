// 功能：通过过程链接表转发对 XOSAL::RemoteCall::trigger 的调用。
// 名称：trigger
// 地址：0x13030
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::RemoteCall::trigger(Parameter *param_1,Parameter **param_2,bool param_3)

{
  trigger(param_1,param_2,param_3);
  return;
}
