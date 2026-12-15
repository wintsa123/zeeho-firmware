// 功能：启用 interrupt。
// 名称：enable_interrupt
// 地址：0xb403c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void enable_interrupt(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  _rtw_write32(param_1,0x10250014,*(undefined4 *)(iVar1 + 0xa324));
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s): update SDIO HIMR=0x%08X\n",&_LC0,&_LC0,"enable_interrupt",
           *(undefined4 *)(param_1 + 0x463c),*(undefined4 *)(iVar1 + 0xa324));
  }
  return;
}
