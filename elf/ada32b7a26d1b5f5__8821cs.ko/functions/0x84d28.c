// 功能：实现 rtw_cfgvendor_attach：处理相关业务逻辑；调用 printk、cmd，使用字符串 "%s%sRTW: Register RTW cfg80211 vendor cmd(0x%…"，并访问全局量 DAT_0011f2a8，根据条件分支处理。
// 名称：rtw_cfgvendor_attach
// 地址：0x84d28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfgvendor_attach(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Register RTW cfg80211 vendor cmd(0x%x) interface\n",&_LC0,&_LC0,0x67);
  }
  *(undefined **)(param_1 + 0x230) = &DAT_0011f2a8;
  *(undefined4 *)(param_1 + 0x238) = 2;
  *(char **)(param_1 + 0x234) = "rtw_build_wiphy_regd";
  *(undefined4 *)(param_1 + 0x23c) = 0;
  return;
}
