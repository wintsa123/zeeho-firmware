// 功能：实现 rtw_hal_set_hw_macaddr：设置、写入或发送数据；调用 rtw_ps_deny、LeaveAllPowerSaveModeDirect、rtw_hal_set_hwreg、rtw_mi_hal_dump_macaddr、rtw_ps_deny_cancel。
// 名称：rtw_hal_set_hw_macaddr
// 地址：0x95860
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_hw_macaddr
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_ps_deny(param_1,5,param_3,param_4,param_4);
  LeaveAllPowerSaveModeDirect(param_1);
  rtw_hal_set_hwreg(param_1,2,param_2);
  rtw_mi_hal_dump_macaddr(0,param_1);
  rtw_ps_deny_cancel(param_1,5);
  return;
}
