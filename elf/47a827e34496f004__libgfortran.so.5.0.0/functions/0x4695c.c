// 功能：实现 _gfortran_product_c4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 LAB_00046a78，根据条件分支处理。
// 名称：_gfortran_product_c4
// 地址：0x4695c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_product_c4(int *param_1,int *param_2,int *param_3)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar12 = *param_3;
  cVar2 = (char)param_2[4];
  iVar9 = (int)cVar2;
  iVar6 = iVar12 + -1;
  if (iVar9 < iVar12 || iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
               iVar12);
  }
  iVar16 = iVar9 + -1;
  iVar3 = param_2[iVar6 * 3 + 8];
  iVar18 = param_2[iVar6 * 3 + 6];
  iVar17 = param_2[iVar6 * 3 + 7];
  if (iVar6 != 0) {
    piVar4 = aiStack_a4;
    piVar7 = param_2;
    piVar15 = local_dc;
    do {
      piVar10 = piVar7 + 3;
      iVar13 = piVar7[6];
      iVar6 = (piVar7[8] + 1) - piVar7[7];
      if (iVar6 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar6;
      }
      piVar4 = piVar4 + 1;
      *piVar4 = iVar13;
      piVar7 = piVar10;
      piVar15 = piVar15 + 1;
    } while (param_2 + iVar12 * 3 + -3 != piVar10);
  }
  if (iVar12 < iVar9) {
    piVar4 = aiStack_a4 + iVar12 + 0x3fffffff;
    piVar7 = param_2 + iVar12 * 3;
    piVar15 = local_dc + iVar12 + 0x3fffffff;
    do {
      piVar10 = piVar7 + 3;
      iVar6 = piVar7[8];
      piVar4 = piVar4 + 1;
      *piVar4 = piVar7[6];
      iVar6 = (iVar6 + 1) - piVar7[7];
      if (iVar6 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar6;
      }
      piVar7 = piVar10;
      piVar15 = piVar15 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar10);
  }
  if (*param_1 == 0) {
    if (iVar16 < 1) {
      *(char *)(param_1 + 4) = (char)iVar16;
      param_1[1] = 0;
      iVar12 = local_dc[iVar9 + -2];
      iVar6 = param_1[(iVar9 + -2) * 3 + 6];
      pfVar11 = (float *)FUN_000229a8(iVar12 * iVar6,8);
      *param_1 = (int)pfVar11;
      if (iVar12 * iVar6 != 0) goto LAB_00046a78;
LAB_00046bea:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar4 = aiStack_2e4 + 0x81;
    iVar6 = 1;
    piVar7 = param_1;
    while( true ) {
      piVar4 = piVar4 + 1;
      iVar12 = *piVar4;
      piVar7[6] = iVar6;
      piVar7[7] = 0;
      piVar7[8] = iVar12 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar7 + 3) break;
      iVar6 = iVar6 * iVar12;
      piVar7 = piVar7 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar16;
    param_1[1] = 0;
    iVar12 = local_dc[iVar9 + -2];
    iVar9 = param_1[(iVar9 + -2) * 3 + 6];
    iVar6 = FUN_000229a8(iVar9 * iVar12,8);
    *param_1 = iVar6;
    if (iVar9 * iVar12 == 0) goto LAB_00046bea;
  }
  else {
    if ((char)param_1[4] != iVar16) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PRODUCT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar16);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PRODUCT");
    }
    if (iVar16 < 1) {
      pfVar11 = (float *)*param_1;
      goto LAB_00046a78;
    }
  }
  piVar7 = aiStack_2e4 + 0x81;
  iVar6 = 0;
  piVar15 = aiStack_2e4 + 0x72;
  piVar4 = &iStack_68;
  piVar10 = param_1;
  do {
    piVar7 = piVar7 + 1;
    iVar9 = *piVar7;
    iVar12 = piVar10[6];
    piVar15 = piVar15 + 1;
    *piVar15 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar12;
    if (iVar9 < 1) {
      return;
    }
    iVar6 = iVar6 + 1;
    piVar10 = piVar10 + 3;
  } while (iVar6 < iVar16);
  pfVar11 = (float *)*param_1;
LAB_00046a78:
  pfVar5 = (float *)*param_2;
  uVar14 = (iVar3 + 1) - iVar17;
  aiStack_2e4[0x72] = uVar14 & ~((int)uVar14 >> 0x1f);
LAB_00046ac4:
  if (0 < (int)uVar14) goto LAB_00046b44;
  do {
    *pfVar11 = 1.0;
    pfVar11[1] = 0.0;
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      pfVar5 = pfVar5 + aiStack_a4[1] * 2;
      pfVar11 = pfVar11 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00046ac4;
      pfVar5 = pfVar5 + local_dc[0] * aiStack_a4[1] * -2;
      pfVar11 = pfVar11 + local_dc[0] * local_64[0] * -2;
      if (iVar16 < 2) {
        return;
      }
      piVar4 = local_64;
      piVar7 = local_dc;
      iVar6 = 1;
      piVar15 = aiStack_2e4 + 0x74;
      piVar10 = aiStack_a4 + 2;
      while( true ) {
        piVar4 = piVar4 + 1;
        piVar7 = piVar7 + 1;
        iVar17 = *piVar7;
        iVar12 = *piVar15 + 1;
        iVar9 = *piVar10;
        iVar3 = *piVar4;
        *piVar15 = iVar12;
        pfVar5 = pfVar5 + iVar9 * 2;
        pfVar11 = pfVar11 + iVar3 * 2;
        if (iVar12 != iVar17) break;
        iVar6 = iVar6 + 1;
        *piVar15 = 0;
        pfVar5 = pfVar5 + iVar12 * iVar9 * -2;
        pfVar11 = pfVar11 + iVar12 * iVar3 * -2;
        piVar15 = piVar15 + 1;
        piVar10 = piVar10 + 1;
        if (iVar6 == iVar16) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar14 < 1) break;
LAB_00046b44:
      fVar20 = 1.0;
      fVar21 = 0.0;
      iVar6 = 0;
      pfVar8 = pfVar5;
      do {
        iVar6 = iVar6 + 1;
        pfVar1 = pfVar8 + 1;
        fVar19 = *pfVar8;
        pfVar8 = pfVar8 + iVar18 * 2;
        fVar22 = fVar21 * *pfVar1;
        fVar21 = fVar20 * *pfVar1 + fVar21 * fVar19;
        fVar20 = fVar20 * fVar19 - fVar22;
      } while (iVar6 < aiStack_2e4[0x72]);
      *pfVar11 = fVar20;
      pfVar11[1] = fVar21;
    }
  } while( true );
}
