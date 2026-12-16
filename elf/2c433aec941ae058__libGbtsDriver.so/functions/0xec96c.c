// 功能：QCA6125 补丁 0x272ec，通过 0x113c0 槽取状态，在 0x35 与 0x36 两次通知之间更新计数并恢复中断标志。
// 名称：FUN_000ec96c
// 地址：0xec96c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x272ec 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ec96c(void)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;

  puVar4 = _DAT_0002753c;
  (*(code *)*_DAT_0002753c)();
  uVar5 = (*(code *)*puVar4)();
  (*(code *)*_DAT_00027540)(0x35);
  piVar2 = _DAT_00027544;
  if (uVar5 == 0x80000000) {
    iVar6 = _DAT_00027544[1] + 1;
    _DAT_00027544[1] = iVar6;
    iVar10 = piVar2[2];
    piVar2[2] = iVar10 + 1;
    if (iVar10 + 1 == 3) {
      piVar2[2] = 0;
      piVar2[3] = piVar2[3] + 1;
      if (iVar6 - *piVar2 == 3) {
        piVar2[4] = piVar2[4] + 1;
      }
      else {
        piVar2[4] = 0;
      }
      *piVar2 = iVar6;
      iVar10 = _DAT_0002754c;
      iVar6 = _DAT_00027548;
      uVar5 = _DAT_0002754c >> 0x1e;
      if (piVar2[4] == 3) {
        *(uint *)(_DAT_00027548 + 0x1c) = *(uint *)(_DAT_00027548 + 0x1c) & 0x7fffffff;
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) & 0x1ff;
        *(uint *)(iVar6 + 0x18) = uVar5;
        (*(code *)*_DAT_0002755c)(0x18);
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[4] = 0;
        *piVar2 = 0;
        piVar2[3] = 0;
        piVar2[5] = piVar2[5] + 1;
        return;
      }
      *(uint *)(_DAT_00027548 + 0x1c) = *(uint *)(_DAT_00027548 + 0x1c) & 0x7fffffff;
      *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) & 0x1ff;
      *(uint *)(iVar6 + 0x18) = uVar5;
      *(uint *)(iVar10 + 8) = uVar5 >> 0x17;
      *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & 0x80000000;
      *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) & _DAT_00027550;
      *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 0x80000000;
      *(uint *)(iVar10 + 0xc) = (*(uint *)(iVar10 + 0xc) & 0x1ff) + 0x80000000;
      *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 0x80000;
      (*(code *)*_DAT_00027554)();
      (*(code *)*_DAT_00027558)();
      return;
    }
  }
  else {
    _DAT_00027544[2] = 0;
  }
  *(uint *)(_DAT_000274f4 + 0x10) = uVar5;
  (*(code *)*_DAT_000274fc)(uVar5 & 0xfff7ffff);
  iVar6 = (*(code *)*_DAT_00027560)(0x430,2);
  if ((iVar6 == 1) &&
     (puVar7 = (undefined2 *)(*(code *)*_DAT_00027568)(_DAT_00027564,0), puVar7 != (undefined2 *)0x0
     )) {
    *puVar7 = 0x430;
    *(undefined1 *)(puVar7 + 1) = 2;
    *(undefined1 *)((int)puVar7 + 3) = 4;
    puVar4 = _DAT_00027570;
    *(uint *)(puVar7 + 2) = uVar5;
    (*(code *)*puVar4)(puVar7,_DAT_0002756c);
    (*(code *)*_DAT_00027578)(*_DAT_00027574,0x2000);
  }
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = isIRQinterruptsEnabled();
  }
  *_DAT_0002757c = *_DAT_0002757c << 1 | uVar8;
  puVar3 = _DAT_0002750c;
  piVar2 = _DAT_00027508;
  disableIRQinterrupts();
  uVar8 = 1;
  if (1 < *_DAT_0002750c) {
    do {
      iVar6 = uVar8 * 0xc + *piVar2;
      if (((*(uint *)(iVar6 + 4) & uVar5) != 0) &&
         (pcVar9 = *(code **)(iVar6 + 8), pcVar9 != (code *)0x0)) {
        (*pcVar9)();
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar3);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*_DAT_0002757c & 1) == 1);
  }
  *_DAT_0002757c = *_DAT_0002757c >> 1;
  (*(code *)*_DAT_00027540)(0x36);
  return;
}
