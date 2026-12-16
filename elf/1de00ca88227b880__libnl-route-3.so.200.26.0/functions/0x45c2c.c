// 功能：实现 rtnl_qdisc_mqprio_hw_offload：处理相关业务逻辑；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_qdisc_mqprio_hw_offload
// 地址：0x45c2c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_hw_offload(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (param_2 < 2) {
    *(char *)(iVar1 + 0x11) = (char)param_2;
    *(uint *)(iVar1 + 0x158) = *(uint *)(iVar1 + 0x158) | 4;
    return 0;
  }
  return 0xfffffff9;
}
