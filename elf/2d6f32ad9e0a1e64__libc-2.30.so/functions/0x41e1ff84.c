// 功能：调用 xdr_opaque 并返回其结果。
// 名称：xdr_des_block
// 地址：0x41e1ff84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_des_block(XDR *__xdrs,des_block *__blkp)

{
  bool_t bVar1;

  bVar1 = xdr_opaque(__xdrs,__blkp->c,8);
  return bVar1;
}
