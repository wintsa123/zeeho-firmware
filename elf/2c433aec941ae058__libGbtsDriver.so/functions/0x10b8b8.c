// 功能：QCA6125 补丁 0x46238，根据原处理结果设置关联对象 +0x76 的 0x300 位，按统计状态决定是否增加 0x5788c 的 +6 计数。
// 名称：FUN_0010b8b8
// 地址：0x10b8b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x46238 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b8b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = **(int **)(param_1 + 4);
  iVar2 = func_0x00056178();
  iVar1 = _DAT_000463dc;
  if (iVar2 == 1) {
    iVar2 = *(int *)(_DAT_000463dc + 8);
    *(ushort *)(iVar2 + 0x76) = *(ushort *)(iVar2 + 0x76) | 0x300;
    if (*(int *)(iVar1 + 0xc) == _DAT_000463f4) {
      *(int *)(iVar1 + 0x1c) = iVar2;
    }
    if (((int)((uint)*(byte *)(_DAT_000463f8 + 0x1d) << 0x1e) < 0) &&
       (*(char *)((uint)*(byte *)(*(int *)(iVar3 + 0x14) + 0x1f2) * 0x50 + _DAT_000463fc + 0x48) !=
        '\0')) {
      *(short *)(_DAT_00046400 + 6) = *(short *)(_DAT_00046400 + 6) + 1;
    }
  }
  return;
}
