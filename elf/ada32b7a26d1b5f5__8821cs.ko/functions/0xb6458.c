// 功能：启用 interrupt。
// 名称：enable_interrupt
// 地址：0xb6458
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void enable_interrupt(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  rtl8821cs_update_himr(param_1,*(undefined4 *)(iVar1 + 0x833c));
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s): update SDIO HIMR=0x%08X\n",&_LC0,&_LC0,"enable_interrupt",
           *(undefined4 *)(param_1 + 0x46a4),*(undefined4 *)(iVar1 + 0x833c));
  }
  return;
}
