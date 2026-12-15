// 功能：实现 dump_txpwr_tpc_settings：输出日志或调试信息；调用 printk、DISABLE、seq_printf、MANUAL、d，使用字符串 "%s%sRTW: mode:DISABLE(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：dump_txpwr_tpc_settings
// 地址：0xa5674
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_txpwr_tpc_settings(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x14);
  if (*(char *)(iVar1 + 0xac3) == '\0') {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: mode:DISABLE(%d)\n",&_LC0,&_LC0,0,param_4);
      }
    }
    else {
      seq_printf(param_1,"mode:DISABLE(%d)\n",0);
    }
  }
  else if (*(char *)(iVar1 + 0xac3) == '\x01') {
    if (param_1 == 0) {
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: mode:MANUAL(%d)\n",&_LC0,&_LC0,1,param_4), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: constraint:%d (mB)\n",&_LC0,&_LC0,*(undefined2 *)(iVar1 + 0xac4));
      }
    }
    else {
      seq_printf(param_1,"mode:MANUAL(%d)\n",1);
      seq_printf(param_1,"constraint:%d (mB)\n",*(undefined2 *)(iVar1 + 0xac4));
    }
  }
  return;
}
