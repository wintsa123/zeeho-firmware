// 功能：实现 rtnl_ematch_meta_set_lvalue：设置、写入或发送数据；调用 rtnl_ematch_data。
// 名称：rtnl_ematch_meta_set_lvalue
// 地址：0x2b80c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_meta_set_lvalue(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_ematch_data();
  *puVar1 = param_2;
  return;
}
