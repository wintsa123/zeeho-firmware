// 功能：实现 rtnl_htb_get_level：查询、读取或获取所需数据；调用 rtnl_tc_data_check，操作全局量 DAT_00072518，根据条件分支处理，返回处理结果。
// 名称：rtnl_htb_get_level
// 地址：0x456d8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_htb_get_level(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c [2];

  local_c[0] = 0xfffffff6;
  iVar1 = rtnl_tc_data_check(param_1,&DAT_00072518,local_c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x34) << 0x19 < 0)) {
    local_c[0] = *(undefined4 *)(iVar1 + 0x38);
  }
  return local_c[0];
}
