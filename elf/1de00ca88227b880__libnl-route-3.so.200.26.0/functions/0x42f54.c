// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：rtnl_route_nh_get_gateway
// 地址：0x42f54
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_nh_get_gateway(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
