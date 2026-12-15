// 功能：实现 rtnl_qdisc_fq_codel_get_quantum：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_fq_codel_get_quantum
// 地址：0x448e4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_fq_codel_get_quantum(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, (*(uint *)(iVar1 + 0x18) & 0x10) != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}
