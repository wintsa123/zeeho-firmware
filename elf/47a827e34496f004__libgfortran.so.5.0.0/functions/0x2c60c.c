// 功能：实现 _gfortran_maxloc1_8_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_0002c72e，根据条件分支处理。
// 名称：_gfortran_maxloc1_8_i2
// 地址：0x2c60c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_8_i2(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  short *psVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  bool bVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar13 = *param_3;
  cVar1 = *(char *)(param_2 + 4);
  iVar9 = (int)cVar1;
  iVar16 = iVar13 + -1;
  if (iVar9 < iVar13 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar13);
  }
  iVar15 = iVar9 + -1;
  iVar2 = param_2[iVar16 * 3 + 8];
  iVar5 = param_2[iVar16 * 3 + 6];
  iVar20 = param_2[iVar16 * 3 + 7];
  if (iVar16 != 0) {
    piVar11 = aiStack_a4;
    puVar6 = param_2;
    piVar3 = local_dc;
    do {
      puVar7 = puVar6 + 3;
      iVar16 = puVar6[6];
      iVar12 = (puVar6[8] + 1) - puVar6[7];
      if (iVar12 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar12;
      }
      piVar11 = piVar11 + 1;
      *piVar11 = iVar16;
      puVar6 = puVar7;
      piVar3 = piVar3 + 1;
    } while (param_2 + iVar13 * 3 + -3 != puVar7);
  }
  if (iVar13 < iVar9) {
    piVar11 = aiStack_a4 + iVar13 + 0x3fffffff;
    piVar3 = local_dc + iVar13 + 0x3fffffff;
    puVar6 = param_2 + iVar13 * 3;
    do {
      puVar7 = puVar6 + 3;
      iVar13 = puVar6[6];
      iVar16 = (puVar6[8] + 1) - puVar6[7];
      if (iVar16 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar16;
      }
      piVar11 = piVar11 + 1;
      *piVar11 = iVar13;
      piVar3 = piVar3 + 1;
      puVar6 = puVar7;
    } while (param_2 + (short)cVar1 * 3 != puVar7);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar13 = local_dc[iVar9 + -2];
      iVar9 = param_1[(iVar9 + -2) * 3 + 6];
      piVar11 = (int *)FUN_000229a8(iVar9 * iVar13,8);
      *param_1 = (int)piVar11;
      if (iVar9 * iVar13 != 0) goto LAB_0002c72e;
LAB_0002c8c6:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar11 = aiStack_2e4 + 0x81;
    iVar13 = 1;
    piVar3 = param_1;
    while( true ) {
      piVar11 = piVar11 + 1;
      iVar16 = *piVar11;
      piVar3[6] = iVar13;
      piVar3[7] = 0;
      piVar3[8] = iVar16 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar3 + 3) break;
      iVar13 = iVar13 * iVar16;
      piVar3 = piVar3 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar13 = local_dc[iVar9 + -2];
    iVar16 = param_1[(iVar9 + -2) * 3 + 6];
    iVar9 = FUN_000229a8(iVar16 * iVar13,8);
    *param_1 = iVar9;
    if (iVar16 * iVar13 == 0) goto LAB_0002c8c6;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar15 < 1) {
      piVar11 = (int *)*param_1;
      goto LAB_0002c72e;
    }
  }
  piVar14 = aiStack_2e4 + 0x81;
  iVar9 = 0;
  piVar11 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar10 = param_1;
  do {
    piVar14 = piVar14 + 1;
    iVar13 = *piVar14;
    iVar16 = piVar10[6];
    piVar11 = piVar11 + 1;
    *piVar11 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar16;
    if (iVar13 < 1) {
      return;
    }
    iVar9 = iVar9 + 1;
    piVar10 = piVar10 + 3;
  } while (iVar9 < iVar15);
  piVar11 = (int *)*param_1;
LAB_0002c72e:
  uVar17 = (iVar2 + 1) - iVar20;
  psVar4 = (short *)*param_2;
  aiStack_2e4[0x72] = -0x8000;
LAB_0002c784:
  if ((int)uVar17 < 1) {
    piVar11[0] = 0;
    piVar11[1] = 0;
    goto LAB_0002c790;
  }
  do {
    uVar18 = 0;
    iVar2 = 0;
    iVar13 = 1;
    iVar16 = 0;
    psVar8 = psVar4;
    iVar9 = aiStack_2e4[0x72];
    do {
      iVar20 = (int)*psVar8;
      if (param_4 == 0) {
        bVar21 = iVar9 < iVar20;
      }
      else if (iVar20 < iVar9) {
        bVar21 = false;
      }
      else {
        bVar21 = true;
      }
      if (bVar21) {
        iVar13 = uVar18 + 1;
        iVar16 = iVar2 + (uint)(0xfffffffe < uVar18);
        iVar9 = iVar20;
      }
      bVar21 = 0xfffffffe < uVar18;
      uVar18 = uVar18 + 1;
      psVar8 = psVar8 + iVar5;
      iVar2 = iVar2 + (uint)bVar21;
    } while ((int)uVar18 < (int)(uVar17 & ~((int)uVar17 >> 0x1f)));
    *piVar11 = iVar13;
    piVar11[1] = iVar16;
LAB_0002c790:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      psVar4 = psVar4 + aiStack_a4[1];
      piVar11 = piVar11 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0002c784;
      psVar4 = psVar4 + -(local_dc[0] * aiStack_a4[1]);
      piVar11 = piVar11 + local_dc[0] * local_64[0] * -2;
      if (iVar15 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar14 = local_dc;
      iVar9 = 1;
      piVar10 = aiStack_2e4 + 0x74;
      piVar19 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar14 = piVar14 + 1;
        iVar20 = *piVar14;
        iVar16 = *piVar10 + 1;
        iVar13 = *piVar19;
        iVar2 = *piVar3;
        *piVar10 = iVar16;
        psVar4 = psVar4 + iVar13;
        piVar11 = piVar11 + iVar2 * 2;
        if (iVar16 != iVar20) break;
        iVar9 = iVar9 + 1;
        *piVar10 = 0;
        psVar4 = psVar4 + -(iVar16 * iVar13);
        piVar11 = piVar11 + iVar16 * iVar2 * -2;
        piVar10 = piVar10 + 1;
        piVar19 = piVar19 + 1;
        if (iVar9 == iVar15) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar17) break;
      piVar11[0] = 0;
      piVar11[1] = 0;
    }
  } while( true );
}
