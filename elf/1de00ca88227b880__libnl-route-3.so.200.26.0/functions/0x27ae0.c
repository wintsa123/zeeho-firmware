// 功能：实现 rtnl_skbedit_get_action：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_skbedit_get_action
// 地址：0x27ae0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_skbedit_get_action(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  return *(undefined4 *)(iVar1 + 8);
}
