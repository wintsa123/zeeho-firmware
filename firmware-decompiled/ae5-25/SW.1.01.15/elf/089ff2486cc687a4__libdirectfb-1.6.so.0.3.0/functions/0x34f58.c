// 功能：功能未能确认；可见对 CoreSurface_GetPalette、CorePalette_SetEntries 的调用。
// 名称：FUN_00034f58
// 地址：0x34f58
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00034f58(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_14 [2];

  iVar1 = CoreSurface_GetPalette(param_1,local_14);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(param_2 + 0x30);
    if (*(uint *)(local_14[0] + 0xac) <= *(uint *)(param_2 + 0x30)) {
      uVar2 = *(uint *)(local_14[0] + 0xac);
    }
    iVar1 = CorePalette_SetEntries(local_14[0],*(undefined4 *)(param_2 + 0x2c),uVar2,0);
    fusion_ref_down(local_14[0] + 0x20,0);
  }
  return iVar1;
}
