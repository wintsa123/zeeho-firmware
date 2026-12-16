// 功能：通过过程链接表转发对 xdr_free 的调用。
// 名称：xdr_free
// 地址：0x12c78
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xdr_free(xdrproc_t __proc,char *__objp)

{
  xdr_free(__proc,__objp);
  return;
}
