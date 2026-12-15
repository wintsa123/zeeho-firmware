// 功能：QCA6125 补丁 0x2723c，累计调用次数，对可用的 60 字节块逐字节调用处理槽，排空后按输入掩码清除待处理标志。
// 名称：FUN_000ec8bc
// 地址：0xec8bc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2723c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ec8bc(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_58 [60];
  int iStack_1c;
  uint uStack_18;

  iVar2 = _DAT_000274f4;
  iVar6 = *_DAT_000274ac;
  piVar1 = (int *)(_DAT_000274f4 + 0x14);
  if (*piVar1 == 0) {
    *(undefined4 *)(_DAT_000274f4 + 0x18) = 0;
  }
  *(int *)(iVar2 + 0x14) = *piVar1 + 1;
  iStack_1c = iVar6;
  uStack_18 = param_1;
  bVar4 = (*(code *)*_DAT_00027530)();
  puVar3 = _DAT_00027534;
  while (uVar7 = (uint)bVar4, 0x3b < uVar7) {
    (*(code *)*_DAT_00027538)(auStack_58,0x3c);
    uVar7 = 0;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 0x3c;
    do {
      (*(code *)*puVar3)(auStack_58[uVar7]);
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 < 0x3c);
    bVar4 = (*(code *)*_DAT_00027530)();
  }
  (*(code *)*_DAT_00027538)(auStack_58,uVar7);
  uVar8 = 0;
  *(uint *)(_DAT_000274f4 + 0x18) = *(int *)(_DAT_000274f4 + 0x18) + uVar7;
  puVar3 = _DAT_00027534;
  if (uVar7 != 0) {
    do {
      (*(code *)*puVar3)(auStack_58[uVar8]);
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < uVar7);
  }
  cVar5 = (*(code *)*_DAT_00027530)();
  if (cVar5 == '\0') {
    (*(code *)*_DAT_000274fc)(uStack_18);
    *(uint *)(_DAT_000274f4 + 0x10) = *(uint *)(_DAT_000274f4 + 0x10) & ~uStack_18;
  }
  if (iStack_1c != iVar6) {
    func_0x00055410();
  }
  return;
}
