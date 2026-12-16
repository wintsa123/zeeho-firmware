// 功能：实现 _gfortran_smaxloc0_4_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_smaxloc0_4_i2
// 地址：0x27588
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxloc0_4_i2(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  short sVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  short *psVar17;
  int *piVar18;
  undefined4 *puVar19;
  bool bVar20;
  int *piStack_f8;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  undefined4 uStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar16 = (int)*(char *)(param_2 + 4);
    if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar12 = (undefined4 *)*param_1;
    if (puVar12 == (undefined4 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar16 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar12 = (undefined4 *)FUN_000229a8(iVar16,4);
      *param_1 = puVar12;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puVar12 = (undefined4 *)*param_1;
    }
    iVar9 = param_1[6];
    iVar14 = 0;
    do {
      iVar14 = iVar14 + 1;
      *puVar12 = 0;
      puVar12 = puVar12 + iVar9;
    } while (iVar16 != iVar14);
    return;
  }
  iVar16 = (int)*(char *)(param_2 + 4);
  if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_f8 = (int *)*param_1;
  if (piStack_f8 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar16 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_f8 = (int *)FUN_000229a8(iVar16,4);
    *param_1 = piStack_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    piStack_f8 = (int *)*param_1;
  }
  iVar9 = param_1[6];
  puVar19 = &uStack_68;
  piVar4 = &iStack_a4;
  puVar12 = &uStack_e0;
  puVar7 = param_2;
  iVar14 = 0;
  while( true ) {
    uVar15 = puVar7[6];
    iVar10 = (puVar7[8] + 1) - puVar7[7];
    puVar12 = puVar12 + 1;
    *puVar12 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar10;
    puVar19 = puVar19 + 1;
    *puVar19 = uVar15;
    if (iVar10 < 1) {
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        *piStack_f8 = 0;
        piStack_f8 = piStack_f8 + iVar9;
      } while (iVar16 != iVar14);
      return;
    }
    puVar7 = puVar7 + 3;
    if (iVar16 == iVar14 + 1) break;
    iVar14 = iVar14 + 1;
  }
  psVar17 = (short *)*param_2;
  iVar10 = 0;
  piVar4 = piStack_f8;
  do {
    bVar20 = iVar14 != iVar10;
    *piVar4 = 1;
    iVar10 = iVar10 + 1;
    piVar4 = piVar4 + iVar9;
  } while (bVar20);
  if (psVar17 == (short *)0x0) {
    return;
  }
  sVar6 = -0x8000;
  piVar4 = aiStack_dc + iVar16;
  do {
    iVar16 = aiStack_dc[0];
    if (param_4 == 0) {
      psVar5 = psVar17;
      do {
        sVar1 = *psVar5;
        if (sVar6 < sVar1) {
          piVar18 = aiStack_dc;
          piVar3 = piStack_f8;
          iVar10 = aiStack_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            *piVar3 = iVar10 + 1;
            piVar3 = piVar3 + iVar9;
            sVar6 = sVar1;
            if (piVar4 == piVar18) break;
            iVar10 = *piVar18;
          }
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        psVar5 = psVar5 + aiStack_64[0];
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    else {
      psVar5 = psVar17;
      do {
        sVar1 = *psVar5;
        if (sVar6 <= sVar1) {
          piVar18 = aiStack_dc;
          piVar3 = piStack_f8;
          iVar10 = aiStack_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            *piVar3 = iVar10 + 1;
            piVar3 = piVar3 + iVar9;
            sVar6 = sVar1;
            if (piVar4 == piVar18) break;
            iVar10 = *piVar18;
          }
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        psVar5 = psVar5 + aiStack_64[0];
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    psVar17 = (short *)(aiStack_64[0] * 2 * (aiStack_a0[0] - iVar16) + (int)psVar17);
    iVar2 = 0;
    iVar16 = aiStack_a0[0];
    piVar3 = aiStack_dc;
    iVar10 = aiStack_64[0];
    piVar18 = aiStack_64;
    do {
      piVar18 = piVar18 + 1;
      bVar20 = iVar2 == iVar14;
      iVar11 = iVar16 * iVar10;
      iVar2 = iVar2 + 1;
      piVar13 = piVar3 + 1;
      *piVar3 = 0;
      if (bVar20) {
        return;
      }
      iVar10 = *piVar18;
      iVar8 = *piVar13;
      iVar16 = aiStack_a0[iVar2];
      *piVar13 = iVar8 + 1;
      psVar17 = psVar17 + (iVar10 - iVar11);
      piVar3 = piVar13;
    } while (iVar8 + 1 == iVar16);
  } while( true );
}
