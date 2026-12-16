// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009382a、FUN_00093870、FUN_00093804，操作全局量 LAB_0003c7c6、LAB_0003c902，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c6dc
// 地址：0x3c6dc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003c6dc(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  uint uVar24;
  byte bVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  undefined1 uVar30;
  uint uVar31;
  undefined1 *puVar32;
  uint uVar33;
  uint local_94;
  byte *local_90;
  undefined4 *local_8c;
  undefined1 *local_88;
  uint *local_80;
  byte *local_7c;
  uint local_6c;
  uint *local_64;
  byte local_48 [8];
  uint local_40 [7];

  iVar16 = *(int *)(param_1 + 0x24);
  iVar6 = *(int *)(param_1 + 0x60);
  uVar31 = iVar6 + 2;
  local_90 = (byte *)(param_1 + 0x9310);
  pbVar17 = local_90;
  do {
    pbVar13 = pbVar17;
    for (uVar10 = 0; uVar10 < uVar31; uVar10 = uVar10 + 1) {
      *pbVar13 = 0xf;
      pbVar13 = pbVar13 + 1;
    }
    pbVar17 = pbVar17 + 0x102;
  } while (pbVar17 != (byte *)(param_1 + 0x991c));
  uVar18 = *(uint *)(param_1 + 0x5c);
  uVar26 = 0;
  uVar10 = (199 < (int)uVar18) + 2;
  if (599 < (int)uVar18) {
    uVar10 = (199 < (int)uVar18) + 3;
  }
  if (0x4af < (int)uVar18) {
    uVar10 = uVar10 + 1;
  }
  if (0x95f < (int)uVar18) {
    uVar10 = uVar10 + 1;
  }
  uVar11 = uVar10;
  do {
    uVar24 = 0;
    uVar21 = uVar26;
    while ((uVar24 < uVar18 / uVar11 && (uVar21 < uVar31))) {
      uVar21 = uVar21 + 1;
      uVar24 = uVar24 + *(int *)(param_1 + 0x260 + uVar21 * 4);
    }
    uVar27 = uVar21 - 1;
    if ((((uVar26 < uVar27) && (uVar10 != uVar11)) && (uVar11 != 1)) && ((uVar10 - uVar11 & 1) != 0)
       ) {
      uVar24 = uVar24 - *(int *)(param_1 + uVar21 * 4 + 0x260);
      uVar27 = uVar21 - 2;
    }
    puVar32 = (undefined1 *)(uVar11 * 0x102 + param_1 + 0x920e);
    for (uVar21 = 0; uVar21 < uVar31; uVar21 = uVar21 + 1) {
      if ((uVar21 < uVar26) || (uVar27 < uVar21)) {
        uVar30 = 0xf;
      }
      else {
        uVar30 = 0;
      }
      *puVar32 = uVar30;
      puVar32 = puVar32 + 1;
    }
    uVar18 = uVar18 - uVar24;
    uVar11 = uVar11 - 1;
    uVar26 = uVar27 + 1;
  } while (uVar11 != 0);
  uVar18 = uVar31;
  if (iVar6 < -2) {
    uVar18 = 0;
  }
  local_94 = 4;
LAB_0003c7c6:
  local_8c = (undefined4 *)(param_1 + 0xb14c);
  uVar26 = 0;
  puVar12 = local_8c;
  do {
    puVar22 = puVar12;
    for (uVar11 = 0; uVar11 < uVar31; uVar11 = uVar11 + 1) {
      *puVar22 = 0;
      puVar22 = puVar22 + 1;
    }
    uVar26 = uVar26 + 1;
    puVar12 = puVar12 + 0x102;
  } while (uVar10 != uVar26);
  uVar11 = *(uint *)(param_1 + 0x5c);
  local_7c = (byte *)(param_1 + 0x66c);
  pbVar17 = local_7c;
  for (uVar26 = 0; pbVar13 = pbVar17 + (-0x66c - param_1), uVar26 < uVar11; uVar26 = uVar26 + iVar7)
  {
    uVar21 = uVar26 + 0x31;
    if (uVar11 <= uVar26 + 0x31) {
      uVar21 = uVar11 - 1;
    }
    uVar24 = 0;
    puVar15 = local_40;
    do {
      uVar24 = uVar24 + 1;
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    } while (uVar10 != uVar24);
    for (uVar24 = uVar26; uVar24 <= uVar21; uVar24 = uVar24 + 1) {
      uVar27 = 0;
      uVar3 = *(ushort *)(iVar16 + uVar24 * 2);
      puVar15 = local_40;
      do {
        iVar7 = uVar27 * 0x102;
        uVar27 = uVar27 + 1;
        *puVar15 = (uint)*(byte *)(uVar3 + 0x9310 + param_1 + iVar7) + *puVar15;
        puVar15 = puVar15 + 1;
      } while (uVar10 != uVar27);
    }
    uVar27 = 0;
    uVar24 = 1;
    uVar33 = local_40[0];
    do {
      uVar28 = local_40[uVar24];
      if (uVar28 < uVar33) {
        uVar33 = uVar28;
        uVar27 = uVar24;
      }
      uVar24 = uVar24 + 1;
    } while (uVar10 != uVar24);
    *pbVar17 = (byte)uVar27;
    for (uVar24 = uVar26; uVar24 <= uVar21; uVar24 = uVar24 + 1) {
      iVar7 = param_1 + ((uint)*(ushort *)(iVar16 + uVar24 * 2) + uVar27 * 0x102) * 4;
      *(int *)(iVar7 + 0xb14c) = *(int *)(iVar7 + 0xb14c) + 1;
    }
    iVar7 = (1 - uVar26) + uVar21;
    if (uVar21 + 1 < uVar26) {
      iVar7 = 0;
    }
    pbVar17 = pbVar17 + 1;
  }
  local_88 = (undefined1 *)(param_1 + 0x930f);
  local_6c = 0;
LAB_0003c902:
  piVar8 = (int *)(param_1 + 0xcd90);
  for (iVar7 = 0; iVar7 < (int)uVar31; iVar7 = iVar7 + 1) {
    if (local_8c[iVar7] == 0) {
      iVar29 = 0x100;
    }
    else {
      iVar29 = local_8c[iVar7] << 8;
    }
    *piVar8 = iVar29;
    piVar8 = piVar8 + 1;
  }
  do {
    *(undefined4 *)(param_1 + 0xc97c) = 0;
    *(undefined4 *)(param_1 + 0xcd8c) = 0;
    *(undefined4 *)(param_1 + 0xd59c) = 0xfffffffe;
    puVar14 = (uint *)(param_1 + 0xc980);
    puVar15 = puVar14;
    for (uVar26 = 1; (int)uVar26 <= (int)uVar31; uVar26 = uVar26 + 1) {
      puVar15[0x308] = 0xffffffff;
      *puVar15 = uVar26;
      uVar21 = puVar15[0x104];
      uVar11 = uVar26;
      while( true ) {
        iVar29 = *(int *)(param_1 + (((int)uVar11 >> 1) + 0x325eU) * 4 + 4);
        iVar7 = param_1 + (uVar11 + 0x325e) * 4;
        if (*(int *)(param_1 + (iVar29 + 0x3362) * 4 + 4) <= (int)uVar21) break;
        *(int *)(iVar7 + 4) = iVar29;
        uVar11 = (int)uVar11 >> 1;
      }
      *(uint *)(iVar7 + 4) = uVar26;
      puVar15 = puVar15 + 1;
    }
    uVar26 = uVar31;
    uVar11 = uVar18;
    local_80 = (uint *)(param_1 + (uVar18 + 0x325f) * 4);
    local_64 = (uint *)(param_1 + (iVar6 + 0x3366) * 4);
    while (1 < (int)uVar11) {
      uVar21 = *puVar14;
      puVar15 = local_80 + -1;
      uVar27 = *local_80;
      *puVar14 = uVar27;
      uVar24 = uVar11 - 1;
      iVar7 = 1;
      while (iVar29 = iVar7 * 2, iVar29 <= (int)uVar24) {
        if ((iVar29 < (int)uVar24) &&
           (iVar9 = param_1 + iVar7 * 8,
           *(int *)(param_1 + (*(int *)(iVar9 + 0xc980) + 0x3362) * 4 + 4) <
           *(int *)(param_1 + (*(int *)(iVar9 + 0xc97c) + 0x3362) * 4 + 4))) {
          iVar29 = iVar29 + 1;
        }
        iVar9 = *(int *)(param_1 + (iVar29 + 0x325e) * 4 + 4);
        if (*(int *)(param_1 + (uVar27 + 0x3362) * 4 + 4) <
            *(int *)(param_1 + (iVar9 + 0x3362) * 4 + 4)) break;
        *(int *)(param_1 + (iVar7 + 0x325e) * 4 + 4) = iVar9;
        iVar7 = iVar29;
      }
      *(uint *)(param_1 + (iVar7 + 0x325e) * 4 + 4) = uVar27;
      uVar27 = *puVar14;
      uVar33 = *puVar15;
      *puVar14 = uVar33;
      iVar7 = 1;
      while (iVar29 = iVar7 * 2, iVar29 <= (int)(uVar11 - 2)) {
        if ((iVar29 < (int)(uVar11 - 2)) &&
           (iVar9 = param_1 + iVar7 * 8,
           *(int *)(param_1 + (*(int *)(iVar9 + 0xc980) + 0x3362) * 4 + 4) <
           *(int *)(param_1 + (*(int *)(iVar9 + 0xc97c) + 0x3362) * 4 + 4))) {
          iVar29 = iVar29 + 1;
        }
        iVar9 = *(int *)(param_1 + (iVar29 + 0x325e) * 4 + 4);
        if (*(int *)(param_1 + (uVar33 + 0x3362) * 4 + 4) <
            *(int *)(param_1 + (iVar9 + 0x3362) * 4 + 4)) break;
        *(int *)(param_1 + (iVar7 + 0x325e) * 4 + 4) = iVar9;
        iVar7 = iVar29;
      }
      iVar29 = param_1 + uVar27 * 4;
      uVar26 = uVar26 + 1;
      *(uint *)(param_1 + (iVar7 + 0x325e) * 4 + 4) = uVar33;
      *(uint *)(iVar29 + 0xd59c) = uVar26;
      iVar7 = param_1 + uVar21 * 4;
      *(uint *)(iVar7 + 0xd59c) = uVar26;
      uVar21 = *(uint *)(iVar7 + 0xcd8c);
      uVar27 = *(uint *)(iVar29 + 0xcd8c);
      uVar33 = uVar21 & 0xff;
      uVar11 = uVar27 & 0xff;
      if (uVar11 < uVar33) {
        uVar11 = uVar33;
      }
      uVar21 = uVar11 + 1 | (uVar21 & 0xffffff00) + (uVar27 & 0xffffff00);
      *local_64 = uVar21;
      local_64[0x204] = 0xffffffff;
      *puVar15 = uVar26;
      uVar11 = uVar24;
      while( true ) {
        iVar29 = *(int *)(param_1 + (((int)uVar11 >> 1) + 0x325eU) * 4 + 4);
        iVar7 = param_1 + (uVar11 + 0x325e) * 4;
        if (*(int *)(param_1 + (iVar29 + 0x3362) * 4 + 4) <= (int)uVar21) break;
        *(int *)(iVar7 + 4) = iVar29;
        uVar11 = (int)uVar11 >> 1;
      }
      *(uint *)(iVar7 + 4) = uVar26;
      uVar11 = uVar24;
      local_80 = puVar15;
      local_64 = local_64 + 1;
    }
    bVar4 = false;
    puVar32 = local_88;
    for (iVar7 = 1; iVar7 <= (int)uVar31; iVar7 = iVar7 + 1) {
      iVar9 = 0;
      iVar29 = iVar7;
      while (iVar29 = *(int *)(param_1 + (iVar29 + 0x3566) * 4 + 4), -1 < iVar29) {
        iVar9 = iVar9 + 1;
      }
      puVar32 = puVar32 + 1;
      *puVar32 = (char)iVar9;
      if (0x11 < iVar9) {
        bVar4 = true;
      }
    }
    if (!bVar4) break;
    piVar8 = (int *)(param_1 + 0xcd90);
    for (iVar7 = 1; iVar7 <= (int)uVar31; iVar7 = iVar7 + 1) {
      *piVar8 = (((*piVar8 >> 8) - (*piVar8 >> 0x1f) >> 1) + 1) * 0x100;
      piVar8 = piVar8 + 1;
    }
  } while( true );
  local_6c = local_6c + 1;
  local_88 = local_88 + 0x102;
  local_8c = local_8c + 0x102;
  if (uVar10 == local_6c) goto code_r0x0003cbd0;
  goto LAB_0003c902;
code_r0x0003cbd0:
  local_94 = local_94 + -1;
  if (local_94 == 0) {
    uVar18 = 0;
    pbVar17 = local_48;
    do {
      *pbVar17 = (byte)uVar18;
      uVar18 = uVar18 + 1;
      pbVar17 = pbVar17 + 1;
    } while (uVar10 != uVar18);
    pbVar23 = (byte *)(param_1 + 0x4cbe);
    pbVar17 = local_7c;
    pbVar20 = pbVar23;
    while (pbVar13 + param_1 + 0x66c != pbVar17) {
      bVar2 = *pbVar17;
      pbVar19 = local_48;
      bVar25 = 0;
      while (pbVar19 = pbVar19 + 1, local_48[0] != bVar2) {
        bVar1 = *pbVar19;
        bVar25 = bVar25 + 1;
        *pbVar19 = local_48[0];
        local_48[0] = bVar1;
      }
      *pbVar20 = bVar25;
      pbVar17 = pbVar17 + 1;
      pbVar20 = pbVar20 + 1;
    }
    uVar18 = 0;
    iVar6 = param_1 + 0x991c;
    do {
      uVar11 = 0;
      iVar7 = 0;
      uVar26 = 0x20;
      pbVar17 = local_90;
      while (iVar7 < (int)uVar31) {
        pbVar20 = pbVar17 + 1;
        uVar21 = (uint)*pbVar17;
        iVar7 = iVar7 + 1;
        if (uVar11 < uVar21) {
          uVar11 = uVar21;
        }
        pbVar17 = pbVar20;
        if (uVar21 <= uVar26) {
          uVar26 = uVar21;
        }
      }
      iVar7 = 0;
      for (; (int)uVar26 <= (int)uVar11; uVar26 = uVar26 + 1) {
        for (iVar29 = 0; iVar29 < (int)uVar31; iVar29 = iVar29 + 1) {
          if (local_90[iVar29] == uVar26) {
            *(int *)(iVar6 + iVar29 * 4) = iVar7;
            iVar7 = iVar7 + 1;
          }
        }
        iVar7 = iVar7 << 1;
      }
      uVar18 = uVar18 + 1;
      iVar6 = iVar6 + 0x408;
      local_90 = local_90 + 0x102;
    } while (uVar10 != uVar18);
    iVar7 = 0;
    iVar6 = param_1;
    do {
      iVar29 = iVar6 + 0x10;
      iVar7 = (uint)(((*(int *)(iVar6 + 100) != 0 || *(int *)(iVar6 + 0x68) != 0) ||
                     *(int *)(iVar6 + 0x6c) != 0) || *(int *)(iVar6 + 0x70) != 0) + iVar7 * 2;
      iVar6 = iVar29;
    } while (param_1 + 0x100 != iVar29);
    iVar29 = iVar7 * 0x10000;
    iVar7 = FUN_0009382a(param_1,iVar7);
    iVar6 = iVar7;
    do {
      if (iVar29 < 0) {
        iVar9 = 0;
        pbVar17 = (byte *)(iVar6 + 100);
        do {
          pbVar20 = pbVar17 + 1;
          iVar9 = (uint)*pbVar17 + iVar9 * 2;
          pbVar17 = pbVar20;
        } while ((byte *)(iVar6 + 0x74) != pbVar20);
        iVar7 = FUN_0009382a(iVar7,iVar9);
      }
      iVar29 = iVar29 << 1;
      iVar6 = iVar6 + 0x10;
    } while (param_1 + 0x100 != iVar6);
    uVar5 = FUN_00093870(iVar7,3,uVar10);
    iVar6 = FUN_00093870(uVar5,0xf,pbVar13);
    pbVar13 = pbVar13 + (int)pbVar23;
    for (; pbVar13 != pbVar23; pbVar23 = pbVar23 + 1) {
      for (uVar18 = 0; uVar18 < *pbVar23; uVar18 = uVar18 + 1) {
        if (7 < *(int *)(iVar6 + 0x48)) {
          puVar32 = *(undefined1 **)(iVar6 + 0x3c);
          *(undefined1 **)(iVar6 + 0x3c) = puVar32 + 1;
          *puVar32 = *(undefined1 *)(iVar6 + 0x47);
          *(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) << 8;
          *(int *)(iVar6 + 0x48) = *(int *)(iVar6 + 0x48) + -8;
        }
        *(uint *)(iVar6 + 0x44) =
             *(uint *)(iVar6 + 0x44) | 0x80000000U >> (*(uint *)(iVar6 + 0x48) & 0xff);
        *(uint *)(iVar6 + 0x48) = *(uint *)(iVar6 + 0x48) + 1;
      }
      iVar6 = FUN_00093804();
    }
    iVar7 = 0x9310;
    do {
      uVar18 = (uint)*(byte *)(iVar6 + iVar7);
      iVar6 = FUN_00093870(iVar6,5,uVar18);
      pbVar17 = (byte *)(iVar6 + iVar7);
      for (iVar29 = 0; iVar29 < (int)uVar31; iVar29 = iVar29 + 1) {
        for (; uVar18 < *pbVar17; uVar18 = uVar18 + 1) {
          iVar6 = FUN_00093870(iVar6,2);
        }
        for (; *pbVar17 < uVar18; uVar18 = uVar18 - 1) {
          iVar6 = FUN_00093870(iVar6,2,3);
        }
        pbVar17 = pbVar17 + 1;
        iVar6 = FUN_00093804();
      }
      iVar7 = iVar7 + 0x102;
    } while (uVar10 * 0x102 + 0x9310 != iVar7);
    local_94 = 0;
    while (uVar31 = *(uint *)(iVar6 + 0x5c), local_94 < uVar31) {
      uVar10 = local_94 + 0x31;
      if (uVar31 <= uVar10) {
        uVar10 = uVar31 - 1;
      }
      pbVar17 = local_7c + 1;
      bVar2 = *local_7c;
      for (; local_7c = pbVar17, local_94 <= uVar10; local_94 = local_94 + 1) {
        uVar31 = (uint)*(ushort *)(iVar16 + local_94 * 2);
        iVar6 = FUN_00093870(iVar6,*(undefined1 *)(uVar31 + iVar6 + (uint)bVar2 * 0x102 + 0x9310),
                             *(undefined4 *)(iVar6 + uVar31 * 4 + (uint)bVar2 * 0x408 + 0x991c));
      }
    }
    return;
  }
  goto LAB_0003c7c6;
}
