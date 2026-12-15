// 功能：将调用转交给 hw_var_set_dl_rsvd_page。
// 名称：rtl8733b_download_BTCoex_AP_mode_rsvd_page
// 地址：0xadb24
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_download_BTCoex_AP_mode_rsvd_page
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hw_var_set_dl_rsvd_page(param_1,1,param_3,param_4,param_4);
  return;
}
