// 功能：QCA6125 补丁 0x4f300，仅在 0x58d54 尚未登记对象时才取工作记录，按掩码对齐计时值并通过 0x13340 注册。
// 名称：FUN_00114980
// 地址：0x114980
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f300 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00114980(uint param_1,uint param_2,undefined4 param_3,uint param_4,undefined1 param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;

  piVar1 = _DAT_0004f518;
  if (*_DAT_0004f518 == 0) {
    uStack_24 = param_1;
    uStack_20 = param_2;
    uStack_1c = param_3;
    uStack_18 = param_4;
    (*(code *)*_DAT_0004f51c)(&puStack_28);
    uVar2 = _DAT_0004f520;
    if (puStack_28 != (uint *)0x0) {
      *piVar1 = (int)puStack_28;
      *(undefined1 *)(puStack_28 + 5) = param_5;
      *puStack_28 = uVar2 & param_1;
      *(undefined2 *)(puStack_28 + 4) = 1;
      puStack_28[2] = param_1;
      puStack_28[3] = uStack_20;
      *(char *)(puStack_28 + 1) = (char)uStack_1c;
      if (1 < param_4) {
        param_4 = FUN_000f9ce8();
      }
      puVar3 = _DAT_0004f528;
      *(char *)((int)puStack_28 + 5) = (char)param_4;
      (*(code *)*puVar3)(puStack_28,*(undefined4 *)(_DAT_0004f524 + 0x14));
    }
  }
  return;
}
