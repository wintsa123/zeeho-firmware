// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008091e、LAB_000809e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000807e0
// 地址：0x807e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000807e0(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;

  iVar10 = *(int *)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 0x80);
  iVar8 = *(int *)(param_1 + 0x170);
  iVar20 = *(int *)(param_1 + 0x168);
  puVar3 = *(ushort **)(param_1 + 0x158);
  puVar6 = *(uint **)(param_1 + 0xd8);
  if (iVar10 == 1) {
    if ((int)puVar6 << 0x1e < 0) {
      if ((puVar3[3] & 0xf000) == 0) {
        if ((puVar3[2] & 0xff00) == 0) {
          uVar4 = (puVar3[2] & 0xf8) << 7;
        }
        else {
          uVar4 = 0x7c00;
        }
        if ((puVar3[1] & 0xff00) == 0) {
          uVar1 = (puVar3[1] & 0xf8) << 2;
        }
        else {
          uVar1 = 0x3e0;
        }
        if ((*puVar3 & 0xff00) == 0) {
          uVar18 = *puVar3 >> 3;
        }
        else {
          uVar18 = 0x1f;
        }
        *(ushort *)puVar6 = uVar4 | uVar1 | uVar18;
      }
      puVar6 = (uint *)((int)puVar6 + 2);
      iVar9 = iVar9 + -1;
      iVar8 = iVar8 + iVar20;
    }
    iVar10 = iVar9 >> 1;
    if (iVar10 != 0) {
      iVar14 = iVar20 * 2;
      puVar15 = puVar6 + iVar10;
      iVar2 = iVar8;
      do {
        while( true ) {
          iVar12 = iVar2 >> 0x10;
          iVar5 = iVar2 + iVar20 >> 0x10;
          if ((puVar3[iVar12 * 4 + 3] & 0xf000) == 0) break;
          if ((puVar3[iVar5 * 4 + 3] & 0xf000) == 0) {
            if ((puVar3[iVar5 * 4 + 2] & 0xff00) == 0) {
              uVar4 = (puVar3[iVar5 * 4 + 2] & 0xf8) << 7;
            }
            else {
              uVar4 = 0x7c00;
            }
            if ((puVar3[iVar5 * 4 + 1] & 0xff00) == 0) {
              uVar1 = (puVar3[iVar5 * 4 + 1] & 0xf8) << 2;
            }
            else {
              uVar1 = 0x3e0;
            }
            if ((puVar3[iVar5 * 4] & 0xff00) == 0) {
              uVar18 = puVar3[iVar5 * 4] >> 3;
            }
            else {
              uVar18 = 0x1f;
            }
            *(ushort *)((int)puVar6 + 2) = uVar4 | uVar1 | uVar18;
          }
LAB_0008091e:
          puVar6 = puVar6 + 1;
          iVar2 = iVar2 + iVar14;
          if (puVar6 == puVar15) goto LAB_000809e4;
        }
        if ((puVar3[iVar5 * 4 + 3] & 0xf000) != 0) {
          if ((puVar3[iVar12 * 4 + 2] & 0xff00) == 0) {
            uVar4 = (puVar3[iVar12 * 4 + 2] & 0xf8) << 7;
          }
          else {
            uVar4 = 0x7c00;
          }
          if ((puVar3[iVar12 * 4 + 1] & 0xff00) == 0) {
            uVar1 = (puVar3[iVar12 * 4 + 1] & 0xf8) << 2;
          }
          else {
            uVar1 = 0x3e0;
          }
          if ((puVar3[iVar12 * 4] & 0xff00) == 0) {
            uVar18 = puVar3[iVar12 * 4] >> 3;
          }
          else {
            uVar18 = 0x1f;
          }
          *(ushort *)puVar6 = uVar4 | uVar1 | uVar18;
          goto LAB_0008091e;
        }
        puVar7 = puVar6 + 1;
        iVar2 = iVar2 + iVar14;
        if ((puVar3[iVar12 * 4 + 2] & 0xff00) == 0) {
          uVar16 = (puVar3[iVar12 * 4 + 2] & 0xf8) << 7;
        }
        else {
          uVar16 = 0x7c00;
        }
        if ((puVar3[iVar12 * 4 + 1] & 0xff00) == 0) {
          uVar11 = (puVar3[iVar12 * 4 + 1] & 0xf8) << 2;
        }
        else {
          uVar11 = 0x3e0;
        }
        bVar21 = (puVar3[iVar12 * 4] & 0xff00) == 0;
        uVar11 = uVar16 | uVar11;
        if (bVar21) {
          uVar16 = (int)(uint)puVar3[iVar12 * 4] >> 3;
        }
        uVar13 = (uint)puVar3[iVar5 * 4 + 2];
        if (!bVar21) {
          uVar16 = 0x1f;
        }
        bVar21 = (puVar3[iVar5 * 4 + 2] & 0xff00) == 0;
        if (bVar21) {
          uVar13 = uVar13 << 7;
        }
        if (bVar21) {
          uVar13 = uVar13 & 0x7c00;
        }
        else {
          uVar13 = 0x7c00;
        }
        if ((puVar3[iVar5 * 4 + 1] & 0xff00) == 0) {
          uVar19 = (puVar3[iVar5 * 4 + 1] & 0xf8) << 2;
        }
        else {
          uVar19 = 0x3e0;
        }
        if ((puVar3[iVar5 * 4] & 0xff00) == 0) {
          uVar17 = (int)(uint)puVar3[iVar5 * 4] >> 3;
        }
        else {
          uVar17 = 0x1f;
        }
        *puVar6 = uVar11 | uVar16 | (uVar13 | uVar19 | uVar17) << 0x10;
        puVar6 = puVar7;
      } while (puVar7 != puVar15);
LAB_000809e4:
      iVar8 = iVar14 * (iVar10 + -1) + iVar8 + iVar14;
      puVar6 = puVar15;
    }
    if ((iVar9 << 0x1f < 0) && (iVar8 = iVar8 >> 0x10, (puVar3[iVar8 * 4 + 3] & 0xf000) == 0)) {
      if ((puVar3[iVar8 * 4 + 2] & 0xff00) == 0) {
        uVar4 = (puVar3[iVar8 * 4 + 2] & 0xf8) << 7;
      }
      else {
        uVar4 = 0x7c00;
      }
      if ((puVar3[iVar8 * 4 + 1] & 0xff00) == 0) {
        uVar1 = (puVar3[iVar8 * 4 + 1] & 0xf8) << 2;
      }
      else {
        uVar1 = 0x3e0;
      }
      if ((puVar3[iVar8 * 4] & 0xff00) == 0) {
        uVar18 = puVar3[iVar8 * 4] >> 3;
      }
      else {
        uVar18 = 0x1f;
      }
      *(ushort *)puVar6 = uVar4 | uVar1 | uVar18;
      return;
    }
  }
  else if (iVar9 != 0) {
    do {
      iVar2 = iVar8 >> 0x10;
      if ((puVar3[iVar2 * 4 + 3] & 0xf000) == 0) {
        if ((puVar3[iVar2 * 4 + 2] & 0xff00) == 0) {
          uVar4 = (puVar3[iVar2 * 4 + 2] & 0xf8) << 7;
        }
        else {
          uVar4 = 0x7c00;
        }
        if ((puVar3[iVar2 * 4 + 1] & 0xff00) == 0) {
          uVar1 = (puVar3[iVar2 * 4 + 1] & 0xf8) << 2;
        }
        else {
          uVar1 = 0x3e0;
        }
        if ((puVar3[iVar2 * 4] & 0xff00) == 0) {
          uVar18 = puVar3[iVar2 * 4] >> 3;
        }
        else {
          uVar18 = 0x1f;
        }
        *(ushort *)puVar6 = uVar4 | uVar1 | uVar18;
      }
      iVar9 = iVar9 + -1;
      puVar6 = (uint *)((int)puVar6 + iVar10 * 2);
      iVar8 = iVar8 + iVar20;
    } while (iVar9 != 0);
  }
  return;
}
