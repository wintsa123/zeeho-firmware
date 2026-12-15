// 功能：通过过程链接表转发对 xdr_u_char 的调用。
// 名称：xdr_u_char
// 地址：0x12cb4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_u_char(XDR *__xdrs,u_char *__cp)

{
  bool_t bVar1;

  bVar1 = xdr_u_char(__xdrs,__cp);
  return bVar1;
}
