// 功能：禁用 interrupt。
// 名称：disable_interrupt
// 地址：0xb6420
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void disable_interrupt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtl8821cs_update_himr(param_1,0,param_3,param_4,param_4);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: update SDIO HIMR=0\n",&_LC0,&_LC0,"disable_interrupt");
  }
  return;
}
