// 功能：实现 _gfortran_norm2_r8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、ABS、sqrt，使用字符串 "Dim argument incorrect in NORM intrinsic: is …"，并访问全局量 LAB_000525d0，根据条件分支处理。
// 名称：_gfortran_norm2_r8
// 地址：0x524b0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_norm2_r8(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  double *pdVar13;
  double *pdVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  double **ppdVar19;
  int *piVar20;
  double __x;
  double dVar21;
  double dVar22;
  double dVar23;
  int aiStack_304 [114];
  double *local_13c;
  double *local_138;
  int local_134 [13];
  int iStack_100;
  int local_fc [14];
  int aiStack_c4 [15];
  int iStack_88;
  int local_84 [16];

  iVar9 = *param_3;
  cVar2 = (char)param_2[4];
  iVar8 = (int)cVar2;
  iVar5 = iVar9 + -1;
  if (iVar8 < iVar9 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in NORM intrinsic: is %ld, should be between 1 and %ld",iVar9
              );
  }
  iVar18 = iVar8 + -1;
  iVar15 = param_2[iVar5 * 3 + 8];
  iVar12 = param_2[iVar5 * 3 + 6];
  iVar17 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_c4;
    piVar6 = param_2;
    piVar4 = local_fc;
    do {
      piVar20 = piVar6 + 7;
      piVar1 = piVar6 + 8;
      iVar16 = piVar6[6];
      piVar6 = piVar6 + 3;
      iVar5 = (*piVar1 + 1) - *piVar20;
      if (iVar5 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar16;
      piVar4 = piVar4 + 1;
    } while (param_2 + iVar9 * 3 + -3 != piVar6);
  }
  if (iVar9 < iVar8) {
    piVar3 = aiStack_c4 + iVar9 + 0x3fffffff;
    piVar6 = param_2 + iVar9 * 3;
    piVar4 = local_fc + iVar9 + 0x3fffffff;
    do {
      piVar20 = piVar6 + 3;
      iVar9 = piVar6[6];
      iVar5 = (piVar6[8] + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar9;
      piVar6 = piVar20;
      piVar4 = piVar4 + 1;
    } while (piVar20 != param_2 + (short)cVar2 * 3);
  }
  if (*param_1 == 0) {
    if (iVar18 < 1) {
      *(char *)(param_1 + 4) = (char)iVar18;
      param_1[1] = 0;
      iVar5 = local_fc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      local_13c = (double *)FUN_000229a8(iVar8 * iVar5,8);
      *param_1 = (int)local_13c;
      if (iVar8 * iVar5 != 0) goto LAB_000525d0;
LAB_00052766:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = &iStack_100;
    iVar5 = 1;
    piVar6 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar9 = *piVar3;
      piVar6[6] = iVar5;
      piVar6[7] = 0;
      piVar6[8] = iVar9 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar6 + 3) break;
      iVar5 = iVar5 * iVar9;
      piVar6 = piVar6 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar18;
    param_1[1] = 0;
    iVar9 = local_fc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar8 * iVar9,8);
    *param_1 = iVar5;
    if (iVar8 * iVar9 == 0) goto LAB_00052766;
  }
  else {
    if ((char)param_1[4] != iVar18) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in NORM intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar18);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_fc,"return value",&DAT_000ad198);
    }
    if (iVar18 < 1) {
      local_13c = (double *)*param_1;
      goto LAB_000525d0;
    }
  }
  piVar6 = &iStack_100;
  iVar5 = 0;
  ppdVar19 = &local_13c;
  piVar3 = &iStack_88;
  piVar4 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar9 = *piVar6;
    iVar8 = piVar4[6];
    ppdVar19 = ppdVar19 + 1;
    *ppdVar19 = (double *)0x0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar8;
    if (iVar9 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 3;
  } while (iVar5 < iVar18);
  local_13c = (double *)*param_1;
LAB_000525d0:
  pdVar13 = (double *)*param_2;
  uVar10 = (iVar15 + 1) - iVar17;
  uVar11 = uVar10 & ~((int)uVar10 >> 0x1f);
  pdVar14 = local_138;
LAB_00052602:
  if (0 < (int)uVar10) goto LAB_0005268c;
  do {
    *local_13c = 0.0;
    while( true ) {
      pdVar14 = (double *)((int)pdVar14 + 1);
      pdVar13 = pdVar13 + aiStack_c4[1];
      local_13c = local_13c + local_84[0];
      if (pdVar14 != (double *)local_fc[0]) goto LAB_00052602;
      pdVar13 = pdVar13 + -(aiStack_c4[1] * (int)pdVar14);
      local_13c = local_13c + -(local_84[0] * (int)pdVar14);
      if (iVar18 < 2) {
        return;
      }
      piVar3 = local_84;
      piVar6 = local_fc;
      iVar5 = 1;
      piVar4 = local_134;
      piVar20 = aiStack_c4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar6 = piVar6 + 1;
        iVar17 = *piVar6;
        iVar9 = *piVar4 + 1;
        iVar8 = *piVar20;
        iVar15 = *piVar3;
        *piVar4 = iVar9;
        pdVar13 = pdVar13 + iVar8;
        local_13c = local_13c + iVar15;
        if (iVar9 != iVar17) break;
        iVar5 = iVar5 + 1;
        *piVar4 = 0;
        pdVar13 = pdVar13 + -(iVar9 * iVar8);
        local_13c = local_13c + -(iVar9 * iVar15);
        piVar4 = piVar4 + 1;
        piVar20 = piVar20 + 1;
        if (iVar5 == iVar18) {
          return;
        }
      }
      pdVar14 = (double *)0x0;
      if ((int)uVar10 < 1) break;
LAB_0005268c:
      __x = 0.0;
      iVar5 = 0;
      pdVar7 = pdVar13;
      dVar21 = 1.0;
LAB_000526bc:
      do {
        dVar22 = *pdVar7;
        dVar23 = dVar21;
        if (dVar22 != 0.0) {
          dVar23 = ABS(dVar22);
          if (dVar23 <= dVar21) {
            iVar5 = iVar5 + 1;
            pdVar7 = pdVar7 + iVar12;
            __x = __x + (dVar22 / dVar21) * (dVar22 / dVar21);
            dVar23 = dVar21;
            if ((int)uVar11 <= iVar5) break;
            goto LAB_000526bc;
          }
          __x = (dVar21 / dVar23) * __x * (dVar21 / dVar23) + 1.0;
        }
        iVar5 = iVar5 + 1;
        pdVar7 = pdVar7 + iVar12;
        dVar21 = dVar23;
      } while (iVar5 < (int)uVar11);
      if (__x < 0.0) {
        sqrt(__x);
      }
      *local_13c = SQRT(__x) * dVar23;
    }
  } while( true );
}
