// 功能：实现 xdr_accepted_reply：处理相关业务逻辑；调用 xdr_opaque_auth、xdr_enum、xdr_u_long，根据条件分支处理，返回处理结果。
// 名称：xdr_accepted_reply
// 地址：0x41e1ff30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_accepted_reply(XDR *param_1,opaque_auth *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_opaque_auth(param_1,param_2);
  if ((bVar1 != 0) && (bVar1 = xdr_enum(param_1,&param_2[1].oa_flavor), bVar1 != 0)) {
    if (param_2[1].oa_flavor == 0) {
                    /* WARNING: Could not recover jumptable at 0x41e1ff80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar1 = (*(code *)param_2[1].oa_length)(param_1,param_2[1].oa_base);
      return bVar1;
    }
    if (param_2[1].oa_flavor != 2) {
      return 1;
    }
    bVar1 = xdr_u_long(param_1,(u_long *)&param_2[1].oa_base);
    if (bVar1 != 0) {
      bVar1 = xdr_u_long(param_1,&param_2[1].oa_length);
      return bVar1;
    }
  }
  return 0;
}
