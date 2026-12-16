// 功能：实现 _gfortran_mfindloc0_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498、FUN_00023b80，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mfindloc0_i2
// 地址：0x7fee0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mfindloc0_i2(int *param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  bool bVar18;
  int local_11c [15];
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar12 = (int)(char)param_2[4];
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar8 = FUN_000229a8(iVar12,4);
    *param_1 = iVar8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    FUN_00022498(param_4,param_2,"MASK argument","FINDLOC");
  }
  iVar8 = param_4[2];
  pcVar6 = (char *)*param_4;
  bVar18 = (iVar8 - 4U & 0xfffffffb) == 0;
  bVar1 = bVar18 || iVar8 - 1U < 2;
  if ((bVar18 || iVar8 != 1) && (!bVar18 && iVar8 - 1U != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(bVar1,"Funny sized logical array");
  }
  iVar5 = param_1[6];
  param_1 = (int *)*param_1;
  piVar2 = param_1;
  iVar15 = 0;
  do {
    iVar9 = iVar15;
    *piVar2 = 0;
    piVar2 = piVar2 + iVar5;
    iVar15 = iVar9 + 1;
  } while (iVar12 != iVar9 + 1);
  iVar14 = param_4[2];
  piVar4 = &iStack_a4;
  piVar13 = &iStack_68;
  piVar2 = &iStack_e0;
  iVar16 = 1;
  iVar15 = 0;
  piVar10 = param_2;
  do {
    iVar11 = param_4[6];
    iVar3 = (piVar10[8] + 1) - piVar10[7];
    iVar7 = piVar10[6];
    piVar2 = piVar2 + 1;
    *piVar2 = iVar3;
    iVar16 = iVar3 * iVar16;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar7;
    piVar13 = piVar13 + 1;
    *piVar13 = iVar14 * iVar11;
    if (iVar3 < 1) {
      return;
    }
    bVar18 = iVar9 != iVar15;
    piVar10 = piVar10 + 3;
    param_4 = param_4 + 3;
    iVar15 = iVar15 + 1;
  } while (bVar18);
  piVar2 = local_11c;
  piVar4 = piVar2 + iVar12;
  do {
    piVar2 = piVar2 + 1;
    *piVar2 = 0;
  } while (piVar4 != piVar2);
  if (param_5 != 0) {
    pcVar6 = pcVar6 + (iVar16 + -1) * iVar8;
    psVar17 = (short *)(*param_2 + (iVar16 + -1) * 2);
    do {
      iVar12 = local_11c[1];
      bVar18 = false;
      while( true ) {
        if ((*pcVar6 != '\0') && (*psVar17 == param_3)) {
          if (!bVar18) {
            iVar12 = local_11c[1];
          }
          piVar2 = local_dc;
          piVar4 = local_11c + 2;
          iVar8 = 0;
          while( true ) {
            piVar2 = piVar2 + 1;
            *param_1 = local_dc[0] - iVar12;
            param_1 = param_1 + iVar5;
            if (iVar9 <= iVar8) break;
            iVar12 = *piVar4;
            local_dc[0] = *piVar2;
            piVar4 = piVar4 + 1;
            iVar8 = iVar8 + 1;
          }
          return;
        }
        iVar12 = iVar12 + 1;
        psVar17 = psVar17 + -local_a0[0];
        pcVar6 = pcVar6 + -local_64[0];
        if (iVar12 == local_dc[0]) break;
        bVar18 = bVar1;
      }
      piVar2 = local_a0;
      iVar14 = 0;
      piVar4 = local_11c + 1;
      iVar12 = local_a0[0];
      iVar8 = local_64[0];
      iVar15 = local_dc[0];
      do {
        piVar2 = piVar2 + 1;
        bVar18 = iVar14 == iVar9;
        iVar3 = iVar15 * iVar12;
        iVar14 = iVar14 + 1;
        iVar16 = iVar8 * iVar15;
        piVar13 = piVar4 + 1;
        *piVar4 = 0;
        if (bVar18) {
          return;
        }
        iVar7 = *piVar13;
        iVar12 = *piVar2;
        iVar15 = local_dc[iVar14];
        iVar8 = local_64[iVar14];
        *piVar13 = iVar7 + 1;
        psVar17 = psVar17 + (iVar3 - iVar12);
        pcVar6 = pcVar6 + (iVar8 - iVar16);
        piVar4 = piVar13;
        local_11c[1] = local_dc[0];
      } while (iVar7 + 1 == iVar15);
    } while( true );
  }
  psVar17 = (short *)*param_2;
  do {
    iVar12 = local_11c[1];
    bVar18 = false;
    while( true ) {
      if ((*pcVar6 != '\0') && (*psVar17 == param_3)) {
        if (!bVar18) {
          iVar12 = local_11c[1];
        }
        piVar2 = local_11c + 2;
        iVar8 = 0;
        while( true ) {
          *param_1 = iVar12 + 1;
          param_1 = param_1 + iVar5;
          if (iVar9 <= iVar8) break;
          iVar12 = *piVar2;
          piVar2 = piVar2 + 1;
          iVar8 = iVar8 + 1;
        }
        return;
      }
      iVar12 = iVar12 + 1;
      psVar17 = psVar17 + local_a0[0];
      pcVar6 = pcVar6 + local_64[0];
      if (iVar12 == local_dc[0]) break;
      bVar18 = bVar1;
    }
    piVar2 = local_a0;
    iVar14 = 0;
    iVar12 = local_64[0];
    piVar4 = local_11c + 1;
    iVar8 = local_a0[0];
    iVar15 = local_dc[0];
    do {
      piVar2 = piVar2 + 1;
      bVar18 = iVar14 == iVar9;
      iVar3 = iVar15 * iVar8;
      iVar14 = iVar14 + 1;
      iVar16 = iVar12 * iVar15;
      piVar13 = piVar4 + 1;
      *piVar4 = 0;
      if (bVar18) {
        return;
      }
      iVar7 = *piVar13;
      iVar8 = *piVar2;
      iVar15 = local_dc[iVar14];
      iVar12 = local_64[iVar14];
      *piVar13 = iVar7 + 1;
      psVar17 = psVar17 + (iVar8 - iVar3);
      pcVar6 = pcVar6 + (iVar12 - iVar16);
      piVar4 = piVar13;
    } while (iVar7 + 1 == iVar15);
    local_11c[1] = local_dc[0];
  } while( true );
}
