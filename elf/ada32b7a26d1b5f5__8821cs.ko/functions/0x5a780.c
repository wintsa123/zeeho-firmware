// 功能：重置 ch_sitesurvey_timer_process。
// 名称：reset_ch_sitesurvey_timer_process
// 地址：0x5a780
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void reset_ch_sitesurvey_timer_process(int param_1)

{
  if (*(int *)(param_1 + 0x43e4) == 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] In\n",&_LC0,&_LC0,"reset_ch_sitesurvey_timer_process");
  }
  *(undefined1 *)(param_1 + 0x43cd) = 0;
  *(undefined1 *)(param_1 + 0x43ce) = 0;
  *(undefined1 *)(param_1 + 0x43cf) = 0;
  *(undefined1 *)(param_1 + 0x43d0) = 0;
  *(undefined1 *)(param_1 + 0x43cc) = 0;
  return;
}
