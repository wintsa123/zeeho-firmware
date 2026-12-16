// 功能：显示 usb_swing。
// 名称：show_usb_swing
// 地址：0x16c88
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int show_usb_swing(int param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + -0xc);
  down(&usb_ic_reset_sem + (iVar2 + -1) * 0xc);
  uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  iVar2 = *(int *)(param_1 + -0xc) + -1;
  printk(&_LC23,"get_uphy_swing",0x131,iVar2,_DAT_f0800190);
  if (iVar2 < 2) {
    uVar1 = _DAT_f0800190 >> (iVar2 * 8 & 0xffU) & 0x3f;
  }
  else {
    uVar1 = 0xffffffff;
  }
  iVar2 = sprintf(param_3,"%d\n",uVar1);
  up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  return iVar2;
}
