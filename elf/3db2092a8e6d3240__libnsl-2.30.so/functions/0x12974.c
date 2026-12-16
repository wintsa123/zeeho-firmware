// 功能：通过过程链接表转发对 xdr_string 的调用。
// 名称：xdr_string
// 地址：0x12974
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_string(XDR *__xdrs,char **__cpp,u_int __maxsize)

{
  bool_t bVar1;

  bVar1 = xdr_string(__xdrs,__cpp,__maxsize);
  return bVar1;
}
