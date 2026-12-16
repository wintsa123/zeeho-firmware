// 功能：实现 rtnl_neigh_set_vlan：设置、写入或发送数据；读写参数对象字段，使用常量 0x400。
// 名称：rtnl_neigh_set_vlan
// 地址：0x41538
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neigh_set_vlan(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x5c) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x400;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
