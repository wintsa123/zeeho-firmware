// 功能：将调用转交给 rtnl_qdisc_build_update_request。
// 名称：rtnl_qdisc_build_change_request
// 地址：0x43fa8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_qdisc_build_change_request(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  rtnl_qdisc_build_update_request(param_1,param_2,0x100,param_3);
  return;
}
