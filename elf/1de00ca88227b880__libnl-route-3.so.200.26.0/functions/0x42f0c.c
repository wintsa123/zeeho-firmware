// 功能：读取并返回 param_1 偏移 2 处的字段。
// 名称：rtnl_route_nh_get_weight
// 地址：0x42f0c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 rtnl_route_nh_get_weight(int param_1)

{
  return *(undefined1 *)(param_1 + 2);
}
