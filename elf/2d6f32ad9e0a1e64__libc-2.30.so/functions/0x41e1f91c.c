// 功能：实现 xdr_rmtcall_args：处理相关业务逻辑；调用 xdr_u_long，根据条件分支处理，返回处理结果。
// 名称：xdr_rmtcall_args
// 地址：0x41e1f91c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_rmtcall_args(XDR *__xdrs,rmtcallargs *__crp)

{
  bool_t bVar1;
  u_int __pos;
  u_int uVar2;
  u_int __pos_00;
  _func_6237 *p_Var3;
  u_long local_1c;

  bVar1 = xdr_u_long(__xdrs,&__crp->prog);
  if (((bVar1 != 0) && (bVar1 = xdr_u_long(__xdrs,&__crp->vers), bVar1 != 0)) &&
     (bVar1 = xdr_u_long(__xdrs,&__crp->proc), bVar1 != 0)) {
    local_1c = 0;
    __pos = (*__xdrs->x_ops->x_getpostn)(__xdrs);
    bVar1 = xdr_u_long(__xdrs,&local_1c);
    if (bVar1 != 0) {
      uVar2 = (*__xdrs->x_ops->x_getpostn)(__xdrs);
      bVar1 = (*__crp->xdr_args)(__xdrs,__crp->args_ptr);
      if (bVar1 != 0) {
        __pos_00 = (*__xdrs->x_ops->x_getpostn)(__xdrs);
        p_Var3 = __xdrs->x_ops->x_setpostn;
        __crp->arglen = __pos_00 - uVar2;
        (*p_Var3)(__xdrs,__pos);
        bVar1 = xdr_u_long(__xdrs,&__crp->arglen);
        if (bVar1 != 0) {
          (*__xdrs->x_ops->x_setpostn)(__xdrs,__pos_00);
          return 1;
        }
      }
    }
  }
  return 0;
}
