// 功能：实现 _gfortran_maxloc0_4_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_maxloc0_4_i2
// 地址：0x2709c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc0_4_i2(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  short *psVar7;
  short sVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  short *psVar17;
  int *piVar18;
  undefined4 *puVar19;
  bool bVar20;
  int *local_f8;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  undefined4 uStack_68;
  int local_64 [16];

  iVar14 = (int)*(char *)(param_2 + 4);
  if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f8 = (int *)*param_1;
  if (local_f8 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar14 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f8 = (int *)FUN_000229a8(iVar14,4);
    *param_1 = local_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    local_f8 = (int *)*param_1;
  }
  iVar2 = param_1[6];
  puVar19 = &uStack_68;
  piVar6 = &iStack_a4;
  puVar5 = &uStack_e0;
  puVar9 = param_2;
  iVar13 = 0;
  while( true ) {
    uVar16 = puVar9[6];
    iVar11 = (puVar9[8] + 1) - puVar9[7];
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar11;
    puVar19 = puVar19 + 1;
    *puVar19 = uVar16;
    if (iVar11 < 1) {
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        *local_f8 = 0;
        local_f8 = local_f8 + iVar2;
      } while (iVar14 != iVar13);
      return;
    }
    puVar9 = puVar9 + 3;
    if (iVar14 == iVar13 + 1) break;
    iVar13 = iVar13 + 1;
  }
  psVar17 = (short *)*param_2;
  iVar11 = 0;
  piVar6 = local_f8;
  do {
    bVar20 = iVar13 != iVar11;
    *piVar6 = 1;
    iVar11 = iVar11 + 1;
    piVar6 = piVar6 + iVar2;
  } while (bVar20);
  if (psVar17 == (short *)0x0) {
    return;
  }
  sVar8 = -0x8000;
  piVar6 = local_dc + iVar14;
  do {
    iVar14 = local_dc[0];
    if (param_3 == 0) {
      psVar7 = psVar17;
      do {
        sVar1 = *psVar7;
        if (sVar8 < sVar1) {
          piVar18 = local_dc;
          piVar4 = local_f8;
          iVar11 = local_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            *piVar4 = iVar11 + 1;
            piVar4 = piVar4 + iVar2;
            sVar8 = sVar1;
            if (piVar6 == piVar18) break;
            iVar11 = *piVar18;
          }
        }
        local_dc[0] = local_dc[0] + 1;
        psVar7 = psVar7 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
    }
    else {
      psVar7 = psVar17;
      do {
        sVar1 = *psVar7;
        if (sVar8 <= sVar1) {
          piVar18 = local_dc;
          piVar4 = local_f8;
          iVar11 = local_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            *piVar4 = iVar11 + 1;
            piVar4 = piVar4 + iVar2;
            sVar8 = sVar1;
            if (piVar6 == piVar18) break;
            iVar11 = *piVar18;
          }
        }
        local_dc[0] = local_dc[0] + 1;
        psVar7 = psVar7 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
    }
    psVar17 = (short *)(local_64[0] * 2 * (local_a0[0] - iVar14) + (int)psVar17);
    iVar3 = 0;
    iVar14 = local_a0[0];
    piVar4 = local_dc;
    iVar11 = local_64[0];
    piVar18 = local_64;
    do {
      piVar18 = piVar18 + 1;
      bVar20 = iVar3 == iVar13;
      iVar12 = iVar14 * iVar11;
      iVar3 = iVar3 + 1;
      piVar15 = piVar4 + 1;
      *piVar4 = 0;
      if (bVar20) {
        return;
      }
      iVar11 = *piVar18;
      iVar10 = *piVar15;
      iVar14 = local_a0[iVar3];
      *piVar15 = iVar10 + 1;
      psVar17 = psVar17 + (iVar11 - iVar12);
      piVar4 = piVar15;
    } while (iVar10 + 1 == iVar14);
  } while( true );
}
