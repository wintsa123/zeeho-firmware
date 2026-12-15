// 功能：实现 _gfortran_mmaxloc0_8_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_8_i4
// 地址：0x282dc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxloc0_8_i4(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  undefined8 uVar24;
  int local_154;
  int local_14c;
  uint local_140;
  undefined4 local_11c;
  int local_118 [8];
  undefined8 *puStack_f8;
  int iStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar16 = (int)*(char *)(param_2 + 4);
    iStack_f4 = param_4;
    if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puStack_f8 = (undefined8 *)*param_1;
    if ((undefined8 *)*param_1 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar16 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puStack_f8 = (undefined8 *)FUN_000229a8(iVar16,8);
      *param_1 = (int)puStack_f8;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puStack_f8 = (undefined8 *)*param_1;
    }
    iVar1 = param_1[6];
    piVar6 = &iStack_68;
    piVar18 = &iStack_a4;
    piVar22 = &iStack_e0;
    puVar7 = param_2;
    iVar21 = 0;
    while( true ) {
      iVar5 = puVar7[6];
      iVar2 = (puVar7[8] + 1) - puVar7[7];
      piVar22 = piVar22 + 1;
      *piVar22 = 0;
      piVar18 = piVar18 + 1;
      *piVar18 = iVar2;
      piVar6 = piVar6 + 1;
      *piVar6 = iVar5;
      if (iVar2 < 1) {
        iVar21 = 0;
        do {
          iVar21 = iVar21 + 1;
          *puStack_f8 = 0;
          puStack_f8 = puStack_f8 + iVar1;
        } while (iVar16 != iVar21);
        return;
      }
      puVar7 = puVar7 + 3;
      if (iVar16 == iVar21 + 1) break;
      iVar21 = iVar21 + 1;
    }
    piVar18 = (int *)*param_2;
    iVar2 = 0;
    puVar4 = puStack_f8;
    do {
      bVar23 = iVar21 != iVar2;
      *(undefined4 *)puVar4 = 1;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + iVar1;
    } while (bVar23);
    if (piVar18 == (int *)0x0) {
      return;
    }
    iVar2 = -0x80000000;
    piStack_ec = local_dc;
    piStack_e4 = local_dc + iVar16;
    iStack_f0 = local_64[0];
    piStack_e8 = local_64 + 1;
    do {
      iVar16 = local_dc[0];
      piVar22 = piVar18;
      if (iStack_f4 == 0) {
        iVar5 = *piVar18;
        if (iVar2 < iVar5) goto LAB_00028230;
        while( true ) {
          local_dc[0] = local_dc[0] + 1;
          piVar22 = piVar22 + local_64[0];
          if (local_dc[0] == local_a0[0]) break;
          iVar5 = *piVar22;
          if (iVar2 < iVar5) {
LAB_00028230:
            piVar6 = local_dc;
            puVar4 = puStack_f8;
            iVar2 = local_dc[0];
            while( true ) {
              piVar6 = piVar6 + 1;
              uVar24 = VectorShiftRight(CONCAT44(iVar2 + 1,iVar2 + 1),0x20);
              *puVar4 = uVar24;
              puVar4 = puVar4 + iVar1;
              if (piStack_e4 == piVar6) break;
              iVar2 = *piVar6;
            }
            iVar2 = iVar5;
          }
        }
      }
      else {
        do {
          iVar5 = *piVar22;
          if (iVar2 <= iVar5) {
            piVar6 = local_dc;
            puVar4 = puStack_f8;
            iVar2 = local_dc[0];
            while( true ) {
              piVar6 = piVar6 + 1;
              uVar24 = VectorShiftRight(CONCAT44(iVar2 + 1,iVar2 + 1),0x20);
              *puVar4 = uVar24;
              puVar4 = puVar4 + iVar1;
              if (piVar6 == piStack_e4) break;
              iVar2 = *piVar6;
            }
            iVar2 = iVar5;
          }
          local_dc[0] = local_dc[0] + 1;
          piVar22 = piVar22 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      iVar14 = 0;
      piVar18 = (int *)(local_64[0] * 4 * (local_a0[0] - iVar16) + (int)piVar18);
      iVar16 = local_a0[0];
      piVar22 = local_dc;
      iVar5 = local_64[0];
      piVar6 = local_64 + 1;
      do {
        bVar23 = iVar14 == iVar21;
        iVar20 = iVar16 * iVar5;
        iVar14 = iVar14 + 1;
        piVar13 = piVar22 + 1;
        *piVar22 = 0;
        if (bVar23) {
          return;
        }
        iVar5 = *piVar6;
        iVar3 = *piVar13;
        iVar16 = local_a0[iVar14];
        *piVar13 = iVar3 + 1;
        piVar18 = piVar18 + (iVar5 - iVar20);
        piVar22 = piVar13;
        piVar6 = piVar6 + 1;
      } while (iVar3 + 1 == iVar16);
    } while( true );
  }
  iVar16 = (int)*(char *)(param_2 + 4);
  if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar16 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar21 = FUN_000229a8(iVar16,8);
    *param_1 = iVar21;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar21 = param_3[2];
  pcVar19 = (char *)*param_3;
  uVar8 = iVar21 - 1;
  uVar12 = iVar21 - 4U & 0xfffffffb;
  bVar23 = uVar12 == 0;
  if (bVar23 || (iVar21 == 1 || uVar8 == 1)) {
    uVar12 = 1;
  }
  if (!bVar23 && 1 < uVar8) {
    uVar12 = 0;
  }
  if ((bVar23 || iVar21 != 1) && (!bVar23 && uVar8 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar13 = (int *)*param_1;
  iVar2 = param_1[6];
  piVar22 = &iStack_a4;
  piVar6 = &iStack_68;
  piVar18 = &iStack_e0;
  puVar7 = &local_11c;
  puVar9 = param_2;
  iVar1 = 0;
  while( true ) {
    iVar5 = param_3[6];
    iVar14 = (puVar9[8] + 1) - puVar9[7];
    iVar20 = puVar9[6];
    puVar7 = puVar7 + 1;
    *puVar7 = 0;
    piVar18 = piVar18 + 1;
    *piVar18 = iVar14;
    piVar22 = piVar22 + 1;
    *piVar22 = iVar20;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar21 * iVar5;
    if (iVar14 < 1) {
      iVar21 = 0;
      do {
        iVar21 = iVar21 + 1;
        piVar13[0] = 0;
        piVar13[1] = 0;
        piVar13 = piVar13 + iVar2 * 2;
      } while (iVar16 != iVar21);
      return;
    }
    puVar9 = puVar9 + 3;
    param_3 = param_3 + 3;
    if (iVar16 == iVar1 + 1) break;
    iVar1 = iVar1 + 1;
  }
  iVar21 = 0;
  piVar22 = (int *)*param_2;
  piVar18 = piVar13;
  do {
    bVar23 = iVar1 != iVar21;
    piVar18[0] = 0;
    piVar18[1] = 0;
    iVar21 = iVar21 + 1;
    piVar18 = piVar18 + iVar2 * 2;
  } while (bVar23);
  if (piVar22 == (int *)0x0) {
    return;
  }
  local_140 = 0;
  local_14c = -0x80000000;
  local_154 = local_118[0];
  do {
    uVar8 = local_140;
    iVar21 = local_154;
    while (*pcVar19 == '\0') {
      iVar21 = iVar21 + 1;
      piVar22 = piVar22 + local_a0[0];
      pcVar19 = pcVar19 + local_64[0];
      if (iVar21 == local_dc[0]) {
        local_118[0] = local_dc[0];
        goto LAB_00028496;
      }
      uVar8 = uVar12;
    }
    if (uVar8 != 0) {
      local_154 = iVar21;
    }
    piVar18 = local_118;
    local_14c = *piVar22;
    iVar21 = local_154;
    piVar6 = piVar13;
    while( true ) {
      piVar18 = piVar18 + 1;
      *piVar6 = iVar21 + 1;
      piVar6[1] = iVar21 + 1 >> 0x1f;
      piVar6 = piVar6 + iVar2 * 2;
      if (local_118 + iVar16 == piVar18) break;
      iVar21 = *piVar18;
    }
    local_140 = 1;
    do {
      if (param_4 == 0) {
        piVar18 = piVar22;
        pcVar10 = pcVar19;
        local_118[0] = local_154;
        do {
          if ((*pcVar10 != '\0') && (iVar21 = *piVar18, local_14c < iVar21)) {
            piVar6 = local_118;
            iVar5 = local_118[0];
            piVar15 = piVar13;
            iVar14 = 0;
            while( true ) {
              piVar6 = piVar6 + 1;
              uVar24 = VectorShiftRight(CONCAT44(iVar5 + 1,iVar5 + 1),0x20);
              *(undefined8 *)piVar15 = uVar24;
              piVar15 = piVar15 + iVar2 * 2;
              if (iVar1 <= iVar14) break;
              iVar5 = *piVar6;
              iVar14 = iVar14 + 1;
            }
            local_14c = iVar21;
          }
          local_118[0] = local_118[0] + 1;
          piVar18 = piVar18 + local_a0[0];
          pcVar10 = pcVar10 + local_64[0];
        } while (local_118[0] != local_dc[0]);
        piVar22 = (int *)((local_dc[0] - local_154) * local_a0[0] * 4 + (int)piVar22);
        pcVar19 = pcVar19 + (local_dc[0] - local_154) * local_64[0];
      }
      else {
        iVar21 = local_154;
        piVar18 = piVar22;
        do {
          while ((iVar5 = iVar21, *pcVar19 == '\0' || (iVar21 = *piVar18, iVar21 < local_14c))) {
            piVar18 = piVar18 + local_a0[0];
            iVar21 = iVar5 + 1;
            if (iVar5 + 1 == local_dc[0]) goto LAB_0002844c;
          }
          piVar6 = local_118;
          iVar14 = iVar5;
          iVar20 = 0;
          piVar15 = piVar13;
          while( true ) {
            piVar6 = piVar6 + 1;
            uVar24 = VectorShiftRight(CONCAT44(iVar14 + 1,iVar14 + 1),0x20);
            *(undefined8 *)piVar15 = uVar24;
            piVar15 = piVar15 + iVar2 * 2;
            if (iVar1 <= iVar20) break;
            iVar14 = *piVar6;
            iVar20 = iVar20 + 1;
          }
          piVar18 = piVar18 + local_a0[0];
          local_14c = iVar21;
          iVar21 = iVar5 + 1;
        } while (iVar5 + 1 != local_dc[0]);
LAB_0002844c:
        local_118[0] = iVar5 + 1;
        piVar22 = (int *)(local_a0[0] * 4 * (local_dc[0] - local_154) + (int)piVar22);
      }
LAB_00028496:
      iVar20 = 0;
      piVar6 = local_118;
      iVar21 = local_a0[0];
      iVar5 = local_64[0];
      iVar14 = local_dc[0];
      piVar18 = local_a0;
      do {
        piVar18 = piVar18 + 1;
        bVar23 = iVar20 == iVar1;
        iVar17 = iVar14 * iVar21;
        iVar20 = iVar20 + 1;
        iVar3 = iVar5 * iVar14;
        piVar15 = piVar6 + 1;
        *piVar6 = 0;
        if (bVar23) {
          return;
        }
        iVar11 = *piVar15;
        iVar21 = *piVar18;
        iVar14 = local_dc[iVar20];
        iVar5 = local_64[iVar20];
        *piVar15 = iVar11 + 1;
        piVar22 = piVar22 + (iVar21 - iVar17);
        pcVar19 = pcVar19 + (iVar5 - iVar3);
        piVar6 = piVar15;
      } while (iVar11 + 1 == iVar14);
      local_154 = local_118[0];
    } while (local_140 != 0);
  } while( true );
}
