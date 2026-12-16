// 功能：调用 xdr_array 并返回其结果。
// 名称：xdr_cback_data
// 地址：0x179bc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_cback_data(XDR *param_1,cback_data *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_array(param_1,(caddr_t *)&(param_2->entries).entries_val,(u_int *)param_2,0xffffffff,4
                    ,xdr_obj_p + 1);
  return bVar1;
}
