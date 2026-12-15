// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00088aa6、LAB_00088adc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00088a44
// 地址：0x88a44
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00088a44(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;

  iVar1 = *(int *)(param_1 + 0x170);
  iVar8 = *(int *)(param_1 + 0x158);
  puVar2 = *(undefined1 **)(param_1 + 0xd8);
  iVar9 = *(int *)(param_1 + 0x168);
  if (*(int *)(param_1 + 0x80) == 0) {
    if (*(int *)(param_1 + 0xc0) == 0x10100810) {
      return;
    }
  }
  else {
    puVar11 = puVar2 + *(int *)(param_1 + 0x80);
    do {
      iVar6 = iVar1 >> 0x10;
      iVar1 = iVar1 + iVar9;
      iVar6 = iVar8 + iVar6 * 8;
      if ((*(ushort *)(iVar6 + 6) & 0xf000) == 0) {
        uVar5 = *(ushort *)(iVar6 + 4);
        if ((uVar5 & 0xff00) != 0) {
          uVar5 = 0xff;
        }
        *puVar2 = (char)uVar5;
      }
      puVar2 = puVar2 + 1;
    } while (puVar11 != puVar2);
    if (*(int *)(param_1 + 0xc0) == 0x10100810) goto LAB_00088aa6;
  }
  if (-1 < *(int *)(param_1 + 0x108) << 0x1f) {
    return;
  }
LAB_00088aa6:
  iVar6 = *(int *)(param_1 + 0x80) >> 1;
  iVar1 = *(int *)(param_1 + 0x170) >> 1;
  if (iVar6 != 0) {
    puVar10 = *(ushort **)(param_1 + 0xdc) + iVar6;
    puVar3 = *(ushort **)(param_1 + 0xdc);
    do {
      while( true ) {
        iVar15 = iVar8 + (iVar1 >> 0x10) * 8;
        iVar6 = iVar1 + iVar9 >> 0x10;
        iVar13 = iVar8 + iVar6 * 8;
        if ((*(ushort *)(iVar15 + 6) & 0xf000) == 0) break;
        if ((*(ushort *)(iVar13 + 6) & 0xf000) == 0) {
          uVar14 = (uint)*(ushort *)(iVar8 + iVar6 * 8);
          uVar5 = *(ushort *)(iVar13 + 2);
LAB_00088adc:
          uVar7 = (uint)uVar5;
          if ((uVar14 & 0xff00) != 0) {
            uVar14 = 0xff;
          }
          if ((uVar5 & 0xff00) != 0) {
            uVar7 = 0xff;
          }
          *puVar3 = (ushort)(((int)(uVar7 + (*puVar3 >> 8)) >> 1) << 8) |
                    (ushort)((int)(uVar14 + (*puVar3 & 0xff)) >> 1);
        }
        puVar3 = puVar3 + 1;
        iVar1 = iVar1 + iVar9 * 2;
        if (puVar10 == puVar3) {
          return;
        }
      }
      uVar14 = (uint)*(ushort *)(iVar8 + (iVar1 >> 0x10) * 8);
      if ((*(ushort *)(iVar13 + 6) & 0xf000) != 0) {
        uVar5 = *(ushort *)(iVar15 + 2);
        goto LAB_00088adc;
      }
      uVar12 = 0xff00;
      puVar4 = puVar3 + 1;
      iVar1 = iVar1 + iVar9 * 2;
      uVar7 = (int)(*(ushort *)(iVar8 + iVar6 * 8) + uVar14) >> 1;
      uVar5 = (ushort)uVar7;
      uVar14 = (int)((uint)*(ushort *)(iVar13 + 2) + (uint)*(ushort *)(iVar15 + 2)) >> 1;
      if ((uVar7 & 0xff00) != 0) {
        uVar5 = 0xff;
      }
      if ((uVar14 & 0xff00) == 0) {
        uVar12 = (ushort)((uVar14 & 0xff) << 8);
      }
      *puVar3 = uVar5 | uVar12;
      puVar3 = puVar4;
    } while (puVar10 != puVar4);
  }
  return;
}
