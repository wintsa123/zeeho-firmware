// 功能：通过过程链接表转发对 xdrstdio_create 的调用。
// 名称：xdrstdio_create
// 地址：0x12980
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xdrstdio_create(XDR *__xdrs,FILE *__file,xdr_op __xop)

{
  xdrstdio_create(__xdrs,__file,__xop);
  return;
}
