// 功能：返回表达式 (*(uint *)(param_1 + 0x24) & 3) >> 1 的值。
// 名称：rtnl_link_has_vf_list
// 地址：0x2f3dc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_link_has_vf_list(int param_1)

{
  return (*(uint *)(param_1 + 0x24) & 3) >> 1;
}
