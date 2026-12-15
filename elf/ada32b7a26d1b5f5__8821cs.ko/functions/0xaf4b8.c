// 功能：初始化 hal_spec_rtl8821c。
// 名称：init_hal_spec_rtl8821c
// 地址：0xaf4b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void init_hal_spec_rtl8821c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  rtw_halmac_fill_hal_spec(*(undefined4 *)(param_1 + 0x14),(undefined4 *)(iVar1 + 0x10400));
  *(undefined4 *)(iVar1 + 0x10400) = "rtl8821c";
  *(undefined1 *)(iVar1 + 0x10404) = 0x80;
  *(undefined1 *)(iVar1 + 0x10406) = 3;
  *(undefined1 *)(iVar1 + 0x10408) = 1;
  *(undefined1 *)(iVar1 + 0x1040d) = 0x12;
  *(undefined1 *)(iVar1 + 0x1040f) = 1;
  *(undefined1 *)(iVar1 + 0x1040e) = 1;
  *(undefined1 *)(iVar1 + 0x10410) = 0x11;
  *(undefined1 *)(iVar1 + 0x10411) = 1;
  *(undefined1 *)(iVar1 + 0x10412) = 0x11;
  *(undefined1 *)(iVar1 + 0x10413) = 3;
  *(undefined1 *)(iVar1 + 0x10414) = 0x1c;
  *(undefined1 *)(iVar1 + 0x10415) = 5;
  *(undefined1 *)((int)&DAT_0001041c + iVar1 + 2) = 0;
  *(undefined1 *)(iVar1 + 0x10416) = 0xf;
  *(undefined1 *)(iVar1 + 0x10417) = 0x3f;
  *(undefined1 *)(iVar1 + 0x10418) = 2;
  *(undefined1 *)(iVar1 + 0x10419) = 7;
  *(undefined1 *)(iVar1 + 0x1041a) = 8;
  *(byte *)(iVar1 + 0x1041b) = *(byte *)(iVar1 + 0x1041b) | 1;
  *(undefined1 *)((int)&DAT_0001041c + iVar1) = 0x10;
  *(undefined1 *)((int)&DAT_0001041c + iVar1 + 1) = 1;
  rtw_macid_ctl_init_sleep_reg(*(int *)(param_1 + 0x14) + 0x140,0x4d4,0x488,0x4d0,0x484);
  rtw_macid_ctl_init_drop_reg(*(int *)(param_1 + 0x14) + 0x140,0x1450,0x1454,0x1458,0x145c);
  return;
}
