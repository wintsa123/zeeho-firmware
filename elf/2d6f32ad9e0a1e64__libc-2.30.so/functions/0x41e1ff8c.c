// 功能：实现 xdr_replymsg：处理相关业务逻辑；调用 xdr_u_long、xdr_enum、xdr_union，操作全局量 DAT_41e61018，根据条件分支处理，返回处理结果。
// 名称：xdr_replymsg
// 地址：0x41e1ff8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_replymsg(XDR *__xdrs,rpc_msg *__rmsg)

{
  bool_t bVar1;

  bVar1 = xdr_u_long(__xdrs,&__rmsg->rm_xid);
  if (((bVar1 == 0) || (bVar1 = xdr_enum(__xdrs,(long *)&__rmsg->rm_direction), bVar1 == 0)) ||
     (__rmsg->rm_direction != REPLY)) {
    bVar1 = 0;
  }
  else {
    bVar1 = xdr_union(__xdrs,(enum_t *)&__rmsg->ru,(char *)&(__rmsg->ru).RM_cmb.cb_prog,
                      (xdr_discrim *)&DAT_41e61018,(xdrproc_t)0x0);
  }
  return bVar1;
}
