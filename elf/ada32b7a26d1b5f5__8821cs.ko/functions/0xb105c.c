// 功能：将调用转交给 odm_cancel_all_timers。
// 名称：rtl8821c_phy_deinit_dm_priv
// 地址：0xb105c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_phy_deinit_dm_priv(int param_1)

{
  odm_cancel_all_timers(*(int *)(param_1 + 0x4558) + 0x4178);
  return;
}
