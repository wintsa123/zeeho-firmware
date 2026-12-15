// 功能：实现 rtnl_qdisc_mqprio_set_mode：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_qdisc_mqprio_set_mode
// 地址：0x45d48
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_set_mode(undefined4 param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if ((int)(*(uint *)(iVar1 + 0x158) << 0x1d) < 0) {
    *(undefined2 *)(iVar1 + 0x52) = param_2;
    *(uint *)(iVar1 + 0x158) = *(uint *)(iVar1 + 0x158) | 0x10;
    return 0;
  }
  return 0xfffffff2;
}
