// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printk、seq_printf，使用字符串 "%s%sRTW: %-5s %-4s %-7s ch_list "，根据条件分支处理。
// 名称：FUN_00044c72
// 地址：0x44c72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00044c72(int param_1)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %-5s %-4s %-7s ch_list\n",&_LC0,&_LC0,"class",&_LC5,&_LC4);
    }
  }
  else {
    seq_printf(param_1,"%-5s %-4s %-7s ch_list\n","class",&_LC5,&_LC4);
  }
  return;
}
