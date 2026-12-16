// 功能：实现 rtnl_qdisc_fq_codel_set_target：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_qdisc_fq_codel_set_target
// 地址：0x44854
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_fq_codel_set_target(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 1;
  return 0;
}
