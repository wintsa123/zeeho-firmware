// 功能：通过过程链接表转发对 xdr_bool 的调用。
// 名称：xdr_bool
// 地址：0x12c84
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_bool(XDR *__xdrs,bool_t *__bp)

{
  bool_t bVar1;

  bVar1 = xdr_bool(__xdrs,__bp);
  return bVar1;
}
