// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_hal_get_hwreg、printk、d、warn_slowpath_null、_rtw_read8，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000944b0
// 地址：0x944b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000944b0(int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  int local_14 [2];

  local_14[0] = 0;
  rtw_hal_get_hwreg(param_1,8,local_14);
  if (local_14[0] == 0) {
    if (2 < rtw_drv_log_level) {
      pcVar2 = "enable";
      if (param_2 == 0) {
        pcVar2 = "disable";
      }
      printk("%s%sRTW: WARN unknown port%d(%s) %s TSF update\n",&_LC2,&_LC2,
             *(undefined1 *)(param_1 + 0x47db),*(undefined4 *)(param_1 + 0x46a4),pcVar2);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0xd46);
  }
  else {
    bVar1 = _rtw_read8(param_1);
    if (param_2 == 0) {
      if ((bVar1 & 0x10) == 0) {
        _rtw_write8(param_1,local_14[0],bVar1 | 0x10);
      }
    }
    else if ((bVar1 & 0x10) != 0) {
      _rtw_write8(param_1,local_14[0],bVar1 & 0xef);
    }
  }
  return;
}
