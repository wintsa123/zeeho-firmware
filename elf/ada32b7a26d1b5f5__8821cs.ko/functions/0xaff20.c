// 功能：将调用转交给 rtl8821c_dl_rsvd_page。
// 名称：rtl8821c_download_BTCoex_AP_mode_rsvd_page
// 地址：0xaff20
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_download_BTCoex_AP_mode_rsvd_page
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtl8821c_dl_rsvd_page(param_1,1,param_3,param_4,param_4);
  return;
}
