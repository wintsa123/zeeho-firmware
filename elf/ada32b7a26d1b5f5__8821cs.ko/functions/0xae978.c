// 功能：实现 hal_mpt_SetContinuousTx：设置、写入或发送数据；调用 printk、HwRateToMPTRate、FUN_000ac5b4、FUN_000ac702、FUN_000aca42，使用字符串 "%s%sRTW: SetContinuousTx: rate:%d "，根据条件分支处理，读写参数对象字段。
// 名称：hal_mpt_SetContinuousTx
// 地址：0xae978
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetContinuousTx(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: SetContinuousTx: rate:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x31d2),
           param_4);
  }
  uVar1 = HwRateToMPTRate(*(undefined1 *)(param_1 + 0x31d2));
  *(char *)(param_1 + 0x368e) = (char)param_2;
  if (uVar1 < 5) {
    if (param_2 == 0) {
      FUN_000ac5b4(param_1);
    }
    else {
      FUN_000ac702(param_1);
    }
  }
  else if (param_2 == 0) {
    FUN_000aca42(param_1);
  }
  else {
    FUN_000ac8ee(param_1);
  }
  return;
}
