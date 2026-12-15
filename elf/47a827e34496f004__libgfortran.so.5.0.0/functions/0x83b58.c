// 功能：实现 _gfortran_findloc1_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_00083c74，根据条件分支处理。
// 名称：_gfortran_findloc1_i2
// 地址：0x83b58
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc1_i2(int *param_1,undefined4 *param_2,int param_3,int *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  int iVar7;
  undefined4 *puVar8;
  short *psVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  cVar1 = *(char *)(param_2 + 4);
  iVar20 = (int)cVar1;
  iVar7 = *param_4;
  iVar18 = iVar7 + -1;
  if (iVar20 < iVar7 || iVar18 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar7,iVar20);
  }
  iVar17 = iVar20 + -1;
  iVar2 = param_2[iVar18 * 3 + 8];
  iVar19 = param_2[iVar18 * 3 + 6];
  iVar3 = param_2[iVar18 * 3 + 7];
  if (iVar18 != 0) {
    piVar5 = aiStack_a4;
    puVar8 = param_2;
    piVar4 = local_dc;
    do {
      puVar10 = puVar8 + 3;
      iVar18 = puVar8[8];
      piVar5 = piVar5 + 1;
      *piVar5 = puVar8[6];
      iVar18 = (iVar18 + 1) - puVar8[7];
      if (iVar18 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar18;
      }
      puVar8 = puVar10;
      piVar4 = piVar4 + 1;
    } while (puVar10 != param_2 + iVar7 * 3 + -3);
  }
  if (iVar7 < iVar20) {
    piVar5 = aiStack_a4 + iVar7 + 0x3fffffff;
    piVar4 = local_dc + iVar7 + 0x3fffffff;
    puVar8 = param_2 + iVar7 * 3;
    do {
      puVar10 = puVar8 + 3;
      iVar7 = puVar8[8];
      piVar5 = piVar5 + 1;
      *piVar5 = puVar8[6];
      iVar7 = (iVar7 + 1) - puVar8[7];
      if (iVar7 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar7;
      }
      piVar4 = piVar4 + 1;
      puVar8 = puVar10;
    } while (param_2 + (short)cVar1 * 3 != puVar10);
  }
  if (*param_1 == 0) {
    if (iVar17 < 1) {
      *(char *)(param_1 + 4) = (char)iVar17;
      param_1[1] = 0;
      iVar18 = local_dc[iVar20 + -2];
      iVar7 = param_1[(iVar20 + -2) * 3 + 6];
      puVar12 = (uint *)FUN_000229a8(iVar18 * iVar7,4);
      *param_1 = (int)puVar12;
      if (iVar18 * iVar7 != 0) goto LAB_00083c74;
LAB_00083ddc:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar5 = aiStack_2e4 + 0x81;
    iVar7 = 1;
    piVar4 = param_1;
    while( true ) {
      piVar5 = piVar5 + 1;
      iVar18 = *piVar5;
      piVar4[6] = iVar7;
      piVar4[7] = 0;
      piVar4[8] = iVar18 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar4 + 3) break;
      iVar7 = iVar7 * iVar18;
      piVar4 = piVar4 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar17;
    param_1[1] = 0;
    iVar18 = local_dc[iVar20 + -2];
    iVar20 = param_1[(iVar20 + -2) * 3 + 6];
    iVar7 = FUN_000229a8(iVar20 * iVar18,4);
    *param_1 = iVar7;
    if (iVar20 * iVar18 == 0) goto LAB_00083ddc;
  }
  else {
    if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar17);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","FINDLOC");
    }
    if (iVar17 < 1) {
      puVar12 = (uint *)*param_1;
      goto LAB_00083c74;
    }
  }
  piVar16 = aiStack_2e4 + 0x81;
  iVar7 = 0;
  piVar5 = aiStack_2e4 + 0x72;
  piVar4 = &iStack_68;
  piVar11 = param_1;
  do {
    piVar16 = piVar16 + 1;
    iVar18 = *piVar16;
    iVar20 = piVar11[6];
    piVar5 = piVar5 + 1;
    *piVar5 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar20;
    if (iVar18 < 1) {
      return;
    }
    iVar7 = iVar7 + 1;
    piVar11 = piVar11 + 3;
  } while (iVar7 < iVar17);
  puVar12 = (uint *)*param_1;
LAB_00083c74:
  uVar13 = (iVar2 + 1) - iVar3;
  uVar14 = uVar13 & ~((int)uVar13 >> 0x1f);
  psVar6 = (short *)*param_2;
  aiStack_2e4[0x72] = iVar19 * 2;
LAB_00083cae:
  if (param_5 != 0) goto LAB_00083d54;
  do {
    if ((int)uVar13 < 1) goto LAB_00083d74;
    uVar15 = 1;
    psVar9 = psVar6;
    while (*psVar9 != param_3) {
      uVar15 = uVar15 + 1;
      psVar9 = psVar9 + iVar19;
      if ((int)uVar14 < (int)uVar15) goto LAB_00083d74;
    }
LAB_00083cd6:
    *puVar12 = uVar15;
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    psVar6 = psVar6 + aiStack_a4[1];
    puVar12 = puVar12 + local_64[0];
    if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00083cae;
    psVar6 = psVar6 + -(aiStack_2e4[0x73] * aiStack_a4[1]);
    puVar12 = puVar12 + -(aiStack_2e4[0x73] * local_64[0]);
    if (iVar17 < 2) {
      return;
    }
    piVar5 = local_64;
    piVar4 = local_dc;
    iVar7 = 1;
    piVar16 = aiStack_2e4 + 0x74;
    piVar11 = aiStack_a4 + 2;
    while( true ) {
      piVar5 = piVar5 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      iVar20 = *piVar16 + 1;
      iVar18 = *piVar11;
      iVar2 = *piVar5;
      *piVar16 = iVar20;
      psVar6 = psVar6 + iVar18;
      puVar12 = puVar12 + iVar2;
      if (iVar20 != iVar3) break;
      iVar7 = iVar7 + 1;
      *piVar16 = 0;
      psVar6 = psVar6 + -(iVar20 * iVar18);
      puVar12 = puVar12 + -(iVar20 * iVar2);
      piVar16 = piVar16 + 1;
      piVar11 = piVar11 + 1;
      if (iVar7 == iVar17) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
  } while (param_5 == 0);
LAB_00083d54:
  psVar9 = (short *)((int)psVar6 + iVar19 * 2 * (uVar14 - 1));
  if ((int)uVar13 < 1) {
LAB_00083d74:
    uVar15 = 0;
  }
  else {
    uVar15 = uVar14;
    do {
      if (*psVar9 == param_3) break;
      uVar15 = uVar15 - 1;
      psVar9 = psVar9 + -iVar19;
    } while (uVar15 != 0);
  }
  goto LAB_00083cd6;
}
