// 功能：实现 rtnl_route_get_ttl_propagate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0x40000、0xfffffff2，返回处理结果。
// 名称：rtnl_route_get_ttl_propagate
// 地址：0x49c30
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_route_get_ttl_propagate(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffff9;
  }
  if ((*(uint *)(param_1 + 0x20) & 0x40000) == 0) {
    return 0xfffffff2;
  }
  return (uint)*(byte *)(param_1 + 0x30);
}
