// 功能：通过过程链接表转发对 xdr_opaque 的调用。
// 名称：xdr_opaque
// 地址：0x12d40
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_opaque(XDR *__xdrs,caddr_t __cp,u_int __cnt)

{
  bool_t bVar1;

  bVar1 = xdr_opaque(__xdrs,__cp,__cnt);
  return bVar1;
}
