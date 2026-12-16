// 功能：实现 xdr_authunix_parms：处理相关业务逻辑；调用 xdr_u_long、xdr_string、xdr_u_int、xdr_array，根据条件分支处理，返回处理结果。
// 名称：xdr_authunix_parms
// 地址：0x41e1ef38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_authunix_parms(XDR *__xdrs,authunix_parms *__p)

{
  bool_t bVar1;
  uint uVar2;

  bVar1 = xdr_u_long(__xdrs,&__p->aup_time);
  if ((((bVar1 == 0) || (bVar1 = xdr_string(__xdrs,&__p->aup_machname,0xff), bVar1 == 0)) ||
      (bVar1 = xdr_u_int(__xdrs,&__p->aup_uid), bVar1 == 0)) ||
     (bVar1 = xdr_u_int(__xdrs,&__p->aup_gid), bVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    bVar1 = xdr_array(__xdrs,(caddr_t *)&__p->aup_gids,&__p->aup_len,0x10,4,xdr_u_int + 1);
    uVar2 = (uint)(bVar1 != 0);
  }
  return uVar2;
}
