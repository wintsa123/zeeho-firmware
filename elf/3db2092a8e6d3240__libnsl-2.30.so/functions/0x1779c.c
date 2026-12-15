// 功能：实现 _xdr_nis_result：处理相关业务逻辑；调用 xdr_enum、xdr_array、xdr_netobj、xdr_uint32_t，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_xdr_nis_result
// 地址：0x1779c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t _xdr_nis_result(XDR *param_1,enum_t *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_enum(param_1,param_2);
  if ((((bVar1 == 0) ||
       (bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 2),(u_int *)(param_2 + 1),0xffffffff,0x40,
                          FUN_000175e4 + 1), bVar1 == 0)) ||
      (bVar1 = xdr_netobj(param_1,(netobj *)(param_2 + 3)), bVar1 == 0)) ||
     (((bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 5)), bVar1 == 0 ||
       (bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 6)), bVar1 == 0)) ||
      (bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 7)), bVar1 == 0)))) {
    return 0;
  }
  bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 8));
  return bVar1;
}
