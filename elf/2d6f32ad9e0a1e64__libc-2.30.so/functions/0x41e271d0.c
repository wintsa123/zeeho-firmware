// 功能：调用 xdr_bytes 并返回其结果。
// 名称：xdr_netobj
// 地址：0x41e271d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_netobj(XDR *__xdrs,netobj *__np)

{
  bool_t bVar1;

  bVar1 = xdr_bytes(__xdrs,&__np->n_bytes,&__np->n_len,0x400);
  return bVar1;
}
