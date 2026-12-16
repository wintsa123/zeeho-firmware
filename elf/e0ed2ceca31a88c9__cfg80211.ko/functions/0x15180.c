// 功能：实现 regulatory_set_wiphy_regd_sync_rtnl：执行同步、等待或加解锁操作；调用 rtnl_is_locked、printk、dump_stack、FUN_000150bc、FUN_00014b38，使用字符串 "net/wireless/reg.c"，根据条件分支处理，返回处理结果。
// 名称：regulatory_set_wiphy_regd_sync_rtnl
// 地址：0x15180
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int regulatory_set_wiphy_regd_sync_rtnl(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/reg.c",0xc22);
    dump_stack();
  }
  iVar1 = FUN_000150bc(param_1,param_2);
  if (iVar1 == 0) {
    FUN_00014b38();
  }
  return iVar1;
}
