// 功能：实现 rtnl_qdisc_mqprio_set_min_rate：设置、写入或发送数据；调用 rtnl_tc_data、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_qdisc_mqprio_set_min_rate
// 地址：0x45df0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_set_min_rate(undefined4 param_1,void *param_2,uint param_3)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (-1 < *(int *)(iVar1 + 0x158) << 0x1a) {
    return 0xfffffff2;
  }
  if (*(short *)(iVar1 + 0x54) != 1) {
    return 0xfffffff9;
  }
  if (param_3 < 0x88) {
    memcpy((void *)(iVar1 + 0x58),param_2,param_3 << 3);
    *(uint *)(iVar1 + 0x158) = *(uint *)(iVar1 + 0x158) | 0x40;
    return 0;
  }
  return 0xfffffff8;
}
