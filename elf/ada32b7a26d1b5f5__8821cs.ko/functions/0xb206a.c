// 功能：实现 hw_tsf_reset：清理、释放相关资源或注销对象；调用 rtw_hal_get_port、_rtw_write8、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT_001219dc，根据条件分支处理。
// 名称：hw_tsf_reset
// 地址：0xb206a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hw_tsf_reset(int param_1)

{
  uint uVar1;

  uVar1 = rtw_hal_get_port();
  if (uVar1 < 5) {
    _rtw_write8(param_1,*(undefined4 *)(&DAT_001219dc + uVar1 * 0x2c),(&DAT_001219e0)[uVar1 * 0x2c])
    ;
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) HW Port(%d) invalid\n",&_LC0,&_LC0,"hw_tsf_reset",
             *(undefined4 *)(param_1 + 0x46a4),uVar1);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_ops.c",0x368);
  }
  return;
}
