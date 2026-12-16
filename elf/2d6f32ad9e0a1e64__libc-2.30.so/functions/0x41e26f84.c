// 功能：实现 xdr_u_hyper：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：xdr_u_hyper
// 地址：0x41e26f84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_u_hyper(XDR *__xdrs,u_quad_t *__ullp)

{
  uint uVar1;
  bool_t bVar2;
  xdr_op xVar3;
  long local_18;
  long local_14;

  xVar3 = __xdrs->x_op;
  if (xVar3 == XDR_ENCODE) {
    local_14 = (long)*__ullp;
    local_18 = *(long *)((int)__ullp + 4);
    bVar2 = (*__xdrs->x_ops->x_putlong)(__xdrs,&local_18);
    uVar1 = 0;
    if (bVar2 != 0) {
      bVar2 = (*__xdrs->x_ops->x_putlong)(__xdrs,&local_14);
      return (uint)(bVar2 != 0);
    }
  }
  else if (xVar3 == XDR_DECODE) {
    bVar2 = (*__xdrs->x_ops->x_getlong)(__xdrs,&local_18);
    if ((bVar2 == 0) || (bVar2 = (*__xdrs->x_ops->x_getlong)(__xdrs,&local_14), bVar2 == 0)) {
      return 0;
    }
    *(long *)__ullp = local_14;
    *(long *)((int)__ullp + 4) = local_18;
    uVar1 = 1;
  }
  else {
    uVar1 = (uint)(xVar3 == XDR_FREE);
  }
  return uVar1;
}
