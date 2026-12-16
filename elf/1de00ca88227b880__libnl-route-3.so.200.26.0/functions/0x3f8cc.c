// 功能：实现 rtnl_link_vxlan_disable_l3miss：清理、释放相关资源或注销对象；操作全局量 LAB_00025a7c。
// 名称：rtnl_link_vxlan_disable_l3miss
// 地址：0x3f8cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vxlan_disable_l3miss(undefined4 param_1)

{
  (*(code *)&LAB_00025a7c)(param_1,0);
  return;
}
