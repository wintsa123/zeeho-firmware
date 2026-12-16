// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xdr_enum、xdr_string、xdr_bytes，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00017974
// 地址：0x17974
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t FUN_00017974(XDR *param_1,enum_t *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_enum(param_1,param_2);
  if (((bVar1 == 0) || (bVar1 = xdr_string(param_1,(char **)(param_2 + 1),0xffffffff), bVar1 == 0))
     || (bVar1 = xdr_bytes(param_1,(char **)(param_2 + 3),(u_int *)(param_2 + 2),0xffffffff),
        bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_bytes(param_1,(char **)(param_2 + 5),(u_int *)(param_2 + 4),0xffffffff);
  return bVar1;
}
