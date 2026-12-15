// 功能：BW2231 内嵌 QCA 补丁 0x2591c，按输入低七位计算位图字节和位偏移，命令 0x2010 时清空整表，其他路径按掩码更新两组位图。
// 名称：FUN_000ae090
// 地址：0xae090
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x2591c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ae090(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;

  puVar4 = _DAT_00025ca4;
  uVar7 = (param_1 & 0x7f) >> 3;
  param_2 = param_2 + _DAT_00025ca0;
  if (param_2 == 0) {
    *_DAT_00025ca4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    return;
  }
  bVar2 = (byte)(1 << (param_1 & 7));
  bVar3 = bVar2 - 1;
  if (param_2 == 1) {
    iVar9 = 0;
    do {
      puVar4 = _DAT_00025ca4;
      bVar6 = *(byte *)((int)_DAT_00025ca4 + uVar7 + iVar9 * 0x10);
      if (0 < (int)(0x10 - uVar7)) {
        pbVar5 = (byte *)((int)_DAT_00025ca4 + uVar7 + iVar9 * 0x10);
        iVar10 = 0x10 - uVar7;
        bVar8 = 0;
        do {
          bVar1 = *pbVar5;
          *pbVar5 = bVar1 << 1 | bVar8;
          pbVar5 = pbVar5 + 1;
          iVar10 = iVar10 + -1;
          bVar8 = bVar1 >> 7;
        } while (iVar10 != 0);
      }
      iVar10 = (int)(short)((short)iVar9 + 1);
      *(byte *)((int)puVar4 + uVar7 + iVar9 * 0x10) =
           *(byte *)((int)puVar4 + uVar7 + iVar9 * 0x10) & ~bVar3 | bVar6 & bVar3;
      puVar4 = _DAT_00025ca4;
      iVar9 = iVar10;
    } while (iVar10 < 2);
    param_1 = param_1 & 0xf;
    *(byte *)((int)_DAT_00025ca4 + param_1) = *(byte *)((int)_DAT_00025ca4 + param_1) & ~bVar2;
    *(byte *)((int)puVar4 + param_1 + 0x10) = *(byte *)((int)puVar4 + param_1 + 0x10) & ~bVar2;
    return;
  }
  if (param_2 == 2) {
    iVar9 = 0;
    do {
      puVar4 = _DAT_00025ca4;
      bVar2 = *(byte *)((int)_DAT_00025ca4 + uVar7 + iVar9 * 0x10);
      bVar6 = 0;
      if (0 < (int)(0x10 - uVar7)) {
        pbVar5 = (byte *)((int)_DAT_00025ca4 + iVar9 * 0x10 + 0xf);
        iVar10 = 0x10 - uVar7;
        do {
          bVar8 = *pbVar5;
          *pbVar5 = bVar8 >> 1 | bVar6;
          bVar6 = bVar8 << 7;
          pbVar5 = pbVar5 + -1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      iVar10 = (int)(short)((short)iVar9 + 1);
      *(byte *)((int)puVar4 + uVar7 + iVar9 * 0x10) =
           *(byte *)((int)puVar4 + uVar7 + iVar9 * 0x10) & ~bVar3 | bVar2 & bVar3;
      iVar9 = iVar10;
    } while (iVar10 < 2);
  }
  return;
}
