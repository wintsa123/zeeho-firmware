// 功能：实现 rtnl_ematch_text_set_to：设置、写入或发送数据；调用 rtnl_ematch_data，读写参数对象字段。
// 名称：rtnl_ematch_text_set_to
// 地址：0x2baf0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_text_set_to(undefined4 param_1,char param_2,undefined2 param_3)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  *(undefined2 *)(iVar1 + 0x12) = param_3;
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf | param_2 << 4;
  return;
}
