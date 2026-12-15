// 功能：通过过程链接表转发对 XOSAL::Connection::send 的调用。
// 名称：send
// 地址：0x12e84
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Connection::send(uchar *param_1,int param_2)

{
  send(param_1,param_2);
  return;
}
