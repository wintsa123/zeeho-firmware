// 功能：实现 _gfortran_mfindloc1_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_00023b80、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_00083fd2，根据条件分支处理。
// 名称：_gfortran_mfindloc1_i2
// 地址：0x83e5c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_mfindloc1_i2
               (int *param_1,undefined4 *param_2,int param_3,int *param_4,undefined4 *param_5,
               int param_6)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  short *psVar23;
  int iVar24;
  int iVar25;
  char *pcVar26;
  uint *puVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  int aiStack_320 [130];
  int local_118 [14];
  int aiStack_e0 [15];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar22 = *param_4;
  cVar1 = *(char *)(param_2 + 4);
  iVar25 = (int)cVar1;
  iVar15 = iVar22 + -1;
  if (iVar25 < iVar22 || iVar15 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar22,iVar25);
  }
  iVar21 = param_5[2];
  pcVar26 = (char *)*param_5;
  puVar2 = param_5 + iVar15 * 3;
  bVar28 = (iVar21 - 4U & 0xfffffffb) == 0;
  bVar29 = iVar21 != 2;
  bVar30 = iVar21 != 1;
  iVar6 = param_2[iVar15 * 3 + 8];
  iVar7 = puVar2[6];
  if (bVar28 || (!bVar30 || !bVar29)) {
    puVar2 = (undefined4 *)0x1;
  }
  if (!bVar28 && (bVar30 && bVar29)) {
    puVar2 = (undefined4 *)0x0;
  }
  iVar8 = param_2[iVar15 * 3 + 7];
  iVar9 = param_2[iVar15 * 3 + 6];
  if ((bVar28 || bVar30) && (!bVar28 && bVar29)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(puVar2,"Funny sized logical array");
  }
  iVar24 = iVar25 + -1;
  if (iVar15 != 0) {
    piVar10 = aiStack_e0;
    piVar4 = aiStack_a4;
    puVar2 = param_5;
    puVar11 = param_2;
    piVar3 = local_118;
    do {
      iVar15 = puVar2[6];
      iVar16 = puVar11[8];
      puVar12 = puVar11 + 3;
      puVar2 = puVar2 + 3;
      piVar10 = piVar10 + 1;
      *piVar10 = puVar11[6];
      piVar4 = piVar4 + 1;
      *piVar4 = iVar21 * iVar15;
      iVar15 = (iVar16 + 1) - puVar11[7];
      if (iVar15 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar15;
      }
      puVar11 = puVar12;
      piVar3 = piVar3 + 1;
    } while (puVar12 != param_2 + iVar22 * 3 + -3);
  }
  if (iVar22 < iVar25) {
    iVar15 = iVar22 + 0x3fffffff;
    piVar4 = aiStack_e0 + iVar15;
    piVar10 = aiStack_a4 + iVar15;
    param_5 = param_5 + iVar22 * 3;
    piVar3 = local_118 + iVar15;
    puVar2 = param_2 + iVar22 * 3;
    do {
      iVar15 = param_5[6];
      puVar11 = puVar2 + 3;
      iVar22 = puVar2[8];
      param_5 = param_5 + 3;
      piVar4 = piVar4 + 1;
      *piVar4 = puVar2[6];
      piVar10 = piVar10 + 1;
      *piVar10 = iVar21 * iVar15;
      iVar15 = (iVar22 + 1) - puVar2[7];
      if (iVar15 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar15;
      }
      piVar3 = piVar3 + 1;
      puVar2 = puVar11;
    } while (param_2 + (short)cVar1 * 3 != puVar11);
  }
  if (*param_1 == 0) {
    if (iVar24 < 1) {
      *(char *)(param_1 + 4) = (char)iVar24;
      param_1[1] = 0;
      iVar15 = local_118[iVar25 + -2];
      iVar22 = param_1[(iVar25 + -2) * 3 + 6];
      puVar27 = (uint *)FUN_000229a8(iVar22 * iVar15,4);
      *param_1 = (int)puVar27;
      if (iVar22 * iVar15 != 0) goto LAB_00083fd2;
LAB_00084172:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar4 = aiStack_320 + 0x81;
    iVar15 = 1;
    piVar10 = param_1;
    while( true ) {
      piVar4 = piVar4 + 1;
      iVar22 = *piVar4;
      piVar10[6] = iVar15;
      piVar10[7] = 0;
      piVar10[8] = iVar22 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar10 + 3) break;
      iVar15 = iVar15 * iVar22;
      piVar10 = piVar10 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar24;
    iVar22 = local_118[iVar25 + -2];
    param_1[1] = 0;
    iVar25 = param_1[(iVar25 + -2) * 3 + 6];
    iVar15 = FUN_000229a8(iVar25 * iVar22,4);
    *param_1 = iVar15;
    if (iVar25 * iVar22 == 0) goto LAB_00084172;
  }
  else {
    if ((char)param_1[4] != iVar24) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar24);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_118,"return value","FINDLOC");
    }
    if (iVar24 < 1) {
      puVar27 = (uint *)*param_1;
      goto LAB_00083fd2;
    }
  }
  piVar3 = aiStack_320 + 0x81;
  iVar15 = 0;
  piVar4 = aiStack_320 + 0x72;
  piVar10 = &iStack_68;
  piVar13 = param_1;
  do {
    piVar3 = piVar3 + 1;
    iVar25 = *piVar3;
    iVar22 = piVar13[6];
    piVar4 = piVar4 + 1;
    *piVar4 = 0;
    piVar10 = piVar10 + 1;
    *piVar10 = iVar22;
    if (iVar25 < 1) {
      return;
    }
    iVar15 = iVar15 + 1;
    piVar13 = piVar13 + 3;
  } while (iVar15 < iVar24);
  puVar27 = (uint *)*param_1;
LAB_00083fd2:
  iVar21 = iVar21 * iVar7;
  psVar23 = (short *)*param_2;
  uVar17 = (iVar6 + 1) - iVar8;
  uVar18 = uVar17 & ~((int)uVar17 >> 0x1f);
  iVar15 = aiStack_320[0x73];
  do {
    if (param_6 == 0) {
      if (0 < (int)uVar17) {
        uVar19 = 1;
        psVar5 = psVar23;
        pcVar14 = pcVar26;
        do {
          if ((*pcVar14 != '\0') && (*psVar5 == param_3)) goto LAB_00084060;
          uVar19 = uVar19 + 1;
          psVar5 = psVar5 + iVar9;
          pcVar14 = pcVar14 + iVar21;
        } while ((int)uVar19 <= (int)uVar18);
      }
LAB_0008405e:
      uVar19 = 0;
    }
    else {
      psVar5 = (short *)((int)psVar23 + iVar9 * 2 * (uVar18 - 1));
      if ((int)uVar17 < 1) goto LAB_0008405e;
      pcVar14 = pcVar26 + iVar21 * (uVar18 - 2);
      uVar19 = uVar18;
      do {
        if ((pcVar14[iVar21] != '\0') && (*psVar5 == param_3)) break;
        uVar19 = uVar19 - 1;
        psVar5 = psVar5 + -iVar9;
        pcVar14 = pcVar14 + -iVar21;
      } while (uVar19 != 0);
    }
LAB_00084060:
    *puVar27 = uVar19;
    iVar15 = iVar15 + 1;
    psVar23 = psVar23 + aiStack_e0[1];
    puVar27 = puVar27 + local_64[0];
    pcVar26 = pcVar26 + aiStack_a4[1];
    if (iVar15 == local_118[0]) {
      iVar22 = 0;
      iVar25 = aiStack_a4[1];
      iVar6 = local_118[0];
      piVar4 = aiStack_320 + 0x73;
      iVar7 = aiStack_e0[1];
      iVar8 = local_64[0];
      while( true ) {
        iVar16 = iVar22 + 1;
        piVar10 = piVar4 + 1;
        *piVar4 = 0;
        pcVar26 = pcVar26 + -(iVar25 * iVar6);
        iVar25 = iVar7 * iVar6;
        iVar20 = iVar8 * iVar6;
        if (iVar24 <= iVar16) {
          return;
        }
        iVar7 = aiStack_e0[iVar22 + 2];
        iVar8 = local_64[iVar16];
        psVar23 = psVar23 + (iVar7 - iVar25);
        iVar25 = *piVar10;
        iVar6 = local_118[iVar16];
        *piVar10 = iVar25 + 1;
        puVar27 = puVar27 + (iVar8 - iVar20);
        if (iVar25 + 1 != iVar6) break;
        iVar25 = aiStack_a4[iVar22 + 2];
        iVar22 = iVar16;
        piVar4 = piVar10;
      }
    }
  } while( true );
}
