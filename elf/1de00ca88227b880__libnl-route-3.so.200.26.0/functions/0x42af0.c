// 功能：实现 rtnl_netconf_get_default：查询、读取或获取所需数据；操作全局量 LAB_000257f8，使用常量 0xfffffffe。
// 名称：rtnl_netconf_get_default
// 地址：0x42af0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_netconf_get_default(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_000257f8)(param_1,param_2,0xfffffffe);
  return;
}
