// 功能：实现 rtw_hal_dm_watchdog_in_lps：处理相关业务逻辑；调用 rtw_phydm_watchdog_in_lps_lclk，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_dm_watchdog_in_lps
// 地址：0x90fc8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_dm_watchdog_in_lps(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xc22) == '\x01') {
    rtw_phydm_watchdog_in_lps_lclk();
  }
  return;
}
