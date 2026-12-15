// 功能：实现 hal_mpt_SetContinuousTx：设置、写入或发送数据；调用 printk、HwRateToMPTRate、FUN_000a9da8、FUN_000a9ef6、FUN_000aa236，使用字符串 "%s%sRTW: SetContinuousTx: rate:%d "，根据条件分支处理，读写参数对象字段。
// 名称：hal_mpt_SetContinuousTx
// 地址：0xabe04
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetContinuousTx(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: SetContinuousTx: rate:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x316a),
           param_4);
  }
  uVar1 = HwRateToMPTRate(*(undefined1 *)(param_1 + 0x316a));
  *(char *)(param_1 + 0x3626) = (char)param_2;
  if (uVar1 < 5) {
    if (param_2 == 0) {
      FUN_000a9da8(param_1);
    }
    else {
      FUN_000a9ef6(param_1);
    }
  }
  else if (param_2 == 0) {
    FUN_000aa236(param_1);
  }
  else {
    FUN_000aa0e2(param_1);
  }
  return;
}
