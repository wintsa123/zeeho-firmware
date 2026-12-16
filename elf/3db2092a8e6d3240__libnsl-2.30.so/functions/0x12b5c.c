// 功能：通过过程链接表转发对 xprt_unregister 的调用。
// 名称：xprt_unregister
// 地址：0x12b5c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xprt_unregister(SVCXPRT *__xprt)

{
  xprt_unregister(__xprt);
  return;
}
