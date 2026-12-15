// 功能：实现 rtnl_rule_set_action：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_rule_set_action
// 地址：0x4b71c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_rule_set_action(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x29) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 4;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
