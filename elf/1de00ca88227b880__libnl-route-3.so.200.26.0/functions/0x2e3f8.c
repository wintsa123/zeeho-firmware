// 功能：实现 rtnl_link_set_ifindex：设置、写入或发送数据；读写参数对象字段，使用常量 0x800。
// 名称：rtnl_link_set_ifindex
// 地址：0x2e3f8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_ifindex(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x800;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
