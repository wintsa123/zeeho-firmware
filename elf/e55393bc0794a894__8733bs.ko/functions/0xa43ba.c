// 功能：实现 rtw_hal_phydm_cal_trigger：处理相关业务逻辑；调用 rtw_ps_deny、LeaveAllPowerSaveModeDirect、rtw_phydm_iqk_trigger_all、rtw_ps_deny_cancel。
// 名称：rtw_hal_phydm_cal_trigger
// 地址：0xa43ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_phydm_cal_trigger(undefined4 param_1)

{
  rtw_ps_deny(param_1,5);
  LeaveAllPowerSaveModeDirect(param_1);
  rtw_phydm_iqk_trigger_all(param_1);
  rtw_ps_deny_cancel(param_1,5);
  return;
}
