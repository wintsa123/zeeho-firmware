// 功能：通过过程链接表转发对 XOSAL::Listener::response 的调用。
// 名称：response
// 地址：0x13090
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Listener::response(void *param_1,uchar *param_2,int param_3)

{
  response(param_1,param_2,param_3);
  return;
}
