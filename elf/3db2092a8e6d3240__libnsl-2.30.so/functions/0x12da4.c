// 功能：通过过程链接表转发对 svc_register 的调用。
// 名称：svc_register
// 地址：0x12da4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t svc_register(SVCXPRT *__xprt,rpcprog_t __prog,rpcvers_t __vers,__dispatch_fn_t __dispatch,
                   rpcprot_t __protocol)

{
  bool_t bVar1;

  bVar1 = svc_register(__xprt,__prog,__vers,__dispatch,__protocol);
  return bVar1;
}
