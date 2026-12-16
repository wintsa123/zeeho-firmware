// 功能：实现 rtnl_link_vlan_get_ingress_map：查询、读取或获取所需数据；操作全局量 DAT_00071ba8，根据条件分支处理，读写参数对象字段，使用常量 0x2c4、0x37c。
// 名称：rtnl_link_vlan_get_ingress_map
// 地址：0x3cda4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_vlan_get_ingress_map(int param_1)

{
  if ((*(undefined **)(param_1 + 0x2c4) == &DAT_00071ba8) &&
     ((*(uint *)(*(int *)(param_1 + 0x37c) + 0x3c) & 4) != 0)) {
    return *(int *)(param_1 + 0x37c) + 0x10;
  }
  return 0;
}
