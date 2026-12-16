// 功能：实现 rtnl_netconf_get_mc_forwarding：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0xfffffff2，返回处理结果。
// 名称：rtnl_netconf_get_mc_forwarding
// 地址：0x42b7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_netconf_get_mc_forwarding(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return 0xfffffff9;
  }
  if ((*(uint *)(param_1 + 0x20) & 0x10) == 0) {
    return 0xfffffff2;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x38);
  return 0;
}
