// 功能：实现 xdr_rejected_reply：处理相关业务逻辑；调用 xdr_enum、xdr_u_long，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xdr_rejected_reply
// 地址：0x41e1fecc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_rejected_reply(XDR *param_1,long *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_enum(param_1,param_2);
  if (bVar1 != 0) {
    if (*param_2 == 0) {
      bVar1 = xdr_u_long(param_1,(u_long *)(param_2 + 1));
      if (bVar1 != 0) {
        bVar1 = xdr_u_long(param_1,(u_long *)(param_2 + 2));
        return bVar1;
      }
    }
    else if (*param_2 == 1) {
      bVar1 = xdr_enum(param_1,param_2 + 1);
      return bVar1;
    }
  }
  return 0;
}
