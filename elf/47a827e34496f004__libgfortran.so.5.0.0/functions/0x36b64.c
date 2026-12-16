// 功能：实现 _gfortran_mminloc0_8_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_8_i4
// 地址：0x36b64
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc0_8_i4(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  undefined8 uVar24;
  uint local_148;
  int local_140;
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
      FUN_000223d8(param_1,param_2,"MINLOC");
      puStack_f8 = (undefined8 *)*param_1;
    }
    iVar1 = param_1[6];
    piVar6 = &iStack_68;
    piVar18 = &iStack_a4;
    piVar22 = &iStack_e0;
    puVar8 = param_2;
    iVar21 = 0;
    while( true ) {
      iVar5 = puVar8[6];
      iVar2 = (puVar8[8] + 1) - puVar8[7];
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
      puVar8 = puVar8 + 3;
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
    iVar2 = 0x7fffffff;
    piStack_ec = local_dc;
    piStack_e4 = local_dc + iVar16;
    iStack_f0 = local_64[0];
    piStack_e8 = local_64 + 1;
    do {
      iVar16 = local_dc[0];
      piVar22 = piVar18;
      if (iStack_f4 == 0) {
        iVar5 = *piVar18;
        if (iVar5 < iVar2) goto LAB_00036ab8;
        while( true ) {
          local_dc[0] = local_dc[0] + 1;
          piVar22 = piVar22 + local_64[0];
          if (local_dc[0] == local_a0[0]) break;
          iVar5 = *piVar22;
          if (iVar5 < iVar2) {
LAB_00036ab8:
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
          if (iVar5 <= iVar2) {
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
      iVar15 = 0;
      piVar18 = (int *)(local_64[0] * 4 * (local_a0[0] - iVar16) + (int)piVar18);
      iVar16 = local_a0[0];
      piVar22 = local_dc;
      iVar5 = local_64[0];
      piVar6 = local_64 + 1;
      do {
        bVar23 = iVar15 == iVar21;
        iVar20 = iVar16 * iVar5;
        iVar15 = iVar15 + 1;
        piVar14 = piVar22 + 1;
        *piVar22 = 0;
        if (bVar23) {
          return;
        }
        iVar5 = *piVar6;
        iVar3 = *piVar14;
        iVar16 = local_a0[iVar15];
        *piVar14 = iVar3 + 1;
        piVar18 = piVar18 + (iVar5 - iVar20);
        piVar22 = piVar14;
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
    FUN_000223d8(param_1,param_2,"MINLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
  }
  iVar21 = param_3[2];
  pcVar19 = (char *)*param_3;
  uVar9 = iVar21 - 1;
  uVar13 = iVar21 - 4U & 0xfffffffb;
  bVar23 = uVar13 == 0;
  if (bVar23 || (iVar21 == 1 || uVar9 == 1)) {
    uVar13 = 1;
  }
  if (!bVar23 && 1 < uVar9) {
    uVar13 = 0;
  }
  if ((bVar23 || iVar21 != 1) && (!bVar23 && uVar9 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar14 = (int *)*param_1;
  iVar2 = param_1[6];
  piVar22 = &iStack_a4;
  piVar6 = &iStack_68;
  piVar18 = &iStack_e0;
  puVar8 = &local_11c;
  puVar10 = param_2;
  iVar1 = 0;
  while( true ) {
    iVar5 = param_3[6];
    iVar15 = (puVar10[8] + 1) - puVar10[7];
    iVar20 = puVar10[6];
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
    piVar18 = piVar18 + 1;
    *piVar18 = iVar15;
    piVar22 = piVar22 + 1;
    *piVar22 = iVar20;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar21 * iVar5;
    if (iVar15 < 1) {
      iVar21 = 0;
      do {
        iVar21 = iVar21 + 1;
        piVar14[0] = 0;
        piVar14[1] = 0;
        piVar14 = piVar14 + iVar2 * 2;
      } while (iVar16 != iVar21);
      return;
    }
    puVar10 = puVar10 + 3;
    param_3 = param_3 + 3;
    if (iVar16 == iVar1 + 1) break;
    iVar1 = iVar1 + 1;
  }
  iVar21 = 0;
  piVar22 = (int *)*param_2;
  piVar18 = piVar14;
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
  local_148 = 0;
  local_140 = 0x7fffffff;
LAB_00036cfe:
  uVar9 = local_148;
  iVar21 = local_118[0];
  while (*pcVar19 == '\0') {
    iVar21 = iVar21 + 1;
    piVar22 = piVar22 + local_a0[0];
    pcVar19 = pcVar19 + local_64[0];
    if (iVar21 == local_dc[0]) {
      local_118[0] = local_dc[0];
      goto LAB_00036c9a;
    }
    uVar9 = uVar13;
  }
  if (uVar9 != 0) {
    local_118[0] = iVar21;
  }
  local_140 = *piVar22;
  piVar18 = local_118;
  iVar21 = local_118[0];
  piVar6 = piVar14;
  while( true ) {
    piVar18 = piVar18 + 1;
    *piVar6 = iVar21 + 1;
    piVar6[1] = iVar21 + 1 >> 0x1f;
    piVar6 = piVar6 + iVar2 * 2;
    if (local_118 + iVar16 == piVar18) break;
    iVar21 = *piVar18;
  }
  local_148 = 1;
  if (param_4 != 0) goto LAB_00036c7a;
  do {
    piVar18 = piVar22;
    pcVar12 = pcVar19;
    iVar21 = local_118[0];
    do {
      if ((*pcVar12 != '\0') && (iVar5 = *piVar18, iVar5 < local_140)) {
        piVar6 = local_118;
        iVar15 = iVar21;
        piVar7 = piVar14;
        iVar20 = 0;
        while( true ) {
          piVar6 = piVar6 + 1;
          uVar24 = VectorShiftRight(CONCAT44(iVar15 + 1,iVar15 + 1),0x20);
          *(undefined8 *)piVar7 = uVar24;
          piVar7 = piVar7 + iVar2 * 2;
          if (iVar1 <= iVar20) break;
          iVar15 = *piVar6;
          iVar20 = iVar20 + 1;
        }
        local_140 = iVar5;
      }
      iVar21 = iVar21 + 1;
      piVar18 = piVar18 + local_a0[0];
      pcVar12 = pcVar12 + local_64[0];
    } while (iVar21 != local_dc[0]);
    piVar22 = (int *)((local_dc[0] - local_118[0]) * local_a0[0] * 4 + (int)piVar22);
    pcVar19 = pcVar19 + (local_dc[0] - local_118[0]) * local_64[0];
    local_118[0] = iVar21;
LAB_00036c9a:
    while( true ) {
      iVar20 = 0;
      piVar6 = local_118;
      iVar21 = local_a0[0];
      iVar5 = local_64[0];
      iVar15 = local_dc[0];
      piVar18 = local_a0;
      do {
        piVar18 = piVar18 + 1;
        bVar23 = iVar20 == iVar1;
        iVar17 = iVar15 * iVar21;
        iVar20 = iVar20 + 1;
        iVar3 = iVar5 * iVar15;
        piVar7 = piVar6 + 1;
        *piVar6 = 0;
        if (bVar23) {
          return;
        }
        iVar11 = *piVar7;
        iVar21 = *piVar18;
        iVar15 = local_dc[iVar20];
        iVar5 = local_64[iVar20];
        *piVar7 = iVar11 + 1;
        piVar22 = piVar22 + (iVar21 - iVar17);
        pcVar19 = pcVar19 + (iVar5 - iVar3);
        piVar6 = piVar7;
      } while (iVar11 + 1 == iVar15);
      if (local_148 == 0) goto LAB_00036cfe;
      if (param_4 == 0) break;
LAB_00036c7a:
      piVar18 = piVar22;
      iVar21 = local_118[0];
      do {
        if ((*pcVar19 != '\0') && (iVar5 = *piVar18, iVar5 <= local_140)) {
          piVar6 = local_118;
          iVar15 = 0;
          piVar7 = piVar14;
          iVar20 = iVar21;
          while( true ) {
            piVar6 = piVar6 + 1;
            uVar24 = VectorShiftRight(CONCAT44(iVar20 + 1,iVar20 + 1),0x20);
            *(undefined8 *)piVar7 = uVar24;
            piVar7 = piVar7 + iVar2 * 2;
            if (iVar1 <= iVar15) break;
            iVar20 = *piVar6;
            iVar15 = iVar15 + 1;
          }
          local_140 = iVar5;
        }
        iVar21 = iVar21 + 1;
        piVar18 = piVar18 + local_a0[0];
      } while (iVar21 != local_dc[0]);
      piVar22 = (int *)(local_a0[0] * 4 * (local_dc[0] - local_118[0]) + (int)piVar22);
      local_118[0] = iVar21;
    }
  } while( true );
}
