// 功能：实现 _gfortran_mmaxloc0_8_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_8_i2
// 地址：0x277e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxloc0_8_i2(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  short sVar22;
  int *piVar23;
  int iVar24;
  short *psVar25;
  bool bVar26;
  undefined8 uVar27;
  int local_154;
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
    iVar18 = (int)*(char *)(param_2 + 4);
    iStack_f4 = param_4;
    if (iVar18 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puStack_f8 = (undefined8 *)*param_1;
    if ((undefined8 *)*param_1 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar18 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puStack_f8 = (undefined8 *)FUN_000229a8(iVar18,8);
      *param_1 = (int)puStack_f8;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puStack_f8 = (undefined8 *)*param_1;
    }
    iVar2 = param_1[6];
    piVar23 = &iStack_68;
    piVar7 = &iStack_a4;
    piVar9 = &iStack_e0;
    puVar10 = param_2;
    iVar24 = 0;
    while( true ) {
      iVar6 = puVar10[6];
      iVar3 = (puVar10[8] + 1) - puVar10[7];
      piVar9 = piVar9 + 1;
      *piVar9 = 0;
      piVar7 = piVar7 + 1;
      *piVar7 = iVar3;
      piVar23 = piVar23 + 1;
      *piVar23 = iVar6;
      if (iVar3 < 1) {
        iVar24 = 0;
        do {
          iVar24 = iVar24 + 1;
          *puStack_f8 = 0;
          puStack_f8 = puStack_f8 + iVar2;
        } while (iVar18 != iVar24);
        return;
      }
      puVar10 = puVar10 + 3;
      if (iVar18 == iVar24 + 1) break;
      iVar24 = iVar24 + 1;
    }
    psVar25 = (short *)*param_2;
    iVar3 = 0;
    puVar5 = puStack_f8;
    do {
      bVar26 = iVar24 != iVar3;
      *(undefined4 *)puVar5 = 1;
      *(undefined4 *)((int)puVar5 + 4) = 0;
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + iVar2;
    } while (bVar26);
    if (psVar25 == (short *)0x0) {
      return;
    }
    sVar22 = -0x8000;
    piStack_ec = local_dc;
    iStack_f0 = local_64[0];
    piStack_e4 = local_dc + iVar18;
    piStack_e8 = local_64 + 1;
    do {
      iVar18 = local_dc[0];
      psVar8 = psVar25;
      if (iStack_f4 == 0) {
        sVar1 = *psVar25;
        if (sVar22 < *psVar25) goto LAB_0002773a;
        while( true ) {
          local_dc[0] = local_dc[0] + 1;
          psVar8 = psVar8 + local_64[0];
          if (local_dc[0] == local_a0[0]) break;
          sVar1 = *psVar8;
          if (sVar22 < *psVar8) {
LAB_0002773a:
            sVar22 = sVar1;
            piVar7 = local_dc;
            puVar5 = puStack_f8;
            iVar3 = local_dc[0];
            while( true ) {
              piVar7 = piVar7 + 1;
              uVar27 = VectorShiftRight(CONCAT44(iVar3 + 1,iVar3 + 1),0x20);
              *puVar5 = uVar27;
              puVar5 = puVar5 + iVar2;
              if (piStack_e4 == piVar7) break;
              iVar3 = *piVar7;
            }
          }
        }
      }
      else {
        do {
          sVar1 = *psVar8;
          if (sVar22 <= sVar1) {
            piVar7 = local_dc;
            puVar5 = puStack_f8;
            iVar3 = local_dc[0];
            while( true ) {
              piVar7 = piVar7 + 1;
              uVar27 = VectorShiftRight(CONCAT44(iVar3 + 1,iVar3 + 1),0x20);
              *puVar5 = uVar27;
              puVar5 = puVar5 + iVar2;
              sVar22 = sVar1;
              if (piVar7 == piStack_e4) break;
              iVar3 = *piVar7;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          psVar8 = psVar8 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      iVar6 = 0;
      psVar25 = (short *)(local_64[0] * 2 * (local_a0[0] - iVar18) + (int)psVar25);
      iVar18 = local_a0[0];
      piVar7 = local_dc;
      iVar3 = local_64[0];
      piVar9 = local_64 + 1;
      do {
        bVar26 = iVar6 == iVar24;
        iVar17 = iVar18 * iVar3;
        iVar6 = iVar6 + 1;
        piVar23 = piVar7 + 1;
        *piVar7 = 0;
        if (bVar26) {
          return;
        }
        iVar3 = *piVar9;
        iVar21 = *piVar23;
        iVar18 = local_a0[iVar6];
        *piVar23 = iVar21 + 1;
        psVar25 = psVar25 + (iVar3 - iVar17);
        piVar7 = piVar23;
        piVar9 = piVar9 + 1;
      } while (iVar21 + 1 == iVar18);
    } while( true );
  }
  iVar18 = (int)*(char *)(param_2 + 4);
  if (iVar18 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar18 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar24 = FUN_000229a8(iVar18,8);
    *param_1 = iVar24;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar24 = param_3[2];
  pcVar20 = (char *)*param_3;
  uVar11 = iVar24 - 1;
  uVar15 = iVar24 - 4U & 0xfffffffb;
  bVar26 = uVar15 == 0;
  if (bVar26 || (iVar24 == 1 || uVar11 == 1)) {
    uVar15 = 1;
  }
  if (!bVar26 && 1 < uVar11) {
    uVar15 = 0;
  }
  if ((bVar26 || iVar24 != 1) && (!bVar26 && uVar11 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar16 = (int *)*param_1;
  iVar3 = param_1[6];
  piVar9 = &iStack_a4;
  piVar23 = &iStack_68;
  piVar7 = &iStack_e0;
  puVar10 = &local_11c;
  puVar12 = param_2;
  iVar2 = 0;
  while( true ) {
    iVar6 = param_3[6];
    iVar17 = (puVar12[8] + 1) - puVar12[7];
    iVar21 = puVar12[6];
    puVar10 = puVar10 + 1;
    *puVar10 = 0;
    piVar7 = piVar7 + 1;
    *piVar7 = iVar17;
    piVar9 = piVar9 + 1;
    *piVar9 = iVar21;
    piVar23 = piVar23 + 1;
    *piVar23 = iVar24 * iVar6;
    if (iVar17 < 1) {
      iVar24 = 0;
      do {
        iVar24 = iVar24 + 1;
        piVar16[0] = 0;
        piVar16[1] = 0;
        piVar16 = piVar16 + iVar3 * 2;
      } while (iVar18 != iVar24);
      return;
    }
    puVar12 = puVar12 + 3;
    param_3 = param_3 + 3;
    if (iVar18 == iVar2 + 1) break;
    iVar2 = iVar2 + 1;
  }
  iVar24 = 0;
  psVar25 = (short *)*param_2;
  piVar7 = piVar16;
  do {
    bVar26 = iVar2 != iVar24;
    piVar7[0] = 0;
    piVar7[1] = 0;
    iVar24 = iVar24 + 1;
    piVar7 = piVar7 + iVar3 * 2;
  } while (bVar26);
  if (psVar25 == (short *)0x0) {
    return;
  }
  local_140 = 0;
  sVar22 = -0x8000;
  local_154 = local_118[0];
  do {
    uVar11 = local_140;
    iVar24 = local_154;
    while (*pcVar20 == '\0') {
      iVar24 = iVar24 + 1;
      psVar25 = psVar25 + local_a0[0];
      pcVar20 = pcVar20 + local_64[0];
      if (iVar24 == local_dc[0]) {
        local_118[0] = local_dc[0];
        goto LAB_000279aa;
      }
      uVar11 = uVar15;
    }
    if (uVar11 != 0) {
      local_154 = iVar24;
    }
    piVar7 = local_118;
    sVar22 = *psVar25;
    iVar24 = local_154;
    piVar9 = piVar16;
    while( true ) {
      piVar7 = piVar7 + 1;
      *piVar9 = iVar24 + 1;
      piVar9[1] = iVar24 + 1 >> 0x1f;
      piVar9 = piVar9 + iVar3 * 2;
      if (local_118 + iVar18 == piVar7) break;
      iVar24 = *piVar7;
    }
    local_140 = 1;
    do {
      if (param_4 == 0) {
        psVar8 = psVar25;
        pcVar13 = pcVar20;
        local_118[0] = local_154;
        do {
          if ((*pcVar13 != '\0') && (sVar1 = *psVar8, sVar22 < sVar1)) {
            piVar7 = local_118;
            iVar24 = local_118[0];
            piVar9 = piVar16;
            iVar6 = 0;
            while( true ) {
              piVar7 = piVar7 + 1;
              uVar27 = VectorShiftRight(CONCAT44(iVar24 + 1,iVar24 + 1),0x20);
              *(undefined8 *)piVar9 = uVar27;
              piVar9 = piVar9 + iVar3 * 2;
              if (iVar2 <= iVar6) break;
              iVar24 = *piVar7;
              iVar6 = iVar6 + 1;
            }
            sVar22 = sVar1;
          }
          local_118[0] = local_118[0] + 1;
          psVar8 = psVar8 + local_a0[0];
          pcVar13 = pcVar13 + local_64[0];
        } while (local_118[0] != local_dc[0]);
        psVar25 = (short *)((local_dc[0] - local_154) * local_a0[0] * 2 + (int)psVar25);
        pcVar20 = pcVar20 + (local_dc[0] - local_154) * local_64[0];
      }
      else {
        iVar24 = local_154;
        psVar8 = psVar25;
        do {
          while ((iVar6 = iVar24, *pcVar20 == '\0' || (sVar1 = *psVar8, sVar1 < sVar22))) {
            psVar8 = psVar8 + local_a0[0];
            iVar24 = iVar6 + 1;
            if (iVar6 + 1 == local_dc[0]) goto LAB_0002795e;
          }
          piVar7 = local_118;
          iVar24 = iVar6;
          iVar17 = 0;
          piVar9 = piVar16;
          while( true ) {
            piVar7 = piVar7 + 1;
            uVar27 = VectorShiftRight(CONCAT44(iVar24 + 1,iVar24 + 1),0x20);
            *(undefined8 *)piVar9 = uVar27;
            piVar9 = piVar9 + iVar3 * 2;
            if (iVar2 <= iVar17) break;
            iVar24 = *piVar7;
            iVar17 = iVar17 + 1;
          }
          psVar8 = psVar8 + local_a0[0];
          iVar24 = iVar6 + 1;
          sVar22 = sVar1;
        } while (iVar6 + 1 != local_dc[0]);
LAB_0002795e:
        local_118[0] = iVar6 + 1;
        psVar25 = (short *)(local_a0[0] * 2 * (local_dc[0] - local_154) + (int)psVar25);
      }
LAB_000279aa:
      iVar21 = 0;
      piVar9 = local_118;
      iVar24 = local_a0[0];
      iVar6 = local_64[0];
      iVar17 = local_dc[0];
      piVar7 = local_a0;
      do {
        piVar7 = piVar7 + 1;
        bVar26 = iVar21 == iVar2;
        iVar19 = iVar17 * iVar24;
        iVar21 = iVar21 + 1;
        iVar4 = iVar6 * iVar17;
        piVar23 = piVar9 + 1;
        *piVar9 = 0;
        if (bVar26) {
          return;
        }
        iVar14 = *piVar23;
        iVar24 = *piVar7;
        iVar17 = local_dc[iVar21];
        iVar6 = local_64[iVar21];
        *piVar23 = iVar14 + 1;
        psVar25 = psVar25 + (iVar24 - iVar19);
        pcVar20 = pcVar20 + (iVar6 - iVar4);
        piVar9 = piVar23;
      } while (iVar14 + 1 == iVar17);
      local_154 = local_118[0];
    } while (local_140 != 0);
  } while( true );
}
