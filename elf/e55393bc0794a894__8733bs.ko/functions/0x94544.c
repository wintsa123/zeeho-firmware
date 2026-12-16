// 功能：将调用转交给 rtw_hal_rcr_set_chk_bssid。
// 名称：rtw_hal_rcr_set_chk_bssid_act_non
// 地址：0x94544
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_rcr_set_chk_bssid_act_non
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_hal_rcr_set_chk_bssid(param_1,1,param_3,param_4,param_4);
  return;
}
