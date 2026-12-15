// 功能：实现 rtnl_qdisc_mqprio_set_queue：设置、写入或发送数据；调用 rtnl_tc_data、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_qdisc_mqprio_set_queue
// 地址：0x45c7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_set_queue(undefined4 param_1,void *param_2,void *param_3,uint param_4)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (-1 < *(int *)(iVar1 + 0x158) << 0x1f) {
    return 0xfffffff2;
  }
  if (param_4 < 0x22) {
    memcpy((void *)(iVar1 + 0x12),param_2,param_4 << 1);
    memcpy((void *)(iVar1 + 0x32),param_3,param_4 << 1);
    *(uint *)(iVar1 + 0x158) = *(uint *)(iVar1 + 0x158) | 8;
    return 0;
  }
  return 0xfffffff8;
}
