// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：rtnl_route_nh_get_realms
// 地址：0x42fa8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_nh_get_realms(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
