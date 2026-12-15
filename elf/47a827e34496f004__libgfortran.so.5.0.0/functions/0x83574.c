// 功能：实现 _gfortran_mfindloc1_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_00023b80、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_0008387a，根据条件分支处理。
// 名称：_gfortran_mfindloc1_i1
// 地址：0x83574
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_mfindloc1_i1
               (int *param_1,undefined4 *param_2,int param_3,int *param_4,undefined4 *param_5,
               int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  char *pcVar24;
  int iVar25;
  uint *puVar26;
  char *pcVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar20 = *param_4;
  cVar1 = *(char *)(param_2 + 4);
  iVar8 = (int)cVar1;
  iVar14 = iVar20 + -1;
  if (iVar8 < iVar20 || iVar14 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar20,iVar8);
  }
  pcVar24 = (char *)*param_5;
  iVar23 = iVar8 + -1;
  iVar22 = param_5[2];
  iVar2 = param_5[iVar14 * 3 + 6];
  iVar21 = param_2[iVar14 * 3 + 8];
  bVar28 = (iVar22 - 4U & 0xfffffffb) == 0;
  bVar29 = iVar22 != 2;
  bVar30 = iVar22 != 1;
  iVar3 = param_2[iVar14 * 3 + 7];
  iVar25 = param_2[iVar14 * 3 + 6];
  iVar4 = iVar3;
  if (bVar28 || (!bVar30 || !bVar29)) {
    iVar4 = 1;
  }
  if (!bVar28 && (bVar30 && bVar29)) {
    iVar4 = 0;
  }
  if ((bVar28 || bVar30) && (!bVar28 && bVar29)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(iVar4,"Funny sized logical array");
  }
  if (iVar14 != 0) {
    piVar9 = aiStack_e0;
    piVar19 = aiStack_a4;
    puVar6 = param_5;
    puVar10 = param_2;
    piVar5 = local_118;
    do {
      iVar14 = puVar6[6];
      puVar11 = puVar10 + 3;
      iVar4 = puVar10[8];
      puVar6 = puVar6 + 3;
      piVar9 = piVar9 + 1;
      *piVar9 = puVar10[6];
      piVar19 = piVar19 + 1;
      *piVar19 = iVar22 * iVar14;
      iVar14 = (iVar4 + 1) - puVar10[7];
      if (iVar14 < 0) {
        *piVar5 = 0;
      }
      else {
        *piVar5 = iVar14;
      }
      puVar10 = puVar11;
      piVar5 = piVar5 + 1;
    } while (puVar11 != param_2 + iVar20 * 3 + -3);
  }
  if (iVar20 < iVar8) {
    iVar14 = iVar20 + 0x3fffffff;
    piVar9 = aiStack_e0 + iVar14;
    piVar19 = aiStack_a4 + iVar14;
    param_5 = param_5 + iVar20 * 3;
    piVar5 = local_118 + iVar14;
    puVar6 = param_2 + iVar20 * 3;
    do {
      iVar14 = param_5[6];
      puVar10 = puVar6 + 3;
      iVar20 = puVar6[8];
      param_5 = param_5 + 3;
      piVar9 = piVar9 + 1;
      *piVar9 = puVar6[6];
      piVar19 = piVar19 + 1;
      *piVar19 = iVar22 * iVar14;
      iVar14 = (iVar20 + 1) - puVar6[7];
      if (iVar14 < 0) {
        *piVar5 = 0;
      }
      else {
        *piVar5 = iVar14;
      }
      piVar5 = piVar5 + 1;
      puVar6 = puVar10;
    } while (param_2 + (short)cVar1 * 3 != puVar10);
  }
  if (*param_1 == 0) {
    if (iVar23 < 1) {
      param_1[1] = 0;
      iVar14 = local_118[iVar8 + -2];
      *(char *)(param_1 + 4) = (char)iVar23;
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      puVar26 = (uint *)FUN_000229a8(iVar8 * iVar14,4);
      *param_1 = (int)puVar26;
      if (iVar8 * iVar14 == 0) goto LAB_0008387a;
      goto LAB_000836ec;
    }
    piVar9 = &iStack_11c;
    iVar14 = 1;
    piVar19 = param_1;
    while( true ) {
      piVar9 = piVar9 + 1;
      iVar20 = *piVar9;
      piVar19[6] = iVar14;
      piVar19[7] = 0;
      piVar19[8] = iVar20 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar19 + 3) break;
      iVar14 = iVar14 * iVar20;
      piVar19 = piVar19 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar23;
    iVar14 = local_118[iVar8 + -2];
    param_1[1] = 0;
    iVar20 = param_1[(iVar8 + -2) * 3 + 6];
    iVar8 = FUN_000229a8(iVar20 * iVar14,4);
    *param_1 = iVar8;
    if (iVar20 * iVar14 == 0) {
LAB_0008387a:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
LAB_000836ba:
    piVar19 = &iStack_11c;
    iVar8 = 0;
    puVar6 = &uStack_158;
    piVar9 = &iStack_68;
    piVar5 = param_1;
    do {
      piVar19 = piVar19 + 1;
      iVar14 = *piVar19;
      iVar20 = piVar5[6];
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar20;
      if (iVar14 < 1) {
        return;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 3;
    } while (iVar8 < iVar23);
  }
  else {
    if ((char)param_1[4] != iVar23) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar23);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_118,"return value","FINDLOC");
    }
    if (0 < iVar23) goto LAB_000836ba;
  }
  puVar26 = (uint *)*param_1;
LAB_000836ec:
  iVar22 = iVar22 * iVar2;
  uVar15 = (iVar21 + 1) - iVar3;
  uVar16 = uVar15 & ~((int)uVar15 >> 0x1f);
  pcVar27 = (char *)*param_2;
  iVar8 = local_154[0];
  do {
    if (param_6 == 0) {
      if (0 < (int)uVar15) {
        uVar17 = 1;
        pcVar7 = pcVar27;
        pcVar12 = pcVar24;
        do {
          if ((*pcVar12 != '\0') && (*pcVar7 == param_3)) goto LAB_0008376a;
          uVar17 = uVar17 + 1;
          pcVar7 = pcVar7 + iVar25;
          pcVar12 = pcVar12 + iVar22;
        } while ((int)uVar17 <= (int)uVar16);
      }
LAB_00083768:
      uVar17 = 0;
    }
    else {
      pcVar7 = pcVar27 + iVar25 * (uVar16 - 1);
      if ((int)uVar15 < 1) goto LAB_00083768;
      pcVar12 = pcVar24 + iVar22 * (uVar16 - 2);
      uVar17 = uVar16;
      do {
        if ((pcVar12[iVar22] != '\0') && (*pcVar7 == param_3)) break;
        uVar17 = uVar17 - 1;
        pcVar7 = pcVar7 + -iVar25;
        pcVar12 = pcVar12 + -iVar22;
      } while (uVar17 != 0);
    }
LAB_0008376a:
    *puVar26 = uVar17;
    iVar8 = iVar8 + 1;
    pcVar27 = pcVar27 + aiStack_e0[1];
    pcVar24 = pcVar24 + aiStack_a4[1];
    puVar26 = puVar26 + local_64[0];
    if (iVar8 == local_118[0]) {
      iVar14 = 0;
      iVar20 = aiStack_a4[1];
      iVar4 = local_118[0];
      piVar9 = local_154;
      iVar2 = aiStack_e0[1];
      iVar3 = local_64[0];
      while( true ) {
        iVar21 = iVar14 + 1;
        piVar19 = piVar9 + 1;
        *piVar9 = 0;
        pcVar24 = pcVar24 + -(iVar20 * iVar4);
        iVar20 = iVar2 * iVar4;
        iVar18 = iVar3 * iVar4;
        if (iVar23 <= iVar21) {
          return;
        }
        iVar2 = aiStack_e0[iVar14 + 2];
        iVar3 = local_64[iVar21];
        iVar13 = *piVar19;
        pcVar27 = pcVar27 + (iVar2 - iVar20);
        iVar4 = local_118[iVar21];
        *piVar19 = iVar13 + 1;
        puVar26 = puVar26 + (iVar3 - iVar18);
        if (iVar13 + 1 != iVar4) break;
        iVar20 = aiStack_a4[iVar14 + 2];
        iVar14 = iVar21;
        piVar9 = piVar19;
      }
    }
  } while( true );
}
