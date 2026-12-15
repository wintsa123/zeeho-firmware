// 功能：实现 _gfortran_mfindloc0_c4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498、FUN_00023b80，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mfindloc0_c4
// 地址：0x81ccc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mfindloc0_c4
               (float param_1,float param_2,int *param_3,int *param_4,undefined4 *param_5,
               int param_6)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  bool bVar18;
  int local_124 [15];
  int iStack_e8;
  int local_e4 [14];
  int iStack_ac;
  int local_a8 [14];
  int iStack_70;
  int local_6c [16];

  iVar12 = (int)(char)param_4[4];
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_3 == 0) {
    param_3[7] = 0;
    param_3[1] = 0;
    param_3[8] = iVar12 + -1;
    param_3[6] = 1;
    *(undefined1 *)(param_3 + 4) = 1;
    iVar8 = FUN_000229a8(iVar12,4);
    *param_3 = iVar8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_3,param_4,"FINDLOC");
    FUN_00022498(param_5,param_4,"MASK argument","FINDLOC");
  }
  iVar8 = param_5[2];
  pcVar4 = (char *)*param_5;
  bVar18 = (iVar8 - 4U & 0xfffffffb) == 0;
  bVar1 = bVar18 || iVar8 - 1U < 2;
  if ((bVar18 || iVar8 != 1) && (!bVar18 && iVar8 - 1U != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(bVar1,"Funny sized logical array");
  }
  iVar6 = param_3[6];
  param_3 = (int *)*param_3;
  piVar7 = param_3;
  iVar15 = 0;
  do {
    iVar9 = iVar15;
    *piVar7 = 0;
    piVar7 = piVar7 + iVar6;
    iVar15 = iVar9 + 1;
  } while (iVar12 != iVar9 + 1);
  iVar14 = param_5[2];
  piVar3 = &iStack_ac;
  piVar13 = &iStack_70;
  piVar7 = &iStack_e8;
  iVar16 = 1;
  iVar15 = 0;
  piVar2 = param_4;
  do {
    iVar11 = param_5[6];
    iVar10 = (piVar2[8] + 1) - piVar2[7];
    iVar5 = piVar2[6];
    piVar7 = piVar7 + 1;
    *piVar7 = iVar10;
    iVar16 = iVar10 * iVar16;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar5;
    piVar13 = piVar13 + 1;
    *piVar13 = iVar14 * iVar11;
    if (iVar10 < 1) {
      return;
    }
    bVar18 = iVar9 != iVar15;
    piVar2 = piVar2 + 3;
    param_5 = param_5 + 3;
    iVar15 = iVar15 + 1;
  } while (bVar18);
  piVar7 = local_124;
  piVar3 = piVar7 + iVar12;
  do {
    piVar7 = piVar7 + 1;
    *piVar7 = 0;
  } while (piVar3 != piVar7);
  if (param_6 != 0) {
    pcVar4 = pcVar4 + (iVar16 + -1) * iVar8;
    pfVar17 = (float *)(*param_4 + (iVar16 + -1) * 8);
    do {
      iVar12 = local_124[1];
      bVar18 = false;
      while( true ) {
        if ((*pcVar4 != '\0') && (pfVar17[1] == param_2 && *pfVar17 == param_1)) {
          if (!bVar18) {
            iVar12 = local_124[1];
          }
          piVar7 = local_e4;
          piVar3 = local_124 + 2;
          iVar8 = 0;
          while( true ) {
            piVar7 = piVar7 + 1;
            *param_3 = local_e4[0] - iVar12;
            param_3 = param_3 + iVar6;
            if (iVar9 <= iVar8) break;
            iVar12 = *piVar3;
            local_e4[0] = *piVar7;
            piVar3 = piVar3 + 1;
            iVar8 = iVar8 + 1;
          }
          return;
        }
        iVar12 = iVar12 + 1;
        pfVar17 = pfVar17 + local_a8[0] * -2;
        pcVar4 = pcVar4 + -local_6c[0];
        if (iVar12 == local_e4[0]) break;
        bVar18 = bVar1;
      }
      piVar7 = local_a8;
      iVar14 = 0;
      piVar3 = local_124 + 1;
      iVar12 = local_a8[0];
      iVar8 = local_6c[0];
      iVar15 = local_e4[0];
      do {
        piVar7 = piVar7 + 1;
        bVar18 = iVar14 == iVar9;
        iVar5 = iVar15 * iVar12;
        iVar14 = iVar14 + 1;
        iVar16 = iVar8 * iVar15;
        piVar13 = piVar3 + 1;
        *piVar3 = 0;
        if (bVar18) {
          return;
        }
        iVar10 = *piVar13;
        iVar12 = *piVar7;
        iVar15 = local_e4[iVar14];
        iVar8 = local_6c[iVar14];
        *piVar13 = iVar10 + 1;
        pfVar17 = pfVar17 + (iVar5 - iVar12) * 2;
        pcVar4 = pcVar4 + (iVar8 - iVar16);
        piVar3 = piVar13;
        local_124[1] = local_e4[0];
      } while (iVar10 + 1 == iVar15);
    } while( true );
  }
  pfVar17 = (float *)*param_4;
  do {
    iVar12 = local_124[1];
    bVar18 = false;
    while( true ) {
      if ((*pcVar4 != '\0') && (*pfVar17 == param_1 && pfVar17[1] == param_2)) {
        if (!bVar18) {
          iVar12 = local_124[1];
        }
        iVar8 = 0;
        piVar7 = local_124 + 2;
        while( true ) {
          *param_3 = iVar12 + 1;
          param_3 = param_3 + iVar6;
          if (iVar9 <= iVar8) break;
          iVar12 = *piVar7;
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        }
        return;
      }
      iVar12 = iVar12 + 1;
      pfVar17 = pfVar17 + local_a8[0] * 2;
      pcVar4 = pcVar4 + local_6c[0];
      if (iVar12 == local_e4[0]) break;
      bVar18 = bVar1;
    }
    piVar7 = local_a8;
    iVar14 = 0;
    iVar12 = local_6c[0];
    piVar3 = local_124 + 1;
    iVar8 = local_a8[0];
    iVar15 = local_e4[0];
    do {
      piVar7 = piVar7 + 1;
      bVar18 = iVar14 == iVar9;
      iVar5 = iVar15 * iVar8;
      iVar14 = iVar14 + 1;
      iVar16 = iVar12 * iVar15;
      piVar13 = piVar3 + 1;
      *piVar3 = 0;
      if (bVar18) {
        return;
      }
      iVar10 = *piVar13;
      iVar8 = *piVar7;
      iVar15 = local_e4[iVar14];
      iVar12 = local_6c[iVar14];
      *piVar13 = iVar10 + 1;
      pfVar17 = pfVar17 + (iVar8 - iVar5) * 2;
      pcVar4 = pcVar4 + (iVar12 - iVar16);
      piVar3 = piVar13;
    } while (iVar10 + 1 == iVar15);
    local_124[1] = local_e4[0];
  } while( true );
}
