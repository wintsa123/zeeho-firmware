// 功能：实现 _gfortran_product_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 LAB_000459d8，根据条件分支处理。
// 名称：_gfortran_product_r4
// 地址：0x458c0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_product_r4(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar2 = (char)param_2[4];
  iVar8 = (int)cVar2;
  iVar5 = iVar11 + -1;
  if (iVar8 < iVar11 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
               iVar11);
  }
  iVar14 = iVar8 + -1;
  iVar15 = param_2[iVar5 * 3 + 8];
  iVar12 = param_2[iVar5 * 3 + 6];
  iVar18 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    piVar6 = param_2;
    piVar13 = local_dc;
    do {
      piVar9 = piVar6 + 7;
      piVar1 = piVar6 + 8;
      iVar16 = piVar6[6];
      piVar6 = piVar6 + 3;
      iVar5 = (*piVar1 + 1) - *piVar9;
      if (iVar5 < 0) {
        *piVar13 = 0;
      }
      else {
        *piVar13 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar16;
      piVar13 = piVar13 + 1;
    } while (param_2 + iVar11 * 3 + -3 != piVar6);
  }
  if (iVar11 < iVar8) {
    piVar3 = aiStack_a4 + iVar11 + 0x3fffffff;
    piVar6 = param_2 + iVar11 * 3;
    piVar13 = local_dc + iVar11 + 0x3fffffff;
    do {
      piVar9 = piVar6 + 3;
      iVar11 = piVar6[6];
      iVar5 = (piVar6[8] + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar13 = 0;
      }
      else {
        *piVar13 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar11;
      piVar6 = piVar9;
      piVar13 = piVar13 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar9);
  }
  if (*param_1 == 0) {
    if (iVar14 < 1) {
      *(char *)(param_1 + 4) = (char)iVar14;
      param_1[1] = 0;
      iVar5 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      pfVar10 = (float *)FUN_000229a8(iVar8 * iVar5,4);
      *param_1 = (int)pfVar10;
      if (iVar8 * iVar5 != 0) goto LAB_000459d8;
    }
    else {
      piVar3 = aiStack_2e4 + 0x81;
      iVar5 = 1;
      piVar6 = param_1;
      while( true ) {
        piVar3 = piVar3 + 1;
        iVar11 = *piVar3;
        piVar6[6] = iVar5;
        piVar6[7] = 0;
        piVar6[8] = iVar11 + -1;
        if (param_1 + (short)cVar2 * 3 + -3 == piVar6 + 3) break;
        iVar5 = iVar5 * iVar11;
        piVar6 = piVar6 + 3;
      }
      *(char *)(param_1 + 4) = (char)iVar14;
      param_1[1] = 0;
      iVar11 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      iVar5 = FUN_000229a8(iVar8 * iVar11,4);
      *param_1 = iVar5;
      if (iVar8 * iVar11 != 0) goto LAB_000459a2;
    }
    param_1[7] = 0;
    param_1[8] = -1;
    param_1[6] = 1;
  }
  else {
    if ((char)param_1[4] != iVar14) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PRODUCT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar14);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PRODUCT");
    }
    if (iVar14 < 1) {
      pfVar10 = (float *)*param_1;
    }
    else {
LAB_000459a2:
      piVar6 = aiStack_2e4 + 0x81;
      iVar5 = 0;
      piVar13 = aiStack_2e4 + 0x72;
      piVar3 = &iStack_68;
      piVar9 = param_1;
      do {
        piVar6 = piVar6 + 1;
        iVar8 = *piVar6;
        iVar11 = piVar9[6];
        piVar13 = piVar13 + 1;
        *piVar13 = 0;
        piVar3 = piVar3 + 1;
        *piVar3 = iVar11;
        if (iVar8 < 1) {
          return;
        }
        iVar5 = iVar5 + 1;
        piVar9 = piVar9 + 3;
      } while (iVar5 < iVar14);
      pfVar10 = (float *)*param_1;
    }
LAB_000459d8:
    uVar17 = (iVar15 + 1) - iVar18;
    pfVar4 = (float *)*param_2;
    aiStack_2e4[0x72] = uVar17 & ~((int)uVar17 >> 0x1f);
    while( true ) {
      do {
        fVar20 = 1.0;
        if (0 < (int)uVar17) {
          fVar20 = 1.0;
          iVar5 = 0;
          pfVar7 = pfVar4;
          do {
            fVar19 = *pfVar7;
            iVar5 = iVar5 + 1;
            pfVar7 = pfVar7 + iVar12;
            fVar20 = fVar20 * fVar19;
          } while (iVar5 < aiStack_2e4[0x72]);
        }
        aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
        *pfVar10 = fVar20;
        pfVar4 = pfVar4 + aiStack_a4[1];
        pfVar10 = pfVar10 + local_64[0];
      } while (aiStack_2e4[0x73] != local_dc[0]);
      pfVar4 = pfVar4 + -(local_dc[0] * aiStack_a4[1]);
      pfVar10 = pfVar10 + -(local_dc[0] * local_64[0]);
      if (iVar14 < 2) break;
      piVar3 = local_64;
      piVar6 = local_dc;
      iVar5 = 1;
      piVar13 = aiStack_2e4 + 0x74;
      piVar9 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar6 = piVar6 + 1;
        iVar18 = *piVar6;
        iVar11 = *piVar13 + 1;
        iVar8 = *piVar9;
        iVar15 = *piVar3;
        *piVar13 = iVar11;
        pfVar4 = pfVar4 + iVar8;
        pfVar10 = pfVar10 + iVar15;
        if (iVar11 != iVar18) break;
        iVar5 = iVar5 + 1;
        *piVar13 = 0;
        pfVar4 = pfVar4 + -(iVar11 * iVar8);
        pfVar10 = pfVar10 + -(iVar11 * iVar15);
        piVar13 = piVar13 + 1;
        piVar9 = piVar9 + 1;
        if (iVar5 == iVar14) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
    }
  }
  return;
}
