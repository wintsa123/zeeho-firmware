// 功能：功能未能确认；可见对 fusion_skirmish_destroy、fusion_shfree 的调用。
// 名称：FUN_00044ec4
// 地址：0x44ec4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00044ec4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  fusion_skirmish_destroy(iVar1 + 4);
  if (*(int *)(iVar1 + 0x24) != 0) {
    fusion_shfree(*(undefined4 *)(iVar1 + 0x34));
  }
  if (*(int *)(iVar1 + 0x20) != 0) {
    fusion_shfree(*(undefined4 *)(iVar1 + 0x34));
  }
  return 0;
}
