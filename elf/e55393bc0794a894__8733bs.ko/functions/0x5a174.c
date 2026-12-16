// 功能：重置 ch_sitesurvey_timer_process。
// 名称：reset_ch_sitesurvey_timer_process
// 地址：0x5a174
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void reset_ch_sitesurvey_timer_process(int param_1)

{
  if (*(int *)(param_1 + 0x437c) == 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] In\n",&_LC0,&_LC0,"reset_ch_sitesurvey_timer_process");
  }
  *(undefined1 *)(param_1 + 0x4365) = 0;
  *(undefined1 *)(param_1 + 0x4366) = 0;
  *(undefined1 *)(param_1 + 0x4367) = 0;
  *(undefined1 *)(param_1 + 0x4368) = 0;
  *(undefined1 *)(param_1 + 0x4364) = 0;
  return;
}
