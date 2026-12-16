// 功能：QCA6125 补丁 0x2210e，检查两路状态是否为 3，决定将输入单路提交还是分别以 0、1 号上下文交给 0x219e0。
// 名称：FUN_000e778e
// 地址：0xe778e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2210e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e778e(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;

  if ((char)_DAT_00022250[6] == '\0') {
    FUN_000e7060(param_1,0,0,0,1,1);
    return;
  }
  bVar2 = *(char *)((int)_DAT_00022250 + 0xd) == '\x03';
  bVar3 = (char)_DAT_00022250[7] == '\x03';
  if (((*_DAT_00022250 < 0x17) &&
      (iVar1 = *(int *)(_DAT_00022254 + (uint)*_DAT_00022250 * 8), iVar1 != 0)) &&
     (-1 < *(int *)(iVar1 + 0x300) << 0x1e)) {
    bVar2 = false;
  }
  if (((_DAT_00022250[1] < 0x17) &&
      (iVar1 = *(int *)(_DAT_00022254 + (uint)_DAT_00022250[1] * 8), iVar1 != 0)) &&
     (-1 < *(int *)(iVar1 + 0x300) << 0x1e)) {
    bVar3 = false;
  }
  if (bVar2) {
    FUN_000e7060(param_1,0,1,0,1,!bVar3);
  }
  if (bVar3) {
    FUN_000e7060(param_1,1,1,1,!bVar2,1);
  }
  return;
}
