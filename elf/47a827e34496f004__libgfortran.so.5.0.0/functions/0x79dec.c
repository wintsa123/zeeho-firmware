// 功能：实现 _gfortran_minloc1_4_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_000a0344，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_00079f14，根据条件分支处理。
// 名称：_gfortran_minloc1_4_s4
// 地址：0x79dec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_4_s4(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar4 = *param_3;
  cVar2 = (char)param_2[4];
  iVar7 = (int)cVar2;
  iVar9 = iVar4 + -1;
  if (iVar7 < iVar4 || iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar17 = iVar7 + -1;
  iVar11 = param_2[iVar9 * 3 + 8];
  iVar15 = param_2[iVar9 * 3 + 6];
  iVar12 = param_2[iVar9 * 3 + 7];
  if (iVar9 != 0) {
    piVar13 = aiStack_a4;
    piVar5 = param_2;
    piVar10 = local_dc;
    do {
      piVar6 = piVar5 + 3;
      iVar9 = piVar5[8];
      piVar13 = piVar13 + 1;
      *piVar13 = param_5 * piVar5[6];
      iVar9 = (iVar9 + 1) - piVar5[7];
      if (iVar9 < 0) {
        *piVar10 = 0;
      }
      else {
        *piVar10 = iVar9;
      }
      piVar5 = piVar6;
      piVar10 = piVar10 + 1;
    } while (param_2 + iVar4 * 3 + -3 != piVar6);
  }
  if (iVar4 < iVar7) {
    piVar13 = aiStack_a4 + iVar4 + 0x3fffffff;
    piVar5 = param_2 + iVar4 * 3;
    piVar10 = local_dc + iVar4 + 0x3fffffff;
    do {
      piVar6 = piVar5 + 3;
      iVar4 = piVar5[8];
      piVar13 = piVar13 + 1;
      *piVar13 = param_5 * piVar5[6];
      iVar4 = (iVar4 + 1) - piVar5[7];
      if (iVar4 < 0) {
        *piVar10 = 0;
      }
      else {
        *piVar10 = iVar4;
      }
      piVar5 = piVar6;
      piVar10 = piVar10 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar6);
  }
  if (*param_1 == 0) {
    if (iVar17 < 1) {
      *(char *)(param_1 + 4) = (char)iVar17;
      param_1[1] = 0;
      iVar4 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      piVar13 = (int *)FUN_000229a8(iVar7 * iVar4,4);
      *param_1 = (int)piVar13;
      if (iVar7 * iVar4 != 0) goto LAB_00079f14;
LAB_0007a0b0:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar13 = aiStack_2e4 + 0x81;
    iVar4 = 1;
    piVar5 = param_1;
    while( true ) {
      piVar13 = piVar13 + 1;
      iVar9 = *piVar13;
      piVar5[6] = iVar4;
      piVar5[7] = 0;
      piVar5[8] = iVar9 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar5 + 3) break;
      iVar4 = iVar4 * iVar9;
      piVar5 = piVar5 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar17;
    param_1[1] = 0;
    iVar9 = local_dc[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar4 = FUN_000229a8(iVar7 * iVar9,4);
    *param_1 = iVar4;
    if (iVar7 * iVar9 == 0) goto LAB_0007a0b0;
  }
  else {
    if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar17);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar17 < 1) {
      piVar13 = (int *)*param_1;
      goto LAB_00079f14;
    }
  }
  piVar10 = aiStack_2e4 + 0x81;
  iVar4 = 0;
  piVar13 = aiStack_2e4 + 0x72;
  piVar5 = &iStack_68;
  piVar6 = param_1;
  do {
    piVar10 = piVar10 + 1;
    iVar9 = *piVar10;
    iVar7 = piVar6[6];
    piVar13 = piVar13 + 1;
    *piVar13 = 0;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar7;
    if (iVar9 < 1) {
      return;
    }
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 3;
  } while (iVar4 < iVar17);
  piVar13 = (int *)*param_1;
LAB_00079f14:
  uVar8 = (iVar11 + 1) - iVar12;
  iVar7 = *param_2;
  aiStack_2e4[0x72] = uVar8 & ~((int)uVar8 >> 0x1f);
  iVar4 = aiStack_2e4[0x73];
LAB_00079f4c:
  if ((int)uVar8 < 1) {
    *piVar13 = 0;
    goto LAB_00079f58;
  }
  do {
    iVar9 = aiStack_2e4[0x72];
    iVar12 = 0;
    iVar14 = 0;
    iVar11 = 1;
    iVar16 = iVar7;
    do {
      if (iVar14 == 0) {
LAB_0007a040:
        iVar12 = iVar11;
        iVar14 = iVar16;
      }
      else {
        if (param_4 == 0) {
          iVar3 = FUN_000a0344(iVar16,iVar14,param_5);
          if (iVar3 < 0) goto LAB_0007a040;
        }
        else {
          iVar3 = FUN_000a0344(iVar16,iVar14,param_5);
          if (iVar3 < 1) goto LAB_0007a040;
        }
      }
      iVar16 = iVar16 + param_5 * iVar15 * 4;
      bVar1 = iVar11 < iVar9;
      iVar11 = iVar11 + 1;
    } while (bVar1);
    *piVar13 = iVar12;
LAB_00079f58:
    while( true ) {
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + aiStack_a4[1] * 4;
      piVar13 = piVar13 + local_64[0];
      if (iVar4 != local_dc[0]) goto LAB_00079f4c;
      iVar7 = iVar7 + aiStack_a4[1] * iVar4 * -4;
      piVar13 = piVar13 + -(local_64[0] * iVar4);
      if (iVar17 < 2) {
        return;
      }
      piVar5 = local_64;
      piVar10 = local_dc;
      iVar4 = 1;
      piVar6 = aiStack_2e4 + 0x74;
      piVar18 = aiStack_a4 + 2;
      while( true ) {
        piVar5 = piVar5 + 1;
        piVar10 = piVar10 + 1;
        iVar14 = *piVar10;
        iVar12 = *piVar6 + 1;
        iVar11 = *piVar18;
        iVar9 = *piVar5;
        *piVar6 = iVar12;
        iVar7 = iVar7 + iVar11 * 4;
        piVar13 = piVar13 + iVar9;
        if (iVar12 != iVar14) break;
        iVar4 = iVar4 + 1;
        *piVar6 = 0;
        iVar7 = iVar7 + iVar12 * iVar11 * -4;
        piVar13 = piVar13 + -(iVar12 * iVar9);
        piVar6 = piVar6 + 1;
        piVar18 = piVar18 + 1;
        if (iVar4 == iVar17) {
          return;
        }
      }
      iVar4 = 0;
      if (0 < (int)uVar8) break;
      *piVar13 = 0;
    }
  } while( true );
}
