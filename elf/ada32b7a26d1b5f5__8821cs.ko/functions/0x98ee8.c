// 功能：实现 rtw_hal_ch_sw_iqk_info_restore：处理相关业务逻辑；调用 rtw_hal_set_hwreg。
// 名称：rtw_hal_ch_sw_iqk_info_restore
// 地址：0x98ee8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_ch_sw_iqk_info_restore(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9 [5];

  local_9[0] = param_2;
  rtw_hal_set_hwreg(param_1,0x5d,local_9);
  return;
}
