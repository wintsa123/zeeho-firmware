// 功能：实现 _gfortran_maxval_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXVAL intrinsic: i…"，并访问全局量 LAB_00032402，根据条件分支处理。
// 名称：_gfortran_maxval_i2
// 地址：0x322e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxval_i2(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined4 *puVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar1 = *(char *)(param_2 + 4);
  iVar8 = (int)cVar1;
  iVar5 = iVar11 + -1;
  if (iVar8 < iVar11 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar11);
  }
  iVar16 = iVar8 + -1;
  iVar17 = param_2[iVar5 * 3 + 8];
  iVar20 = param_2[iVar5 * 3 + 6];
  iVar18 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    puVar6 = param_2;
    piVar14 = local_dc;
    do {
      piVar15 = puVar6 + 7;
      piVar9 = puVar6 + 8;
      iVar19 = puVar6[6];
      puVar6 = puVar6 + 3;
      iVar5 = (*piVar9 + 1) - *piVar15;
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar19;
      piVar14 = piVar14 + 1;
    } while (param_2 + iVar11 * 3 + -3 != puVar6);
  }
  if (iVar11 < iVar8) {
    piVar3 = aiStack_a4 + iVar11 + 0x3fffffff;
    puVar6 = param_2 + iVar11 * 3;
    piVar14 = local_dc + iVar11 + 0x3fffffff;
    do {
      puVar12 = puVar6 + 3;
      iVar11 = puVar6[6];
      iVar5 = (puVar6[8] + 1) - puVar6[7];
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar11;
      puVar6 = puVar12;
      piVar14 = piVar14 + 1;
    } while (param_2 + (short)cVar1 * 3 != puVar12);
  }
  if (*param_1 == 0) {
    if (iVar16 < 1) {
      *(char *)(param_1 + 4) = (char)iVar16;
      param_1[1] = 0;
      iVar5 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      puVar10 = (undefined2 *)FUN_000229a8(iVar8 * iVar5,2);
      *param_1 = (int)puVar10;
      if (iVar8 * iVar5 != 0) goto LAB_00032402;
LAB_00032552:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar14 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar11 = *piVar3;
      piVar14[6] = iVar5;
      piVar14[7] = 0;
      piVar14[8] = iVar11 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar14 + 3) break;
      iVar5 = iVar5 * iVar11;
      piVar14 = piVar14 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar16;
    param_1[1] = 0;
    iVar11 = local_dc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar8 * iVar11,2);
    *param_1 = iVar5;
    if (iVar8 * iVar11 == 0) goto LAB_00032552;
  }
  else {
    if ((char)param_1[4] != iVar16) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar16);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXVAL");
    }
    if (iVar16 < 1) {
      puVar10 = (undefined2 *)*param_1;
      goto LAB_00032402;
    }
  }
  piVar14 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar15 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar14 = piVar14 + 1;
    iVar11 = *piVar14;
    iVar8 = piVar9[6];
    piVar15 = piVar15 + 1;
    *piVar15 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar8;
    if (iVar11 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < iVar16);
  puVar10 = (undefined2 *)*param_1;
LAB_00032402:
  uVar13 = (iVar17 + 1) - iVar18;
  psVar4 = (short *)*param_2;
  aiStack_2e4[0x72] = -0x8000;
LAB_00032450:
  if (0 < (int)uVar13) goto LAB_000324cc;
  do {
    *puVar10 = 0x8000;
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      psVar4 = psVar4 + aiStack_a4[1];
      puVar10 = puVar10 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00032450;
      psVar4 = psVar4 + -(local_dc[0] * aiStack_a4[1]);
      puVar10 = puVar10 + -(local_dc[0] * local_64[0]);
      if (iVar16 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar14 = local_dc;
      iVar5 = 1;
      piVar15 = aiStack_2e4 + 0x74;
      piVar9 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar14 = piVar14 + 1;
        iVar18 = *piVar14;
        iVar11 = *piVar15 + 1;
        iVar8 = *piVar9;
        iVar17 = *piVar3;
        *piVar15 = iVar11;
        psVar4 = psVar4 + iVar8;
        puVar10 = puVar10 + iVar17;
        if (iVar11 != iVar18) break;
        iVar5 = iVar5 + 1;
        *piVar15 = 0;
        psVar4 = psVar4 + -(iVar11 * iVar8);
        puVar10 = puVar10 + -(iVar11 * iVar17);
        piVar15 = piVar15 + 1;
        piVar9 = piVar9 + 1;
        if (iVar5 == iVar16) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar13 < 1) break;
LAB_000324cc:
      iVar8 = 0;
      psVar7 = psVar4;
      iVar5 = aiStack_2e4[0x72];
      do {
        sVar2 = *psVar7;
        iVar8 = iVar8 + 1;
        psVar7 = psVar7 + iVar20;
        if (iVar5 < sVar2) {
          iVar5 = (int)sVar2;
        }
      } while (iVar8 < (int)(uVar13 & ~((int)uVar13 >> 0x1f)));
      *puVar10 = (short)iVar5;
    }
  } while( true );
}
