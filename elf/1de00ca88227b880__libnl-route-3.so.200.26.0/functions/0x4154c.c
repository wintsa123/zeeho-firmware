// 功能：实现 rtnl_neigh_get_vlan：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x400、0xffffffff，返回处理结果。
// 名称：rtnl_neigh_get_vlan
// 地址：0x4154c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_neigh_get_vlan(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x400) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(ushort *)(param_1 + 0x5c);
  }
  return uVar1;
}
