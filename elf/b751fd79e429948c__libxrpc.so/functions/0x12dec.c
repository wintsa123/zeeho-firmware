// 功能：通过过程链接表转发对 XOSAL::Listener::notify 的调用。
// 名称：notify
// 地址：0x12dec
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Listener::notify(void *param_1,uint param_2,void *param_3,int param_4)

{
  notify(param_1,param_2,param_3,param_4);
  return;
}
