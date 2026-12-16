// 功能：实现 rtnl_qdisc_mqprio_get_max_rate：查询、读取或获取所需数据；调用 FUN_0004bf70、memcpy，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_mqprio_get_max_rate
// 地址：0x45ec8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_get_max_rate(undefined4 param_1,void *param_2)

{
  int iVar1;

  iVar1 = FUN_0004bf70();
  if (iVar1 == 0) {
    return 0xfffffff9;
  }
  if (*(int *)(iVar1 + 0x158) << 0x18 < 0) {
    memcpy(param_2,(void *)(iVar1 + 0xd8),0x80);
    return 0;
  }
  return 0xfffffff2;
}
