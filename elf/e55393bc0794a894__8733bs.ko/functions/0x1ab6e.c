// 功能：实现 proc_get_scan_param：解析输入并执行相应处理流程；调用 printk、seq_printf，使用字符串 "%s%sRTW: %10s %15s %13s %9s %12s "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_scan_param
// 地址：0x1ab6e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_scan_param(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %10s %15s %13s %9s %12s\n",&_LC1,&_LC1,"scan_ch_ms","rx_ampdu_accept",
             "rx_ampdu_size","backop_ms","scan_cnt_max");
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %-10u %-15u %-13u %-9u %-12u\n",&_LC1,&_LC1,*(undefined2 *)(iVar1 + 0x710),
               *(undefined1 *)(iVar1 + 0x718),*(undefined1 *)(iVar1 + 0x719),
               *(undefined2 *)(iVar1 + 0x728),*(undefined1 *)(iVar1 + 0x720));
      }
    }
  }
  else {
    seq_printf(param_1,"%10s %15s %13s %9s %12s\n","scan_ch_ms","rx_ampdu_accept","rx_ampdu_size",
               "backop_ms","scan_cnt_max");
    seq_printf(param_1,"%-10u %-15u %-13u %-9u %-12u\n",*(undefined2 *)(iVar1 + 0x710),
               *(undefined1 *)(iVar1 + 0x718),*(undefined1 *)(iVar1 + 0x719),
               *(undefined2 *)(iVar1 + 0x728),*(undefined1 *)(iVar1 + 0x720));
  }
  return 0;
}
