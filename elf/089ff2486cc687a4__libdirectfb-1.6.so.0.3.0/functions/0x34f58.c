// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreSurface_GetPalette、CorePalette_SetEntries、fusion_ref_down，根据条件分支处理，读写参数对象字段，返回处理结果。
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
