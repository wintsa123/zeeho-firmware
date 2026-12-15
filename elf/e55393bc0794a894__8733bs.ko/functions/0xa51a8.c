// 功能：实现 rtw_phydm_watchdog_in_lps_lclk：处理相关业务逻辑；调用 rtw_phydm_get_cur_igi、rtw_dm_get_min_rssi、rtw_dm_in_lps_wk_cmd，根据条件分支处理，读写参数对象字段。
// 名称：rtw_phydm_watchdog_in_lps_lclk
// 地址：0xa51a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_watchdog_in_lps_lclk(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x24) == '\x01') {
    iVar1 = rtw_phydm_get_cur_igi();
    iVar2 = rtw_dm_get_min_rssi(param_1);
    if ((0 < iVar2) && ((iVar2 + 5 < iVar1 || (iVar1 < iVar2 + -5)))) {
      rtw_dm_in_lps_wk_cmd(param_1);
    }
  }
  return;
}
