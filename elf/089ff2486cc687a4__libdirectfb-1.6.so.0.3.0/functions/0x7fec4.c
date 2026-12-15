// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00080058、LAB_00080144，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007fec4
// 地址：0x7fec4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007fec4(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  ushort uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ushort uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  uint *local_2c;

  iVar15 = *(int *)(param_1 + 0xf4);
  iVar17 = *(int *)(param_1 + 0x80);
  iVar12 = *(int *)(param_1 + 0x170);
  iVar20 = *(int *)(param_1 + 0x168);
  puVar6 = *(ushort **)(param_1 + 0x158);
  local_2c = *(uint **)(param_1 + 0xd8);
  if (iVar15 == 1) {
    if ((int)local_2c << 0x1e < 0) {
      uVar7 = puVar6[3];
      if ((uVar7 & 0xf000) == 0) {
        uVar2 = 1;
        if ((uVar7 & 0xff00) == 0) {
          uVar2 = uVar7 >> 7;
        }
        uVar7 = 0xf800;
        if ((puVar6[2] & 0xff00) == 0) {
          uVar7 = (puVar6[2] & 0xf8) << 8;
        }
        uVar21 = puVar6[1];
        bVar24 = (uVar21 & 0xff00) == 0;
        if (bVar24) {
          uVar21 = uVar21 << 3;
        }
        uVar7 = uVar7 | uVar2;
        if (bVar24) {
          uVar2 = uVar21 & 0x7c0;
        }
        if (!bVar24) {
          uVar2 = 0x7c0;
        }
        if ((*puVar6 & 0xff00) == 0) {
          uVar21 = (ushort)((int)(uint)*puVar6 >> 2) & 0x3e;
        }
        else {
          uVar21 = 0x3e;
        }
        *(ushort *)local_2c = uVar7 | uVar2 | uVar21;
      }
      local_2c = (uint *)((int)local_2c + 2);
      iVar17 = iVar17 + -1;
      iVar12 = iVar12 + iVar20;
    }
    iVar15 = iVar17 >> 1;
    if (iVar15 != 0) {
      puVar8 = local_2c + iVar15;
      iVar3 = iVar20 * 2;
      iVar16 = iVar12;
      do {
        while( true ) {
          iVar18 = iVar16 >> 0x10;
          iVar9 = iVar16 + iVar20 >> 0x10;
          uVar7 = puVar6[iVar18 * 4 + 3];
          if ((uVar7 & 0xf000) == 0) break;
          uVar7 = puVar6[iVar9 * 4 + 3];
          if ((uVar7 & 0xf000) == 0) {
            bVar24 = (uVar7 & 0xff00) == 0;
            if (bVar24) {
              uVar7 = uVar7 >> 7;
            }
            if (!bVar24) {
              uVar7 = 1;
            }
            if ((puVar6[iVar9 * 4 + 2] & 0xff00) == 0) {
              uVar2 = (puVar6[iVar9 * 4 + 2] & 0xf8) << 8;
            }
            else {
              uVar2 = 0xf800;
            }
            uVar21 = puVar6[iVar9 * 4];
            if ((puVar6[iVar9 * 4 + 1] & 0xff00) == 0) {
              uVar11 = (puVar6[iVar9 * 4 + 1] & 0xf8) << 3;
            }
            else {
              uVar11 = 0x7c0;
            }
            bVar24 = (uVar21 & 0xff00) == 0;
            if (bVar24) {
              uVar21 = (ushort)((int)(uint)uVar21 >> 2);
            }
            if (bVar24) {
              uVar21 = uVar21 & 0x3e;
            }
            else {
              uVar21 = 0x3e;
            }
            *(ushort *)((int)local_2c + 2) = uVar2 | uVar7 | uVar11 | uVar21;
          }
LAB_00080058:
          local_2c = local_2c + 1;
          iVar16 = iVar16 + iVar3;
          if (local_2c == puVar8) goto LAB_00080144;
        }
        uVar2 = puVar6[iVar9 * 4 + 3];
        uVar22 = (uint)uVar2;
        if ((uVar2 & 0xf000) != 0) {
          bVar24 = (uVar7 & 0xff00) == 0;
          if (bVar24) {
            uVar7 = (ushort)((uVar7 & 0xff) >> 7);
          }
          if (!bVar24) {
            uVar7 = 1;
          }
          if ((puVar6[iVar18 * 4 + 2] & 0xff00) == 0) {
            uVar2 = (puVar6[iVar18 * 4 + 2] & 0xf8) << 8;
          }
          else {
            uVar2 = 0xf800;
          }
          uVar21 = puVar6[iVar18 * 4];
          if ((puVar6[iVar18 * 4 + 1] & 0xff00) == 0) {
            uVar11 = (puVar6[iVar18 * 4 + 1] & 0xf8) << 3;
          }
          else {
            uVar11 = 0x7c0;
          }
          bVar24 = (uVar21 & 0xff00) == 0;
          if (bVar24) {
            uVar21 = (ushort)((int)(uint)uVar21 >> 2);
          }
          if (bVar24) {
            uVar21 = uVar21 & 0x3e;
          }
          else {
            uVar21 = 0x3e;
          }
          *(ushort *)local_2c = uVar7 | uVar2 | uVar11 | uVar21;
          goto LAB_00080058;
        }
        uVar23 = (uint)puVar6[iVar18 * 4 + 2];
        uVar13 = (uint)puVar6[iVar18 * 4 + 1];
        if ((uVar7 & 0xff00) == 0) {
          uVar4 = (uVar7 & 0xff) >> 7;
        }
        else {
          uVar4 = 1;
        }
        bVar24 = (puVar6[iVar18 * 4 + 2] & 0xff00) == 0;
        if (bVar24) {
          uVar23 = uVar23 << 8;
        }
        uVar19 = (uint)puVar6[iVar18 * 4];
        if (bVar24) {
          uVar23 = uVar23 & 0xf800;
        }
        else {
          uVar23 = 0xf800;
        }
        bVar24 = (puVar6[iVar18 * 4 + 1] & 0xff00) == 0;
        if (bVar24) {
          uVar13 = uVar13 << 3;
        }
        if (bVar24) {
          uVar13 = uVar13 & 0x7c0;
        }
        else {
          uVar13 = 0x7c0;
        }
        bVar24 = (puVar6[iVar18 * 4] & 0xff00) == 0;
        if (bVar24) {
          uVar19 = (int)uVar19 >> 2;
        }
        if (bVar24) {
          uVar19 = uVar19 & 0x3e;
        }
        else {
          uVar19 = 0x3e;
        }
        bVar24 = (uVar2 & 0xff00) == 0;
        if (bVar24) {
          uVar22 = (int)uVar22 >> 7;
        }
        uVar5 = (uint)puVar6[iVar9 * 4 + 1];
        if (!bVar24) {
          uVar22 = 1;
        }
        if ((puVar6[iVar9 * 4 + 2] & 0xff00) == 0) {
          uVar14 = (puVar6[iVar9 * 4 + 2] & 0xf8) << 8;
        }
        else {
          uVar14 = 0xf800;
        }
        puVar1 = local_2c + 1;
        bVar24 = (puVar6[iVar9 * 4 + 1] & 0xff00) == 0;
        if (bVar24) {
          uVar5 = uVar5 << 3;
        }
        iVar16 = iVar16 + iVar3;
        if (bVar24) {
          uVar5 = uVar5 & 0x7c0;
        }
        else {
          uVar5 = 0x7c0;
        }
        if ((puVar6[iVar9 * 4] & 0xff00) == 0) {
          uVar10 = (int)(uint)puVar6[iVar9 * 4] >> 2 & 0x3e;
        }
        else {
          uVar10 = 0x3e;
        }
        *local_2c = uVar4 | uVar23 | uVar13 | uVar19 | (uVar22 | uVar14 | uVar5 | uVar10) << 0x10;
        local_2c = puVar1;
      } while (puVar1 != puVar8);
LAB_00080144:
      iVar12 = iVar3 * (iVar15 + -1) + iVar12 + iVar3;
      local_2c = puVar8;
    }
    if (iVar17 << 0x1f < 0) {
      iVar12 = iVar12 >> 0x10;
      uVar7 = puVar6[iVar12 * 4 + 3];
      if ((uVar7 & 0xf000) == 0) {
        if ((uVar7 & 0xff00) == 0) {
          uVar7 = uVar7 >> 7;
        }
        else {
          uVar7 = 1;
        }
        uVar21 = 0xf800;
        uVar2 = puVar6[iVar12 * 4 + 1];
        if ((puVar6[iVar12 * 4 + 2] & 0xff00) == 0) {
          uVar21 = (puVar6[iVar12 * 4 + 2] & 0xf8) << 8;
        }
        bVar24 = (uVar2 & 0xff00) == 0;
        if (bVar24) {
          uVar2 = uVar2 << 3;
        }
        uVar7 = uVar7 | uVar21;
        if (bVar24) {
          uVar21 = uVar2 & 0x7c0;
        }
        if (!bVar24) {
          uVar21 = 0x7c0;
        }
        if ((puVar6[iVar12 * 4] & 0xff00) == 0) {
          uVar2 = (ushort)((int)(uint)puVar6[iVar12 * 4] >> 2) & 0x3e;
        }
        else {
          uVar2 = 0x3e;
        }
        *(ushort *)local_2c = uVar7 | uVar21 | uVar2;
        return;
      }
    }
  }
  else if (iVar17 != 0) {
    do {
      iVar16 = iVar12 >> 0x10;
      uVar7 = puVar6[iVar16 * 4 + 3];
      if ((uVar7 & 0xf000) == 0) {
        bVar24 = (uVar7 & 0xff00) == 0;
        if (bVar24) {
          uVar7 = uVar7 >> 7;
        }
        uVar2 = puVar6[iVar16 * 4 + 1];
        if (!bVar24) {
          uVar7 = 1;
        }
        if ((puVar6[iVar16 * 4 + 2] & 0xff00) == 0) {
          uVar21 = (puVar6[iVar16 * 4 + 2] & 0xf8) << 8;
        }
        else {
          uVar21 = 0xf800;
        }
        bVar24 = (uVar2 & 0xff00) == 0;
        if (bVar24) {
          uVar2 = uVar2 << 3;
        }
        uVar7 = uVar7 | uVar21;
        if (bVar24) {
          uVar21 = uVar2 & 0x7c0;
        }
        if (!bVar24) {
          uVar21 = 0x7c0;
        }
        if ((puVar6[iVar16 * 4] & 0xff00) == 0) {
          uVar2 = (ushort)((int)(uint)puVar6[iVar16 * 4] >> 2) & 0x3e;
        }
        else {
          uVar2 = 0x3e;
        }
        *(ushort *)local_2c = uVar7 | uVar21 | uVar2;
      }
      iVar17 = iVar17 + -1;
      local_2c = (uint *)((int)local_2c + iVar15 * 2);
      iVar12 = iVar12 + iVar20;
    } while (iVar17 != 0);
  }
  return;
}
