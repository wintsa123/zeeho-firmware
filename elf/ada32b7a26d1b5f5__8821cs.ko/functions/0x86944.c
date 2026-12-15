// 功能：实现 proc_get_dfs_test_case：检查条件或比较数据并返回判断结果；调用 printk、seq_printf，使用字符串 "%s%sRTW: %-24s %-19s "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_dfs_test_case
// 地址：0x86944
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_dfs_test_case(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x14);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %-24s %-19s\n",&_LC1,&_LC1,"radar_detect_trigger_non","choose_dfs_ch_first");
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %24hhu %19hhu\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0xb0c),
               *(undefined1 *)(iVar1 + 0xb0d));
      }
    }
  }
  else {
    seq_printf(param_1,"%-24s %-19s\n","radar_detect_trigger_non","choose_dfs_ch_first");
    seq_printf(param_1,"%24hhu %19hhu\n",*(undefined1 *)(iVar1 + 0xb0c),
               *(undefined1 *)(iVar1 + 0xb0d));
  }
  return 0;
}
