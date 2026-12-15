// 功能：实现 rtnl_route_nh_set_realms：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_route_nh_set_realms
// 地址：0x42f9c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_set_realms(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10;
  return;
}
