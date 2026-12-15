// 功能：通过过程链接表转发对 xdr_netobj 的调用。
// 名称：xdr_netobj
// 地址：0x12dcc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_netobj(XDR *__xdrs,netobj *__np)

{
  bool_t bVar1;

  bVar1 = xdr_netobj(__xdrs,__np);
  return bVar1;
}
