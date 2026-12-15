// 功能：实现 _gfortran_maxval_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXVAL intrinsic: i…"，并访问全局量 LAB_00032c72，根据条件分支处理。
// 名称：_gfortran_maxval_i4
// 地址：0x32b50
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxval_i4(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar7 = *param_3;
  cVar1 = (char)param_2[4];
  iVar4 = (int)cVar1;
  iVar3 = iVar7 + -1;
  if (iVar4 < iVar7 || iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar7);
  }
  iVar10 = iVar4 + -1;
  iVar11 = param_2[iVar3 * 3 + 8];
  iVar9 = param_2[iVar3 * 3 + 6];
  iVar12 = param_2[iVar3 * 3 + 7];
  if (iVar3 != 0) {
    piVar6 = aiStack_a4;
    piVar2 = param_2;
    piVar15 = local_dc;
    do {
      piVar5 = piVar2 + 3;
      iVar8 = piVar2[6];
      iVar3 = (piVar2[8] + 1) - piVar2[7];
      if (iVar3 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar3;
      }
      piVar6 = piVar6 + 1;
      *piVar6 = iVar8;
      piVar2 = piVar5;
      piVar15 = piVar15 + 1;
    } while (piVar5 != param_2 + iVar7 * 3 + -3);
  }
  if (iVar7 < iVar4) {
    piVar6 = aiStack_a4 + iVar7 + 0x3fffffff;
    piVar2 = param_2 + iVar7 * 3;
    piVar15 = local_dc + iVar7 + 0x3fffffff;
    do {
      piVar5 = piVar2 + 3;
      iVar7 = piVar2[6];
      iVar3 = (piVar2[8] + 1) - piVar2[7];
      if (iVar3 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar3;
      }
      piVar6 = piVar6 + 1;
      *piVar6 = iVar7;
      piVar2 = piVar5;
      piVar15 = piVar15 + 1;
    } while (param_2 + (short)cVar1 * 3 != piVar5);
  }
  if (*param_1 == 0) {
    if (iVar10 < 1) {
      *(char *)(param_1 + 4) = (char)iVar10;
      param_1[1] = 0;
      iVar3 = local_dc[iVar4 + -2];
      iVar4 = param_1[(iVar4 + -2) * 3 + 6];
      piVar6 = (int *)FUN_000229a8(iVar4 * iVar3,4);
      *param_1 = (int)piVar6;
      if (iVar4 * iVar3 != 0) goto LAB_00032c72;
LAB_00032db0:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar6 = aiStack_2e4 + 0x81;
    iVar3 = 1;
    piVar2 = param_1;
    while( true ) {
      piVar6 = piVar6 + 1;
      iVar7 = *piVar6;
      piVar2[6] = iVar3;
      piVar2[7] = 0;
      piVar2[8] = iVar7 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar2 + 3) break;
      iVar3 = iVar3 * iVar7;
      piVar2 = piVar2 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar10;
    param_1[1] = 0;
    iVar7 = local_dc[iVar4 + -2];
    iVar4 = param_1[(iVar4 + -2) * 3 + 6];
    iVar3 = FUN_000229a8(iVar4 * iVar7,4);
    *param_1 = iVar3;
    if (iVar4 * iVar7 == 0) goto LAB_00032db0;
  }
  else {
    if ((char)param_1[4] != iVar10) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar10);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXVAL");
    }
    if (iVar10 < 1) {
      piVar6 = (int *)*param_1;
      goto LAB_00032c72;
    }
  }
  piVar2 = aiStack_2e4 + 0x81;
  iVar3 = 0;
  piVar15 = aiStack_2e4 + 0x72;
  piVar6 = &iStack_68;
  piVar5 = param_1;
  do {
    piVar2 = piVar2 + 1;
    iVar4 = *piVar2;
    iVar7 = piVar5[6];
    piVar15 = piVar15 + 1;
    *piVar15 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar7;
    if (iVar4 < 1) {
      return;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 3;
  } while (iVar3 < iVar10);
  piVar6 = (int *)*param_1;
LAB_00032c72:
  uVar13 = (iVar11 + 1) - iVar12;
  param_2 = (int *)*param_2;
  aiStack_2e4[0x72] = uVar13 & ~((int)uVar13 >> 0x1f);
LAB_00032ca0:
  if (0 < (int)uVar13) goto LAB_00032d28;
  do {
    *piVar6 = -0x80000000;
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      param_2 = param_2 + aiStack_a4[1];
      piVar6 = piVar6 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00032ca0;
      param_2 = param_2 + -(aiStack_2e4[0x73] * aiStack_a4[1]);
      piVar6 = piVar6 + -(aiStack_2e4[0x73] * local_64[0]);
      if (iVar10 < 2) {
        return;
      }
      piVar2 = local_64;
      piVar15 = local_dc;
      iVar3 = 1;
      piVar5 = aiStack_2e4 + 0x74;
      piVar14 = aiStack_a4 + 2;
      while( true ) {
        piVar2 = piVar2 + 1;
        piVar15 = piVar15 + 1;
        iVar12 = *piVar15;
        iVar7 = *piVar5 + 1;
        iVar4 = *piVar14;
        iVar11 = *piVar2;
        *piVar5 = iVar7;
        param_2 = param_2 + iVar4;
        piVar6 = piVar6 + iVar11;
        if (iVar7 != iVar12) break;
        iVar3 = iVar3 + 1;
        *piVar5 = 0;
        param_2 = param_2 + -(iVar7 * iVar4);
        piVar6 = piVar6 + -(iVar7 * iVar11);
        piVar5 = piVar5 + 1;
        piVar14 = piVar14 + 1;
        if (iVar3 == iVar10) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar13 < 1) break;
LAB_00032d28:
      iVar3 = -0x80000000;
      iVar4 = 0;
      piVar2 = param_2;
      do {
        iVar7 = *piVar2;
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + iVar9;
        if (iVar3 < iVar7) {
          iVar3 = iVar7;
        }
      } while (iVar4 < aiStack_2e4[0x72]);
      *piVar6 = iVar3;
    }
  } while( true );
}
