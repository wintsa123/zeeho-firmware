// 功能：通过过程链接表转发对 svc_sendreply 的调用。
// 名称：svc_sendreply
// 地址：0x12ccc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t svc_sendreply(SVCXPRT *__xprt,xdrproc_t __xdr_results,caddr_t __xdr_location)

{
  bool_t bVar1;

  bVar1 = svc_sendreply(__xprt,__xdr_results,__xdr_location);
  return bVar1;
}
