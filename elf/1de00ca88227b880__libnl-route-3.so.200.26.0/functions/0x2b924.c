// 功能：实现 rtnl_ematch_nbyte_set_offset：设置、写入或发送数据；调用 rtnl_ematch_data。
// 名称：rtnl_ematch_nbyte_set_offset
// 地址：0x2b924
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_nbyte_set_offset(undefined4 param_1,char param_2,undefined2 param_3)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)rtnl_ematch_data();
  *puVar1 = param_3;
  *(byte *)((int)puVar1 + 3) = *(byte *)((int)puVar1 + 3) & 0xf | param_2 << 4;
  return;
}
