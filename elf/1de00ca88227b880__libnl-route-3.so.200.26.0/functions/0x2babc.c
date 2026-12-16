// 功能：实现 rtnl_ematch_text_set_from：设置、写入或发送数据；调用 rtnl_ematch_data，读写参数对象字段。
// 名称：rtnl_ematch_text_set_from
// 地址：0x2babc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_text_set_from(undefined4 param_1,byte param_2,undefined2 param_3)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  *(undefined2 *)(iVar1 + 0x10) = param_3;
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf0 | param_2 & 0xf;
  return;
}
