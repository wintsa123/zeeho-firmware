// 功能：QCA6125 补丁 0x28248，按输入编号在 0x5737c 起的有序八字节表中查找，按结果分派消息或回退给原处理，随后回收输入。
// 名称：FUN_000ed8c8
// 地址：0xed8c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x28248 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ed8c8(ushort *param_1)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  ushort uVar11;
  undefined4 uVar12;

  iVar4 = _DAT_000285cc;
  uVar3 = *param_1;
  uVar6 = 0;
  uVar10 = 0x13;
  uVar8 = 9;
  uVar11 = uVar3 & 0x3ff;
  while (uVar2 = *(ushort *)(_DAT_000285cc + uVar8 * 8), uVar2 != uVar11) {
    if (uVar2 < uVar11) {
      uVar6 = uVar8 + 1 & 0xffff;
    }
    else {
      uVar10 = uVar8;
    }
    uVar8 = uVar6 + uVar10 >> 1;
    if (uVar10 <= uVar6) {
      func_0x00055638(param_1);
      return;
    }
  }
  iVar7 = (*(code *)*_DAT_000285d0)();
  puVar5 = _DAT_000285d8;
  if ((iVar7 == 0) || (-1 < (int)((uint)*(byte *)(uVar8 * 8 + iVar4 + 3) << 0x1e))) {
    cVar1 = *(char *)(uVar8 * 8 + iVar4 + 2);
    if (((char)param_1[1] == cVar1) || (cVar1 == -1)) {
      iVar7 = uVar8 * 8 + iVar4;
      if ((*(byte *)(iVar7 + 3) & 1) == 0) {
        (*(code *)*_DAT_000285e8)(param_1,_DAT_000285e4);
        (*(code *)*_DAT_000285f0)(*_DAT_000285ec,0x10);
        return;
      }
      pcVar9 = *(code **)(iVar7 + 4);
      if (((pcVar9 != (code *)0x0) && ((*pcVar9)(param_1), -1 < (int)((uint)*_DAT_000285dc << 0x1b))
          ) && ((int)((uint)*(byte *)(uVar8 * 8 + iVar4 + 3) << 0x1d) < 0)) {
        (*(code *)*puVar5)(0);
      }
      goto LAB_00028318;
    }
    uVar12 = 0x12;
  }
  else {
    uVar12 = 0xc;
  }
  (*(code *)*_DAT_000285d4)(0x10);
  (*(code *)*puVar5)(uVar12,uVar3);
LAB_00028318:
  (*(code *)*_DAT_000285e0)(param_1);
  return;
}
