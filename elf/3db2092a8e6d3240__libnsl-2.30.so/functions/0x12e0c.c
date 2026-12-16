// 功能：通过过程链接表转发对 xdr_bytes 的调用。
// 名称：xdr_bytes
// 地址：0x12e0c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_bytes(XDR *__xdrs,char **__cpp,u_int *__sizep,u_int __maxsize)

{
  bool_t bVar1;

  bVar1 = xdr_bytes(__xdrs,__cpp,__sizep,__maxsize);
  return bVar1;
}
