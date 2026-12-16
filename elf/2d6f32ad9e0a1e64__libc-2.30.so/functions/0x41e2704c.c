// 功能：实现 xdr_u_short：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：xdr_u_short
// 地址：0x41e2704c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_u_short(XDR *__xdrs,u_short *__usp)

{
  bool_t bVar1;
  bool_t bVar2;
  xdr_op xVar3;
  uint local_14 [2];

  xVar3 = __xdrs->x_op;
  if (xVar3 == XDR_DECODE) {
    bVar2 = (*__xdrs->x_ops->x_getlong)(__xdrs,(long *)local_14);
    bVar1 = 0;
    if (bVar2 != 0) {
      *__usp = (u_short)local_14[0];
      return 1;
    }
  }
  else if (xVar3 == XDR_FREE) {
    bVar1 = 1;
  }
  else {
    if (xVar3 == XDR_ENCODE) {
      local_14[0] = (uint)*__usp;
      bVar1 = (*__xdrs->x_ops->x_putlong)(__xdrs,(long *)local_14);
      return bVar1;
    }
    bVar1 = 0;
  }
  return bVar1;
}
