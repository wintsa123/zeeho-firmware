// 功能：实现 rtnl_neigh_get_type：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：rtnl_neigh_get_type
// 地址：0x41520
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_neigh_get_type(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x33);
  }
  return uVar1;
}
