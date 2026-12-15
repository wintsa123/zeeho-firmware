// 功能：实现 _gfortran_minval_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、SBORROW4，使用字符串 "Dim argument incorrect in MINVAL intrinsic: i…"，并访问全局量 LAB_00041e2c，根据条件分支处理。
// 名称：_gfortran_minval_i8
// 地址：0x41d10
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minval_i8(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar1 = (char)param_2[4];
  iVar8 = (int)cVar1;
  iVar5 = iVar11 + -1;
  if (iVar8 < iVar11 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar11);
  }
  iVar15 = iVar8 + -1;
  iVar2 = param_2[iVar5 * 3 + 8];
  iVar19 = param_2[iVar5 * 3 + 6];
  iVar18 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    piVar6 = param_2;
    piVar14 = local_dc;
    do {
      piVar9 = piVar6 + 3;
      iVar12 = piVar6[6];
      iVar5 = (piVar6[8] + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar12;
      piVar6 = piVar9;
      piVar14 = piVar14 + 1;
    } while (param_2 + iVar11 * 3 + -3 != piVar9);
  }
  if (iVar11 < iVar8) {
    piVar3 = aiStack_a4 + iVar11 + 0x3fffffff;
    piVar6 = param_2 + iVar11 * 3;
    piVar14 = local_dc + iVar11 + 0x3fffffff;
    do {
      piVar9 = piVar6 + 3;
      iVar5 = piVar6[8];
      piVar3 = piVar3 + 1;
      *piVar3 = piVar6[6];
      iVar5 = (iVar5 + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar6 = piVar9;
      piVar14 = piVar14 + 1;
    } while (param_2 + (short)cVar1 * 3 != piVar9);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar5 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      puVar10 = (uint *)FUN_000229a8(iVar8 * iVar5,8);
      *param_1 = (int)puVar10;
      if (iVar8 * iVar5 != 0) goto LAB_00041e2c;
LAB_00041f8c:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar6 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar11 = *piVar3;
      piVar6[6] = iVar5;
      piVar6[7] = 0;
      piVar6[8] = iVar11 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
      iVar5 = iVar5 * iVar11;
      piVar6 = piVar6 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar11 = local_dc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar8 * iVar11,8);
    *param_1 = iVar5;
    if (iVar8 * iVar11 == 0) goto LAB_00041f8c;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINVAL");
    }
    if (iVar15 < 1) {
      puVar10 = (uint *)*param_1;
      goto LAB_00041e2c;
    }
  }
  piVar6 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar14 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar8 = *piVar6;
    iVar11 = piVar9[6];
    piVar14 = piVar14 + 1;
    *piVar14 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar11;
    if (iVar8 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < iVar15);
  puVar10 = (uint *)*param_1;
LAB_00041e2c:
  uVar13 = (iVar2 + 1) - iVar18;
  puVar4 = (uint *)*param_2;
  aiStack_2e4[0x72] = uVar13 & ~((int)uVar13 >> 0x1f);
LAB_00041e76:
  if ((int)uVar13 < 1) {
    puVar10[0] = 0xffffffff;
    puVar10[1] = 0x7fffffff;
    goto LAB_00041e82;
  }
  do {
    uVar20 = 0xffffffff;
    uVar21 = 0x7fffffff;
    iVar5 = 0;
    puVar7 = puVar4;
    do {
      uVar16 = *puVar7;
      uVar17 = puVar7[1];
      iVar5 = iVar5 + 1;
      puVar7 = puVar7 + iVar19 * 2;
      if ((int)((uVar17 - uVar21) - (uint)(uVar16 < uVar20)) < 0 !=
          (SBORROW4(uVar17,uVar21) != SBORROW4(uVar17 - uVar21,(uint)(uVar16 < uVar20)))) {
        uVar21 = uVar17;
        uVar20 = uVar16;
      }
    } while (iVar5 < aiStack_2e4[0x72]);
    *puVar10 = uVar20;
    puVar10[1] = uVar21;
LAB_00041e82:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      puVar4 = puVar4 + aiStack_a4[1] * 2;
      puVar10 = puVar10 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00041e76;
      puVar4 = puVar4 + local_dc[0] * aiStack_a4[1] * -2;
      puVar10 = puVar10 + local_dc[0] * local_64[0] * -2;
      if (iVar15 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar6 = local_dc;
      iVar5 = 1;
      piVar14 = aiStack_2e4 + 0x74;
      piVar9 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar6 = piVar6 + 1;
        iVar18 = *piVar6;
        iVar11 = *piVar14 + 1;
        iVar8 = *piVar9;
        iVar2 = *piVar3;
        *piVar14 = iVar11;
        puVar4 = puVar4 + iVar8 * 2;
        puVar10 = puVar10 + iVar2 * 2;
        if (iVar11 != iVar18) break;
        iVar5 = iVar5 + 1;
        *piVar14 = 0;
        puVar4 = puVar4 + iVar11 * iVar8 * -2;
        puVar10 = puVar10 + iVar11 * iVar2 * -2;
        piVar14 = piVar14 + 1;
        piVar9 = piVar9 + 1;
        if (iVar5 == iVar15) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar13) break;
      puVar10[0] = 0xffffffff;
      puVar10[1] = 0x7fffffff;
    }
  } while( true );
}
