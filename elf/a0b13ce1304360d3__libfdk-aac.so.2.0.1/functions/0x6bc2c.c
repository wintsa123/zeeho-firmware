// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_000a8e38，操作全局量 UNK_000bca10、DAT_000bca30，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006bc2c
// 地址：0x6bc2c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006bc2c(uint *param_1,int param_2,undefined1 *param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined *puVar11;
  int iVar12;
  ushort *puVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  bool bVar21;
  ushort local_3c [12];

  if (param_2 == 0x20) {
    iVar15 = 4;
    uVar8 = param_1[1];
    puVar11 = &UNK_000bca10;
  }
  else {
    if (param_2 != 0x40) {
      return 1;
    }
    iVar15 = 5;
    uVar8 = param_1[1];
    puVar11 = &DAT_000bca30;
  }
  if (uVar8 == 0) {
    uVar8 = FUN_00099df8(param_1 + 2);
    param_1[1] = 0x1f;
    *param_1 = uVar8;
    uVar8 = uVar8 >> 0x1f;
  }
  else {
    param_1[1] = uVar8 - 1;
    uVar8 = *param_1 >> (uVar8 - 1 & 0xff) & 1;
  }
  *param_3 = (char)uVar8;
  if (uVar8 == 0) {
    return 0;
  }
  param_3[1] = (char)param_2;
  uVar8 = param_1[1];
  uVar17 = iVar15 - uVar8;
  if ((int)uVar17 < 1) {
    uVar17 = *param_1;
    uVar18 = 0;
  }
  else {
    if (uVar17 == 0x20) {
      uVar18 = 0;
    }
    else {
      uVar18 = *param_1 << (uVar17 & 0xff);
    }
    uVar17 = FUN_00099df8(param_1 + 2);
    uVar8 = param_1[1] + 0x20;
    *param_1 = uVar17;
  }
  param_1[1] = uVar8 - iVar15;
  local_3c[4] = 0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  local_3c[5] = 0;
  local_3c[6] = 0;
  local_3c[7] = 0;
  local_3c[8] = 0;
  uVar18 = (uVar17 >> (uVar8 - iVar15 & 0xff) | uVar18) & (&DAT_000c5e24)[iVar15];
  uVar17 = uVar18 + 1;
  uVar8 = (uint)(byte)puVar11[uVar18];
  if (0 < param_2) {
    puVar9 = param_3 + 1;
    puVar6 = puVar9 + param_2;
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0xff;
    } while (puVar6 != puVar9);
  }
  iVar15 = 3;
  do {
    if (iVar15 * 0x10 < (int)uVar8) {
      uVar2 = param_1[1];
      iVar12 = uVar8 + iVar15 * -0x10;
      uVar1 = 0;
      uVar8 = iVar12 - uVar2;
      if ((int)uVar8 < 1) {
        uVar8 = *param_1;
      }
      else {
        if (uVar8 != 0x20) {
          uVar2 = *param_1;
        }
        uVar1 = 0;
        if (uVar8 != 0x20) {
          uVar1 = (ushort)(uVar2 << (uVar8 & 0xff));
        }
        uVar8 = FUN_00099df8(param_1 + 2);
        uVar2 = param_1[1] + 0x20;
        *param_1 = uVar8;
      }
      param_1[1] = uVar2 - iVar12;
      local_3c[iVar15] =
           ((ushort)(uVar8 >> (uVar2 - iVar12 & 0xff)) | uVar1) & (ushort)(&DAT_000c5e24)[iVar12];
      uVar8 = iVar15 * 0x10;
    }
    bVar21 = iVar15 != 0;
    iVar15 = iVar15 + -1;
  } while (bVar21);
  uVar19 = param_2 - 1;
  uVar10 = uVar19 - uVar17 & 0xffff;
  uVar8 = uVar10 + 1;
  uVar2 = uVar8 & 0xffff;
  local_3c[4] = (ushort)uVar8;
  if (1 < (int)uVar17) {
    uVar8 = 2;
    while( true ) {
      uVar16 = uVar10 + uVar8 & 0xffff;
      uVar2 = uVar16 * uVar2;
      local_3c[4] = (ushort)uVar2;
      puVar4 = local_3c + 4;
      do {
        puVar4 = puVar4 + 1;
        uVar2 = uVar16 * *puVar4 + (uVar2 >> 0x10);
        *puVar4 = (ushort)uVar2;
      } while (local_3c + 8 != puVar4);
      iVar15 = 0;
      puVar4 = local_3c + 9;
      do {
        puVar4 = puVar4 + -1;
        iVar12 = (uint)*puVar4 + iVar15 * 0x10000;
        uVar1 = 0;
        if (iVar12 != 0) {
          uVar1 = FUN_000a8e38(iVar12,uVar8 & 0xffff);
          iVar15 = iVar12 - (uVar8 & 0xffff) * (uint)uVar1;
        }
        *puVar4 = uVar1;
      } while (local_3c + 4 != puVar4);
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar18 + 2) break;
      uVar2 = (uint)local_3c[4];
    }
  }
  if (-1 < (int)uVar19) {
    if ((int)uVar17 <= (int)uVar19) {
      puVar4 = local_3c + 4;
      puVar9 = param_3 + param_2 + 1;
      do {
        if (local_3c[3] == local_3c[7]) {
          if (local_3c[2] == local_3c[6]) {
            iVar15 = (uint)(local_3c[1] != local_3c[5]) << 1;
          }
          else {
            iVar15 = 4;
          }
        }
        else {
          iVar15 = 6;
        }
        if (*(ushort *)((int)local_3c + iVar15) < *(ushort *)((int)local_3c + iVar15 + 8)) {
          uVar8 = uVar19 - uVar17 & 0xffff;
          uVar18 = uVar8 * local_3c[4];
          local_3c[4] = (ushort)uVar18;
          puVar3 = puVar4;
          do {
            puVar3 = puVar3 + 1;
            uVar18 = uVar8 * *puVar3 + (uVar18 >> 0x10);
            *puVar3 = (ushort)uVar18;
          } while (local_3c + 8 != puVar3);
        }
        else {
          iVar15 = 0;
          puVar3 = local_3c;
          puVar13 = puVar4;
          do {
            iVar15 = iVar15 + ((uint)*puVar3 - (uint)*puVar13);
            puVar5 = puVar3 + 1;
            *puVar3 = (ushort)iVar15;
            iVar15 = iVar15 >> 0x10;
            puVar3 = puVar5;
            puVar13 = puVar13 + 1;
          } while (puVar4 != puVar5);
          *puVar9 = 1;
          if (uVar17 == 1) goto LAB_0006bf20;
          uVar8 = (uVar17 & 0xffff) * (uint)local_3c[4];
          local_3c[4] = (ushort)uVar8;
          puVar3 = puVar4;
          do {
            puVar3 = puVar3 + 1;
            uVar8 = (uVar17 & 0xffff) * (uint)*puVar3 + (uVar8 >> 0x10);
            *puVar3 = (ushort)uVar8;
          } while (local_3c + 8 != puVar3);
          uVar17 = uVar17 - 1;
        }
        puVar3 = local_3c + 9;
        iVar15 = 0;
        do {
          puVar3 = puVar3 + -1;
          iVar12 = (uint)*puVar3 + iVar15 * 0x10000;
          uVar1 = 0;
          if (iVar12 != 0) {
            uVar1 = FUN_000a8e38(iVar12,uVar19 & 0xffff);
            iVar15 = iVar12 - (uVar19 & 0xffff) * (uint)uVar1;
          }
          *puVar3 = uVar1;
        } while (puVar4 != puVar3);
        bVar21 = uVar19 == 0;
        uVar19 = uVar19 - 1;
        if (bVar21) goto LAB_0006bf20;
        puVar9 = puVar9 + -1;
      } while ((int)uVar17 <= (int)uVar19);
    }
    puVar9 = param_3 + uVar19 + 3;
    do {
      puVar9 = puVar9 + -1;
      *puVar9 = 1;
    } while (param_3 + 2 != puVar9);
  }
LAB_0006bf20:
  if (0 < param_2) {
    pbVar14 = param_3 + 1;
    pbVar7 = pbVar14 + param_2;
    do {
      while (pbVar14 = pbVar14 + 1, *pbVar14 != 1) {
        if (pbVar7 == pbVar14) {
          return 0;
        }
      }
      uVar17 = param_1[1];
      bVar20 = 0;
      uVar8 = 3 - uVar17;
      if ((int)uVar8 < 1) {
        uVar8 = *param_1;
      }
      else {
        if (uVar8 != 0x20) {
          uVar17 = *param_1;
        }
        else {
          uVar17 = 1;
        }
        bVar20 = 0;
        if (uVar8 != 0x20) {
          bVar20 = (byte)(uVar17 << (uVar8 & 0xff));
        }
        uVar8 = FUN_00099df8(param_1 + 2);
        uVar17 = param_1[1] + 0x20;
        *param_1 = uVar8;
      }
      param_1[1] = uVar17 - 3;
      *pbVar14 = ((byte)(uVar8 >> (uVar17 - 3 & 0xff)) | bVar20) & 7;
    } while (pbVar7 != pbVar14);
  }
  return 0;
}
