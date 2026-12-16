// 功能：实现 _gfortran_maxloc1_4_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_0002be62，根据条件分支处理。
// 名称：_gfortran_maxloc1_4_i2
// 地址：0x2bd3c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_4_i2(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short *psVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar7 = *param_3;
  cVar2 = *(char *)(param_2 + 4);
  iVar9 = (int)cVar2;
  iVar16 = iVar7 + -1;
  if (iVar9 < iVar7 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar17 = iVar9 + -1;
  iVar12 = param_2[iVar16 * 3 + 8];
  iVar13 = param_2[iVar16 * 3 + 6];
  iVar21 = param_2[iVar16 * 3 + 7];
  if (iVar16 != 0) {
    piVar11 = aiStack_a4;
    puVar4 = param_2;
    piVar8 = local_dc;
    do {
      puVar5 = puVar4 + 3;
      iVar16 = puVar4[8];
      piVar11 = piVar11 + 1;
      *piVar11 = puVar4[6];
      iVar16 = (iVar16 + 1) - puVar4[7];
      if (iVar16 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar16;
      }
      puVar4 = puVar5;
      piVar8 = piVar8 + 1;
    } while (puVar5 != param_2 + iVar7 * 3 + -3);
  }
  if (iVar7 < iVar9) {
    piVar11 = aiStack_a4 + iVar7 + 0x3fffffff;
    puVar4 = param_2 + iVar7 * 3;
    piVar8 = local_dc + iVar7 + 0x3fffffff;
    do {
      puVar5 = puVar4 + 3;
      iVar7 = puVar4[6];
      iVar16 = (puVar4[8] + 1) - puVar4[7];
      if (iVar16 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar16;
      }
      piVar11 = piVar11 + 1;
      *piVar11 = iVar7;
      puVar4 = puVar5;
      piVar8 = piVar8 + 1;
    } while (param_2 + (short)cVar2 * 3 != puVar5);
  }
  if (*param_1 == 0) {
    if (iVar17 < 1) {
      *(char *)(param_1 + 4) = (char)iVar17;
      param_1[1] = 0;
      iVar7 = local_dc[iVar9 + -2];
      iVar9 = param_1[(iVar9 + -2) * 3 + 6];
      piVar11 = (int *)FUN_000229a8(iVar9 * iVar7,4);
      *param_1 = (int)piVar11;
      if (iVar9 * iVar7 != 0) goto LAB_0002be62;
LAB_0002bfd4:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar11 = aiStack_2e4 + 0x81;
    iVar7 = 1;
    piVar8 = param_1;
    while( true ) {
      piVar11 = piVar11 + 1;
      iVar16 = *piVar11;
      piVar8[6] = iVar7;
      piVar8[7] = 0;
      piVar8[8] = iVar16 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar8 + 3) break;
      iVar7 = iVar7 * iVar16;
      piVar8 = piVar8 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar17;
    param_1[1] = 0;
    iVar16 = local_dc[iVar9 + -2];
    iVar9 = param_1[(iVar9 + -2) * 3 + 6];
    iVar7 = FUN_000229a8(iVar9 * iVar16,4);
    *param_1 = iVar7;
    if (iVar9 * iVar16 == 0) goto LAB_0002bfd4;
  }
  else {
    if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar17);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar17 < 1) {
      piVar11 = (int *)*param_1;
      goto LAB_0002be62;
    }
  }
  piVar19 = aiStack_2e4 + 0x81;
  iVar7 = 0;
  piVar11 = aiStack_2e4 + 0x72;
  piVar8 = &iStack_68;
  piVar10 = param_1;
  do {
    piVar19 = piVar19 + 1;
    iVar9 = *piVar19;
    iVar16 = piVar10[6];
    piVar11 = piVar11 + 1;
    *piVar11 = 0;
    piVar8 = piVar8 + 1;
    *piVar8 = iVar16;
    if (iVar9 < 1) {
      return;
    }
    iVar7 = iVar7 + 1;
    piVar10 = piVar10 + 3;
  } while (iVar7 < iVar17);
  piVar11 = (int *)*param_1;
LAB_0002be62:
  psVar6 = (short *)*param_2;
  uVar14 = (iVar12 + 1) - iVar21;
  aiStack_2e4[0x72] = uVar14 & ~((int)uVar14 >> 0x1f);
LAB_0002be92:
  if ((int)uVar14 < 1) {
    *piVar11 = 0;
    goto LAB_0002be9e;
  }
  do {
    sVar15 = -0x8000;
    iVar7 = 1;
    iVar9 = 1;
    psVar18 = psVar6;
    do {
      sVar3 = *psVar18;
      if (param_4 == 0) {
        bVar1 = sVar15 < sVar3;
      }
      else if (sVar3 < sVar15) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      psVar18 = psVar18 + iVar13;
      if (bVar1) {
        sVar15 = sVar3;
        iVar7 = iVar9;
      }
      bVar1 = iVar9 < aiStack_2e4[0x72];
      iVar9 = iVar9 + 1;
    } while (bVar1);
    *piVar11 = iVar7;
LAB_0002be9e:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      psVar6 = psVar6 + aiStack_a4[1];
      piVar11 = piVar11 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0002be92;
      psVar6 = psVar6 + -(aiStack_2e4[0x73] * aiStack_a4[1]);
      piVar11 = piVar11 + -(aiStack_2e4[0x73] * local_64[0]);
      if (iVar17 < 2) {
        return;
      }
      piVar8 = local_64;
      piVar19 = local_dc;
      iVar7 = 1;
      piVar10 = aiStack_2e4 + 0x74;
      piVar20 = aiStack_a4 + 2;
      while( true ) {
        piVar8 = piVar8 + 1;
        piVar19 = piVar19 + 1;
        iVar21 = *piVar19;
        iVar16 = *piVar10 + 1;
        iVar9 = *piVar20;
        iVar12 = *piVar8;
        *piVar10 = iVar16;
        psVar6 = psVar6 + iVar9;
        piVar11 = piVar11 + iVar12;
        if (iVar16 != iVar21) break;
        iVar7 = iVar7 + 1;
        *piVar10 = 0;
        psVar6 = psVar6 + -(iVar16 * iVar9);
        piVar11 = piVar11 + -(iVar16 * iVar12);
        piVar10 = piVar10 + 1;
        piVar20 = piVar20 + 1;
        if (iVar7 == iVar17) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar14) break;
      *piVar11 = 0;
    }
  } while( true );
}
