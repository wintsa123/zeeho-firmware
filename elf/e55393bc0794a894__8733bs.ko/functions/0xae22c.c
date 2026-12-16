// 功能：将调用转交给 odm_cancel_all_timers。
// 名称：rtl8733b_phy_deinit_dm_priv
// 地址：0xae22c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_phy_deinit_dm_priv(int param_1)

{
  odm_cancel_all_timers(*(int *)(param_1 + 0x44f0) + 0x3e98);
  return;
}
