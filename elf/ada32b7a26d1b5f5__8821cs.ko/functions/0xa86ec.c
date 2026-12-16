// 功能：实现 rtw_acs_info_dump：输出日志或调试信息；调用 printk、seq_printf、ACS，使用字符串 "========== ACS (VER-%d) ========== "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_acs_info_dump
// 地址：0xa86ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_info_dump(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x4558);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC7,3,param_3,rtw_drv_log_level,param_4);
      if (rtw_drv_log_level != 0) {
        printk(&_LC11,*(undefined1 *)(iVar1 + 0x333));
        if (rtw_drv_log_level != 0) {
          printk(&_LC12,*(undefined1 *)(iVar1 + 0x332));
        }
      }
    }
  }
  else {
    seq_printf(param_1,"========== ACS (VER-%d) ==========\n",3);
    seq_printf(param_1,"Best 24G Channel:%d\n",*(undefined1 *)(iVar1 + 0x333));
    seq_printf(param_1,"Best 5G Channel:%d\n\n",*(undefined1 *)(iVar1 + 0x332));
  }
  return;
}
