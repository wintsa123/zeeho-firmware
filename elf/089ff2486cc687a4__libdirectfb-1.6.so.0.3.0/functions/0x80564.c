// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00080692，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00080564
// 地址：0x80564
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00080564(int param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  uint *puVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  uint *puVar7;
  ushort uVar8;
  ushort *puVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  uint *puVar13;
  uint in_r12;
  uint uVar14;
  uint uVar15;
  bool bVar16;

  iVar12 = *(int *)(param_1 + 0xf4);
  iVar10 = *(int *)(param_1 + 0x80);
  puVar6 = *(ushort **)(param_1 + 0x158);
  puVar7 = *(uint **)(param_1 + 0xd8);
  if (iVar12 == 1) {
    if ((int)puVar7 << 0x1e < 0) {
      if ((puVar6[3] & 0xf000) == 0) {
        if ((puVar6[2] & 0xff00) == 0) {
          uVar8 = (puVar6[2] & 0xf8) << 7;
        }
        else {
          uVar8 = 0x7c00;
        }
        if ((puVar6[1] & 0xff00) == 0) {
          uVar4 = (puVar6[1] & 0xf8) << 2;
        }
        else {
          uVar4 = 0x3e0;
        }
        if ((*puVar6 & 0xff00) == 0) {
          uVar11 = *puVar6 >> 3;
        }
        else {
          uVar11 = 0x1f;
        }
        *(ushort *)puVar7 = uVar8 | uVar4 | uVar11;
      }
      puVar6 = puVar6 + 4;
      puVar7 = (uint *)((int)puVar7 + 2);
      iVar10 = iVar10 + -1;
    }
    iVar12 = iVar10 >> 1;
    if (iVar12 != 0) {
      puVar9 = puVar6 + 8;
      puVar13 = puVar7 + iVar12;
LAB_00080692:
      do {
        if ((puVar9[-5] & 0xf000) == 0) {
          uVar8 = puVar9[-6];
          if ((puVar9[-1] & 0xf000) == 0) {
            bVar16 = (uVar8 & 0xff00) == 0;
            if (bVar16) {
              in_r12 = (uint)uVar8 << 7;
            }
            if (bVar16) {
              uVar14 = in_r12 & 0x7c00;
            }
            else {
              uVar14 = 0x7c00;
            }
            puVar1 = puVar9 + -4;
            if ((puVar9[-7] & 0xff00) == 0) {
              uVar5 = (puVar9[-7] & 0xf8) << 2;
            }
            else {
              uVar5 = 0x3e0;
            }
            puVar3 = puVar7 + 1;
            if ((puVar9[-8] & 0xff00) == 0) {
              uVar15 = (int)(uint)puVar9[-8] >> 3;
            }
            else {
              uVar15 = 0x1f;
            }
            in_r12 = uVar14 | uVar5 | uVar15;
            puVar2 = puVar9 + -3;
            if ((puVar9[-2] & 0xff00) == 0) {
              uVar14 = (puVar9[-2] & 0xf8) << 7;
            }
            else {
              uVar14 = 0x7c00;
            }
            puVar9 = puVar9 + 8;
            if ((*puVar2 & 0xff00) == 0) {
              uVar5 = (*puVar2 & 0xf8) << 2;
            }
            else {
              uVar5 = 0x3e0;
            }
            if ((*puVar1 & 0xff00) == 0) {
              uVar15 = (int)(uint)*puVar1 >> 3;
            }
            else {
              uVar15 = 0x1f;
            }
            *puVar7 = in_r12 | (uVar14 | uVar5 | uVar15) << 0x10;
            puVar7 = puVar3;
            if (puVar3 == puVar13) break;
            goto LAB_00080692;
          }
          bVar16 = (uVar8 & 0xff00) == 0;
          if (bVar16) {
            uVar8 = uVar8 << 7;
          }
          if (bVar16) {
            uVar8 = uVar8 & 0x7c00;
          }
          else {
            uVar8 = 0x7c00;
          }
          if ((puVar9[-7] & 0xff00) == 0) {
            in_r12 = (puVar9[-7] & 0xf8) << 2;
          }
          else {
            in_r12 = 0x3e0;
          }
          if ((puVar9[-8] & 0xff00) == 0) {
            uVar4 = puVar9[-8] >> 3;
          }
          else {
            uVar4 = 0x1f;
          }
          *(ushort *)puVar7 = uVar8 | (ushort)in_r12 | uVar4;
        }
        else if ((puVar9[-1] & 0xf000) == 0) {
          if ((puVar9[-2] & 0xff00) == 0) {
            uVar8 = (puVar9[-2] & 0xf8) << 7;
          }
          else {
            uVar8 = 0x7c00;
          }
          if ((puVar9[-3] & 0xff00) == 0) {
            in_r12 = (puVar9[-3] & 0xf8) << 2;
          }
          else {
            in_r12 = 0x3e0;
          }
          if ((puVar9[-4] & 0xff00) == 0) {
            uVar4 = puVar9[-4] >> 3;
          }
          else {
            uVar4 = 0x1f;
          }
          *(ushort *)((int)puVar7 + 2) = uVar8 | (ushort)in_r12 | uVar4;
        }
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 8;
      } while (puVar7 != puVar13);
      puVar6 = puVar6 + iVar12 * 8;
      puVar7 = puVar13;
    }
    if ((iVar10 << 0x1f < 0) && ((puVar6[3] & 0xf000) == 0)) {
      if ((puVar6[2] & 0xff00) == 0) {
        uVar8 = (puVar6[2] & 0xf8) << 7;
      }
      else {
        uVar8 = 0x7c00;
      }
      if ((puVar6[1] & 0xff00) == 0) {
        uVar4 = (puVar6[1] & 0xf8) << 2;
      }
      else {
        uVar4 = 0x3e0;
      }
      if ((*puVar6 & 0xff00) == 0) {
        uVar11 = *puVar6 >> 3;
      }
      else {
        uVar11 = 0x1f;
      }
      *(ushort *)puVar7 = uVar8 | uVar4 | uVar11;
      return;
    }
  }
  else if (iVar10 != 0) {
    do {
      if ((puVar6[3] & 0xf000) == 0) {
        if ((puVar6[2] & 0xff00) == 0) {
          uVar8 = (puVar6[2] & 0xf8) << 7;
        }
        else {
          uVar8 = 0x7c00;
        }
        if ((puVar6[1] & 0xff00) == 0) {
          uVar4 = (puVar6[1] & 0xf8) << 2;
        }
        else {
          uVar4 = 0x3e0;
        }
        if ((*puVar6 & 0xff00) == 0) {
          uVar11 = *puVar6 >> 3;
        }
        else {
          uVar11 = 0x1f;
        }
        *(ushort *)puVar7 = uVar8 | uVar4 | uVar11;
      }
      iVar10 = iVar10 + -1;
      puVar7 = (uint *)((int)puVar7 + iVar12 * 2);
      puVar6 = puVar6 + 4;
    } while (iVar10 != 0);
  }
  return;
}
