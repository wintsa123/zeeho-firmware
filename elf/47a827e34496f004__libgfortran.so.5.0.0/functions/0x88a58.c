// 功能：实现 _gfortran_mfindloc1_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_00023b80、FUN_000229a8、FUN_000223fc、_gfortran_compare_string_char4，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_00088dd0，根据条件分支处理。
// 名称：_gfortran_mfindloc1_s4
// 地址：0x88a58
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_mfindloc1_s4
               (int *param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 *param_5,
               int param_6,int param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  char *pcVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar20 = *param_4;
  cVar1 = (char)param_2[4];
  iVar24 = (int)cVar1;
  iVar14 = iVar20 + -1;
  iVar10 = iVar24 + -1;
  if (iVar24 < iVar20 || iVar14 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar20,iVar24);
  }
  pcVar26 = (char *)*param_5;
  iVar23 = param_5[2];
  iVar2 = param_5[iVar14 * 3 + 6];
  iVar22 = param_2[iVar14 * 3 + 8];
  bVar27 = (iVar23 - 4U & 0xfffffffb) == 0;
  bVar28 = iVar23 != 2;
  bVar29 = iVar23 != 1;
  iVar3 = param_2[iVar14 * 3 + 7];
  iVar4 = param_2[iVar14 * 3 + 6];
  iVar5 = iVar4;
  if (bVar27 || (!bVar29 || !bVar28)) {
    iVar5 = 1;
  }
  if (!bVar27 && (bVar29 && bVar28)) {
    iVar5 = 0;
  }
  if ((bVar27 || bVar29) && (!bVar27 && bVar28)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(iVar5,"Funny sized logical array");
  }
  if (iVar14 != 0) {
    piVar8 = aiStack_e0;
    piVar18 = aiStack_a4;
    puVar7 = param_5;
    piVar6 = param_2;
    piVar12 = local_118;
    do {
      iVar14 = puVar7[6];
      piVar11 = piVar6 + 3;
      iVar5 = piVar6[8];
      puVar7 = puVar7 + 3;
      piVar8 = piVar8 + 1;
      *piVar8 = piVar6[6];
      piVar18 = piVar18 + 1;
      *piVar18 = iVar23 * iVar14;
      iVar14 = (iVar5 + 1) - piVar6[7];
      if (iVar14 < 0) {
        *piVar12 = 0;
      }
      else {
        *piVar12 = iVar14;
      }
      piVar6 = piVar11;
      piVar12 = piVar12 + 1;
    } while (param_2 + iVar20 * 3 + -3 != piVar11);
  }
  if (iVar20 < iVar24) {
    iVar14 = iVar20 + 0x3fffffff;
    piVar8 = aiStack_e0 + iVar14;
    piVar18 = aiStack_a4 + iVar14;
    param_5 = param_5 + iVar20 * 3;
    piVar6 = local_118 + iVar14;
    piVar12 = param_2 + iVar20 * 3;
    do {
      iVar14 = param_5[6];
      piVar11 = piVar12 + 3;
      iVar20 = piVar12[8];
      param_5 = param_5 + 3;
      piVar8 = piVar8 + 1;
      *piVar8 = piVar12[6];
      piVar18 = piVar18 + 1;
      *piVar18 = iVar23 * iVar14;
      iVar14 = (iVar20 + 1) - piVar12[7];
      if (iVar14 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar14;
      }
      piVar6 = piVar6 + 1;
      piVar12 = piVar11;
    } while (piVar11 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (iVar10 < 1) {
      *(char *)(param_1 + 4) = (char)iVar10;
      param_1[1] = 0;
      iVar14 = local_118[iVar24 + -2];
      iVar20 = param_1[(iVar24 + -2) * 3 + 6];
      puVar25 = (uint *)FUN_000229a8(iVar20 * iVar14,4);
      *param_1 = (int)puVar25;
      if (iVar20 * iVar14 == 0) goto LAB_00088dd0;
      goto LAB_00088bce;
    }
    piVar8 = &iStack_11c;
    iVar14 = 1;
    piVar18 = param_1;
    while( true ) {
      piVar8 = piVar8 + 1;
      iVar20 = *piVar8;
      piVar18[6] = iVar14;
      piVar18[7] = 0;
      piVar18[8] = iVar20 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar18 + 3) break;
      iVar14 = iVar14 * iVar20;
      piVar18 = piVar18 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar10;
    iVar20 = local_118[iVar24 + -2];
    param_1[1] = 0;
    iVar24 = param_1[(iVar24 + -2) * 3 + 6];
    iVar14 = FUN_000229a8(iVar24 * iVar20,4);
    *param_1 = iVar14;
    if (iVar24 * iVar20 == 0) {
LAB_00088dd0:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
LAB_00088b98:
    piVar18 = &iStack_11c;
    iVar14 = 0;
    puVar7 = &uStack_158;
    piVar8 = &iStack_68;
    piVar6 = param_1;
    do {
      piVar18 = piVar18 + 1;
      iVar20 = *piVar18;
      iVar24 = piVar6[6];
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar24;
      if (iVar20 < 1) {
        return;
      }
      iVar14 = iVar14 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar14 < iVar10);
  }
  else {
    if ((char)param_1[4] != iVar10) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar10);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_118,"return value","FINDLOC");
    }
    if (0 < iVar10) goto LAB_00088b98;
  }
  puVar25 = (uint *)*param_1;
LAB_00088bce:
  iVar23 = iVar23 * iVar2;
  uVar15 = (iVar22 + 1) - iVar3;
  iVar4 = param_7 * 4 * iVar4;
  uVar16 = uVar15 & ~((int)uVar15 >> 0x1f);
  iVar20 = *param_2;
  iVar14 = local_154[0];
  do {
    if (param_6 == 0) {
      if (0 < (int)uVar15) {
        uVar19 = 1;
        pcVar21 = pcVar26;
        iVar24 = iVar20;
        do {
          if ((*pcVar21 != '\0') &&
             (iVar5 = _gfortran_compare_string_char4(param_7,iVar24,param_8,param_3), iVar5 == 0))
          goto LAB_00088c82;
          uVar19 = uVar19 + 1;
          iVar24 = iVar24 + iVar4;
          pcVar21 = pcVar21 + iVar23;
        } while ((int)uVar19 <= (int)uVar16);
      }
    }
    else {
      iVar24 = iVar20 + iVar4 * (uVar16 - 1);
      if (0 < (int)uVar15) {
        pcVar21 = pcVar26 + iVar23 * (uVar16 - 2);
        uVar19 = uVar16;
        do {
          if ((pcVar21[iVar23] != '\0') &&
             (iVar5 = _gfortran_compare_string_char4(param_7,iVar24,param_8,param_3), iVar5 == 0))
          goto LAB_00088c82;
          uVar19 = uVar19 - 1;
          iVar24 = iVar24 - iVar4;
          pcVar21 = pcVar21 + -iVar23;
        } while (uVar19 != 0);
      }
    }
    uVar19 = 0;
LAB_00088c82:
    *puVar25 = uVar19;
    iVar14 = iVar14 + 1;
    iVar20 = iVar20 + param_7 * aiStack_e0[1] * 4;
    puVar25 = puVar25 + local_64[0];
    pcVar26 = pcVar26 + aiStack_a4[1];
    if (iVar14 == local_118[0]) {
      iVar24 = 0;
      iVar5 = aiStack_a4[1];
      iVar2 = local_118[0];
      piVar8 = local_154;
      iVar3 = local_64[0];
      iVar22 = aiStack_e0[1];
      while( true ) {
        iVar9 = iVar24 + 1;
        piVar18 = piVar8 + 1;
        *piVar8 = 0;
        pcVar26 = pcVar26 + -(iVar5 * iVar2);
        iVar5 = iVar22 * iVar2;
        iVar17 = iVar3 * iVar2;
        if (iVar10 <= iVar9) {
          return;
        }
        iVar3 = local_64[iVar9];
        iVar22 = aiStack_e0[iVar24 + 2];
        iVar13 = *piVar18;
        iVar2 = local_118[iVar9];
        iVar20 = param_7 * 4 * (iVar22 - iVar5) + iVar20;
        *piVar18 = iVar13 + 1;
        puVar25 = puVar25 + (iVar3 - iVar17);
        if (iVar13 + 1 != iVar2) break;
        iVar5 = aiStack_a4[iVar24 + 2];
        iVar24 = iVar9;
        piVar8 = piVar18;
      }
    }
  } while( true );
}
