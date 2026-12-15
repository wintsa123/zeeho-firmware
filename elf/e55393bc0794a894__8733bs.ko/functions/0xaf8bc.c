// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_read8、_rtw_write8、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT_001239e4，根据条件分支处理。
// 名称：FUN_000af8bc
// 地址：0xaf8bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000af8bc(int param_1,uint param_2,byte param_3)

{
  byte bVar1;
  undefined4 uVar2;

  if (param_2 < 5) {
    uVar2 = *(undefined4 *)(&DAT_001239e4 + param_2 * 0x2c);
    bVar1 = _rtw_read8(param_1,uVar2);
    _rtw_write8(param_1,uVar2,bVar1 & ~param_3);
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) HW Port(%d) invalid\n",&_LC0,&_LC0,"hw_bcn_ctrl_clr",
             *(undefined4 *)(param_1 + 0x463c),param_2);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_ops.c",0xa1);
  }
  return;
}
