// 功能：实现 _gfortran_maxloc1_4_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_0002ac6a，根据条件分支处理。
// 名称：_gfortran_maxloc1_4_i1
// 地址：0x2ab48
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_4_i1(int *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar9 = *param_3;
  cVar8 = (char)param_2[4];
  iVar5 = (int)cVar8;
  iVar16 = iVar9 + -1;
  if (iVar5 < iVar9 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar9);
  }
  iVar11 = iVar5 + -1;
  iVar13 = param_2[iVar16 * 3 + 7];
  iVar14 = param_2[iVar16 * 3 + 8];
  aiStack_2e4[0x72] = param_2[iVar16 * 3 + 6];
  if (iVar16 != 0) {
    piVar7 = aiStack_a4;
    piVar3 = param_2;
    piVar10 = local_dc;
    do {
      piVar6 = piVar3 + 3;
      iVar16 = piVar3[8];
      piVar7 = piVar7 + 1;
      *piVar7 = piVar3[6];
      iVar16 = (iVar16 + 1) - piVar3[7];
      if (iVar16 < 0) {
        *piVar10 = 0;
      }
      else {
        *piVar10 = iVar16;
      }
      piVar3 = piVar6;
      piVar10 = piVar10 + 1;
    } while (piVar6 != param_2 + iVar9 * 3 + -3);
  }
  if (iVar9 < iVar5) {
    piVar7 = aiStack_a4 + iVar9 + 0x3fffffff;
    piVar3 = local_dc + iVar9 + 0x3fffffff;
    piVar10 = param_2 + iVar9 * 3;
    do {
      piVar6 = piVar10 + 3;
      iVar9 = piVar10[8];
      piVar7 = piVar7 + 1;
      *piVar7 = piVar10[6];
      iVar9 = (iVar9 + 1) - piVar10[7];
      if (iVar9 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar9;
      }
      piVar3 = piVar3 + 1;
      piVar10 = piVar6;
    } while (piVar6 != param_2 + (short)cVar8 * 3);
  }
  if (*param_1 == 0) {
    if (iVar11 < 1) {
      *(char *)(param_1 + 4) = (char)iVar11;
      param_1[1] = 0;
      iVar9 = local_dc[iVar5 + -2];
      iVar5 = param_1[(iVar5 + -2) * 3 + 6];
      piVar7 = (int *)FUN_000229a8(iVar5 * iVar9,4);
      *param_1 = (int)piVar7;
      if (iVar5 * iVar9 != 0) goto LAB_0002ac6a;
LAB_0002adc2:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar7 = aiStack_2e4 + 0x81;
    iVar9 = 1;
    piVar3 = param_1;
    while( true ) {
      piVar7 = piVar7 + 1;
      iVar16 = *piVar7;
      piVar3[6] = iVar9;
      piVar3[7] = 0;
      piVar3[8] = iVar16 + -1;
      if (param_1 + (short)cVar8 * 3 + -3 == piVar3 + 3) break;
      iVar9 = iVar9 * iVar16;
      piVar3 = piVar3 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar11;
    param_1[1] = 0;
    iVar9 = local_dc[iVar5 + -2];
    iVar16 = param_1[(iVar5 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar16 * iVar9,4);
    *param_1 = iVar5;
    if (iVar16 * iVar9 == 0) goto LAB_0002adc2;
  }
  else {
    if ((char)param_1[4] != iVar11) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar11);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar11 < 1) {
      piVar7 = (int *)*param_1;
      goto LAB_0002ac6a;
    }
  }
  piVar10 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar7 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar6 = param_1;
  do {
    piVar10 = piVar10 + 1;
    iVar9 = *piVar10;
    iVar16 = piVar6[6];
    piVar7 = piVar7 + 1;
    *piVar7 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar16;
    if (iVar9 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 3;
  } while (iVar5 < iVar11);
  piVar7 = (int *)*param_1;
LAB_0002ac6a:
  uVar4 = (iVar14 + 1) - iVar13;
  iVar5 = *param_2;
LAB_0002ac8e:
  if ((int)uVar4 < 1) {
    *piVar7 = 0;
    goto LAB_0002ac9a;
  }
  do {
    iVar13 = 0;
    iVar9 = 1;
    cVar8 = -0x80;
    iVar16 = 1;
    do {
      cVar2 = *(char *)(iVar5 + iVar13);
      if (param_4 == 0) {
        bVar1 = cVar8 < cVar2;
      }
      else if (cVar2 < cVar8) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      iVar13 = iVar13 + aiStack_2e4[0x72];
      if (bVar1) {
        cVar8 = cVar2;
        iVar9 = iVar16;
      }
      bVar1 = iVar16 < (int)(uVar4 & ~((int)uVar4 >> 0x1f));
      iVar16 = iVar16 + 1;
    } while (bVar1);
    *piVar7 = iVar9;
LAB_0002ac9a:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      iVar5 = iVar5 + aiStack_a4[1];
      piVar7 = piVar7 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0002ac8e;
      iVar5 = iVar5 - aiStack_2e4[0x73] * aiStack_a4[1];
      piVar7 = piVar7 + -(aiStack_2e4[0x73] * local_64[0]);
      if (iVar11 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar10 = local_dc;
      iVar9 = 1;
      piVar6 = aiStack_2e4 + 0x74;
      piVar12 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar10 = piVar10 + 1;
        iVar15 = *piVar10;
        iVar13 = *piVar6 + 1;
        iVar16 = *piVar3;
        iVar14 = *piVar12;
        *piVar6 = iVar13;
        piVar7 = piVar7 + iVar16;
        iVar5 = iVar5 + iVar14;
        if (iVar13 != iVar15) break;
        iVar9 = iVar9 + 1;
        *piVar6 = 0;
        iVar5 = iVar5 - iVar13 * iVar14;
        piVar7 = piVar7 + -(iVar13 * iVar16);
        piVar6 = piVar6 + 1;
        piVar12 = piVar12 + 1;
        if (iVar9 == iVar11) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar4) break;
      *piVar7 = 0;
    }
  } while( true );
}
