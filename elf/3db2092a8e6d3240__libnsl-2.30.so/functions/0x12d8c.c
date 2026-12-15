// 功能：通过过程链接表转发对 svcerr_noproc 的调用。
// 名称：svcerr_noproc
// 地址：0x12d8c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svcerr_noproc(SVCXPRT *__xprt)

{
  svcerr_noproc(__xprt);
  return;
}
