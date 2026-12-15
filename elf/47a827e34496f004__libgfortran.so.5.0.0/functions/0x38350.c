// 功能：实现 _gfortran_mminloc0_8_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_8_r4
// 地址：0x38350
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc0_8_r4(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  undefined4 *puVar17;
  float *pfVar18;
  int iVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  int local_13c;
  undefined4 local_11c;
  int local_118 [8];
  int iStack_f8;
  int *piStack_f4;
  int iStack_f0;
  int iStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 != (undefined4 *)0x0) {
    iVar14 = (int)(char)param_2[4];
    if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    if (*param_1 == 0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar14 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      iVar19 = FUN_000229a8(iVar14,8);
      *param_1 = iVar19;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
    }
    iVar19 = param_3[2];
    pcVar15 = (char *)*param_3;
    bVar20 = (iVar19 - 4U & 0xfffffffb) == 0;
    if ((bVar20 || iVar19 != 1) && (!bVar20 && iVar19 != 2)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Funny sized logical array");
    }
    piVar11 = (int *)*param_1;
    iVar2 = param_1[6];
    piVar6 = &iStack_a4;
    piVar8 = &iStack_68;
    piVar4 = &iStack_e0;
    puVar17 = &local_11c;
    piVar7 = param_2;
    iVar1 = 0;
    while( true ) {
      iVar5 = param_3[6];
      iVar12 = (piVar7[8] + 1) - piVar7[7];
      iVar16 = piVar7[6];
      puVar17 = puVar17 + 1;
      *puVar17 = 0;
      piVar4 = piVar4 + 1;
      *piVar4 = iVar12;
      piVar6 = piVar6 + 1;
      *piVar6 = iVar16;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar19 * iVar5;
      if (iVar12 < 1) {
        iVar19 = 0;
        do {
          iVar19 = iVar19 + 1;
          piVar11[0] = 0;
          piVar11[1] = 0;
          piVar11 = piVar11 + iVar2 * 2;
        } while (iVar14 != iVar19);
        return;
      }
      piVar7 = piVar7 + 3;
      param_3 = param_3 + 3;
      if (iVar14 == iVar1 + 1) break;
      iVar1 = iVar1 + 1;
    }
    iVar14 = 0;
    pfVar18 = (float *)*param_2;
    piVar4 = piVar11;
    do {
      bVar20 = iVar1 != iVar14;
      piVar4[0] = 0;
      piVar4[1] = 0;
      iVar14 = iVar14 + 1;
      piVar4 = piVar4 + iVar2 * 2;
    } while (bVar20);
    if (pfVar18 == (float *)0x0) {
      return;
    }
    local_13c = 0;
    fVar22 = INFINITY;
    do {
      if (*pcVar15 != '\0') {
        if (piVar11[1] == 0 && *piVar11 == 0) {
          piVar4 = local_118;
          iVar14 = 0;
          piVar6 = piVar11;
          iVar19 = local_118[0];
          while( true ) {
            piVar4 = piVar4 + 1;
            uVar24 = VectorShiftRight(CONCAT44(iVar19 + 1,iVar19 + 1),0x20);
            *(undefined8 *)piVar6 = uVar24;
            piVar6 = piVar6 + iVar2 * 2;
            if (iVar1 <= iVar14) break;
            iVar19 = *piVar4;
            iVar14 = iVar14 + 1;
          }
          fVar21 = *pfVar18;
        }
        else {
          fVar21 = *pfVar18;
        }
        if (fVar21 <= fVar22) {
          piVar4 = local_118;
          piVar6 = piVar11;
          iVar14 = local_118[0];
          while( true ) {
            piVar4 = piVar4 + 1;
            *piVar6 = iVar14 + 1;
            piVar6[1] = iVar14 + 1 >> 0x1f;
            piVar6 = piVar6 + iVar2 * 2;
            if (iVar1 <= local_13c) break;
            iVar14 = *piVar4;
            local_13c = local_13c + 1;
          }
          local_13c = 1;
          if (param_4 != 0) goto LAB_00038452;
          goto LAB_00038586;
        }
      }
      local_118[0] = local_118[0] + 1;
      pfVar18 = pfVar18 + local_a0[0];
      pcVar15 = pcVar15 + local_64[0];
      fVar21 = fVar22;
      if (local_118[0] == local_dc[0]) {
        while( true ) {
          iVar12 = 0;
          piVar6 = local_118;
          iVar14 = local_a0[0];
          iVar19 = local_64[0];
          iVar5 = local_dc[0];
          piVar4 = local_a0;
          do {
            piVar4 = piVar4 + 1;
            bVar20 = iVar12 == iVar1;
            iVar13 = iVar5 * iVar14;
            iVar12 = iVar12 + 1;
            iVar16 = iVar19 * iVar5;
            piVar8 = piVar6 + 1;
            *piVar6 = 0;
            if (bVar20) {
              return;
            }
            iVar9 = *piVar8;
            iVar14 = *piVar4;
            iVar5 = local_dc[iVar12];
            iVar19 = local_64[iVar12];
            *piVar8 = iVar9 + 1;
            pfVar18 = pfVar18 + (iVar14 - iVar13);
            pcVar15 = pcVar15 + (iVar19 - iVar16);
            piVar6 = piVar8;
          } while (iVar9 + 1 == iVar5);
          fVar22 = fVar21;
          if (local_13c == 0) break;
          if (param_4 == 0) {
LAB_00038586:
            pfVar3 = pfVar18;
            pcVar10 = pcVar15;
            iVar14 = local_118[0];
            do {
              if ((*pcVar10 != '\0') && (fVar22 = *pfVar3, fVar22 < fVar21)) {
                piVar4 = local_118;
                iVar19 = iVar14;
                piVar6 = piVar11;
                iVar5 = 0;
                while( true ) {
                  piVar4 = piVar4 + 1;
                  uVar24 = VectorShiftRight(CONCAT44(iVar19 + 1,iVar19 + 1),0x20);
                  *(undefined8 *)piVar6 = uVar24;
                  piVar6 = piVar6 + iVar2 * 2;
                  if (iVar1 <= iVar5) break;
                  iVar19 = *piVar4;
                  iVar5 = iVar5 + 1;
                }
                fVar21 = fVar22;
              }
              iVar14 = iVar14 + 1;
              pfVar3 = pfVar3 + local_a0[0];
              pcVar10 = pcVar10 + local_64[0];
            } while (iVar14 != local_dc[0]);
            pfVar18 = (float *)((local_dc[0] - local_118[0]) * local_a0[0] * 4 + (int)pfVar18);
            pcVar15 = pcVar15 + (local_dc[0] - local_118[0]) * local_64[0];
            local_118[0] = iVar14;
          }
          else {
LAB_00038452:
            pfVar3 = pfVar18;
            iVar14 = local_118[0];
            do {
              if ((*pcVar15 != '\0') && (fVar22 = *pfVar3, fVar22 <= fVar21)) {
                piVar4 = local_118;
                iVar19 = iVar14;
                piVar6 = piVar11;
                iVar5 = 0;
                while( true ) {
                  piVar4 = piVar4 + 1;
                  uVar24 = VectorShiftRight(CONCAT44(iVar19 + 1,iVar19 + 1),0x20);
                  *(undefined8 *)piVar6 = uVar24;
                  piVar6 = piVar6 + iVar2 * 2;
                  if (iVar1 <= iVar5) break;
                  iVar19 = *piVar4;
                  iVar5 = iVar5 + 1;
                }
                fVar21 = fVar22;
              }
              iVar14 = iVar14 + 1;
              pfVar3 = pfVar3 + local_a0[0];
            } while (iVar14 != local_dc[0]);
            pfVar18 = (float *)(local_a0[0] * 4 * (local_dc[0] - local_118[0]) + (int)pfVar18);
            local_118[0] = iVar14;
          }
        }
      }
    } while( true );
  }
  iVar14 = (int)(char)param_2[4];
  iStack_f0 = param_4;
  if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_f4 = (int *)*param_1;
  if ((int *)*param_1 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar14 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_f4 = (int *)FUN_000229a8(iVar14,8);
    *param_1 = (int)piStack_f4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    piStack_f4 = (int *)*param_1;
  }
  iVar1 = param_1[6];
  piVar8 = &iStack_68;
  piVar4 = &iStack_a4;
  piVar6 = &iStack_e0;
  piVar7 = param_2;
  iVar19 = 0;
  while( true ) {
    iVar5 = piVar7[6];
    iVar2 = (piVar7[8] + 1) - piVar7[7];
    piVar6 = piVar6 + 1;
    *piVar6 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar2;
    piVar8 = piVar8 + 1;
    *piVar8 = iVar5;
    if (iVar2 < 1) {
      iVar19 = 0;
      do {
        iVar19 = iVar19 + 1;
        piStack_f4[0] = 0;
        piStack_f4[1] = 0;
        piStack_f4 = piStack_f4 + iVar1 * 2;
      } while (iVar14 != iVar19);
      return;
    }
    piVar7 = piVar7 + 3;
    if (iVar14 == iVar19 + 1) break;
    iVar19 = iVar19 + 1;
  }
  pfVar18 = (float *)*param_2;
  iVar2 = 0;
  piVar4 = piStack_f4;
  do {
    bVar20 = iVar19 != iVar2;
    *piVar4 = 1;
    piVar4[1] = 0;
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + iVar1 * 2;
  } while (bVar20);
  if (pfVar18 == (float *)0x0) {
    return;
  }
  piVar4 = local_dc + iVar14;
  piStack_e8 = local_dc;
  iStack_f8 = 0;
  iStack_ec = local_64[0];
  piStack_e4 = local_64 + 1;
  fVar22 = INFINITY;
  fVar21 = *pfVar18;
LAB_0003823a:
  fVar23 = fVar21;
  iVar14 = iStack_f8;
  iVar2 = local_dc[0];
  while (fVar22 < fVar23) {
    iVar2 = iVar2 + 1;
    pfVar18 = pfVar18 + local_64[0];
    if (iVar2 == local_a0[0]) {
      local_dc[0] = local_a0[0];
      fVar23 = fVar22;
      goto LAB_000381f0;
    }
    iVar14 = 1;
    fVar23 = *pfVar18;
  }
  iVar5 = local_dc[0];
  if (iVar14 != 0) {
    iVar5 = iVar2;
  }
  piVar6 = local_dc;
  iVar14 = iVar5;
  piVar8 = piStack_f4;
  while( true ) {
    piVar6 = piVar6 + 1;
    *piVar8 = iVar14 + 1;
    piVar8[1] = iVar14 + 1 >> 0x1f;
    piVar8 = piVar8 + iVar1 * 2;
    if (piVar6 == piVar4) break;
    iVar14 = *piVar6;
  }
  fVar21 = fVar23;
  if (iStack_f0 != 0) goto LAB_000381c8;
  do {
    local_dc[0] = iVar5;
    pfVar3 = pfVar18;
    while( true ) {
      if (fVar21 < fVar23) {
        piVar6 = local_dc;
        iVar14 = local_dc[0];
        piVar8 = piStack_f4;
        while( true ) {
          piVar6 = piVar6 + 1;
          *piVar8 = iVar14 + 1;
          piVar8[1] = iVar14 + 1 >> 0x1f;
          piVar8 = piVar8 + iVar1 * 2;
          if (piVar4 == piVar6) break;
          iVar14 = *piVar6;
        }
        fVar23 = fVar21;
      }
      local_dc[0] = local_dc[0] + 1;
      pfVar3 = pfVar3 + local_64[0];
      if (local_dc[0] == local_a0[0]) break;
      fVar21 = *pfVar3;
    }
    while( true ) {
      iStack_f8 = 1;
      pfVar18 = (float *)(local_64[0] * 4 * (local_a0[0] - iVar5) + (int)pfVar18);
LAB_000381f0:
      iVar5 = 0;
      iVar14 = local_a0[0];
      piVar6 = local_dc;
      iVar2 = local_64[0];
      piVar8 = local_64 + 1;
      do {
        bVar20 = iVar5 == iVar19;
        iVar12 = iVar14 * iVar2;
        iVar5 = iVar5 + 1;
        piVar7 = piVar6 + 1;
        *piVar6 = 0;
        if (bVar20) {
          return;
        }
        iVar2 = *piVar8;
        iVar16 = *piVar7;
        iVar14 = local_a0[iVar5];
        *piVar7 = iVar16 + 1;
        pfVar18 = pfVar18 + (iVar2 - iVar12);
        piVar6 = piVar7;
        piVar8 = piVar8 + 1;
      } while (iVar16 + 1 == iVar14);
      fVar21 = *pfVar18;
      fVar22 = fVar23;
      if (iStack_f8 == 0) goto LAB_0003823a;
      iVar5 = local_dc[0];
      if (iStack_f0 == 0) break;
LAB_000381c8:
      local_dc[0] = iVar5;
      pfVar3 = pfVar18;
      while( true ) {
        if (fVar21 <= fVar23) {
          piVar6 = local_dc;
          iVar14 = local_dc[0];
          piVar8 = piStack_f4;
          while( true ) {
            piVar6 = piVar6 + 1;
            *piVar8 = iVar14 + 1;
            piVar8[1] = iVar14 + 1 >> 0x1f;
            piVar8 = piVar8 + iVar1 * 2;
            if (piVar4 == piVar6) break;
            iVar14 = *piVar6;
          }
          fVar23 = fVar21;
        }
        local_dc[0] = local_dc[0] + 1;
        pfVar3 = pfVar3 + local_64[0];
        if (local_dc[0] == local_a0[0]) break;
        fVar21 = *pfVar3;
      }
    }
  } while( true );
}
