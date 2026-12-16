// 功能：实现 rtnl_link_set_operstate：设置、写入或发送数据；读写参数对象字段，使用常量 0x2b8、0x10000。
// 名称：rtnl_link_set_operstate
// 地址：0x2e4e0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_operstate(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2b8) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x10000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
