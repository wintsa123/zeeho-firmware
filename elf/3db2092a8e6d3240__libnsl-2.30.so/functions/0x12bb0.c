// 功能：通过过程链接表转发对 xdr_array 的调用。
// 名称：xdr_array
// 地址：0x12bb0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_array(XDR *_xdrs,caddr_t *__addrp,u_int *__sizep,u_int __maxsize,u_int __elsize,
                xdrproc_t __elproc)

{
  bool_t bVar1;

  bVar1 = xdr_array(_xdrs,__addrp,__sizep,__maxsize,__elsize,__elproc);
  return bVar1;
}
