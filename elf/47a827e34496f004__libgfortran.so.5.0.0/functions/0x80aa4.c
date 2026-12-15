// 功能：实现 _gfortran_mfindloc0_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498、FUN_00023b80，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mfindloc0_i8
// 地址：0x80aa4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mfindloc0_i8
               (int *param_1,int *param_2,int param_3,int param_4,undefined4 *param_5,int param_6)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  int local_11c [15];
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar14 = (int)(char)param_2[4];
  if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar14 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar7 = FUN_000229a8(iVar14,4);
    *param_1 = iVar7;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    FUN_00022498(param_5,param_2,"MASK argument","FINDLOC");
  }
  iVar7 = param_5[2];
  pcVar9 = (char *)*param_5;
  bVar17 = (iVar7 - 4U & 0xfffffffb) == 0;
  bVar1 = bVar17 || iVar7 - 1U < 2;
  if ((bVar17 || iVar7 != 1) && (!bVar17 && iVar7 - 1U != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(bVar1,"Funny sized logical array");
  }
  iVar8 = param_1[6];
  param_1 = (int *)*param_1;
  piVar12 = param_1;
  iVar16 = 0;
  do {
    iVar5 = iVar16;
    *piVar12 = 0;
    piVar12 = piVar12 + iVar8;
    iVar16 = iVar5 + 1;
  } while (iVar14 != iVar5 + 1);
  iVar15 = param_5[2];
  piVar3 = &iStack_a4;
  piVar4 = &iStack_68;
  piVar12 = &iStack_e0;
  iVar11 = 1;
  iVar16 = 0;
  piVar2 = param_2;
  do {
    iVar13 = param_5[6];
    iVar6 = (piVar2[8] + 1) - piVar2[7];
    iVar10 = piVar2[6];
    piVar12 = piVar12 + 1;
    *piVar12 = iVar6;
    iVar11 = iVar6 * iVar11;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar10;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar15 * iVar13;
    if (iVar6 < 1) {
      return;
    }
    bVar17 = iVar5 != iVar16;
    piVar2 = piVar2 + 3;
    param_5 = param_5 + 3;
    iVar16 = iVar16 + 1;
  } while (bVar17);
  piVar12 = local_11c;
  piVar3 = piVar12 + iVar14;
  do {
    piVar12 = piVar12 + 1;
    *piVar12 = 0;
  } while (piVar3 != piVar12);
  if (param_6 == 0) {
    param_2 = (int *)*param_2;
    do {
      iVar14 = local_11c[1];
      bVar17 = false;
      while( true ) {
        if ((*pcVar9 != '\0') && (param_2[1] == param_4 && *param_2 == param_3)) {
          if (!bVar17) {
            iVar14 = local_11c[1];
          }
          piVar12 = local_11c + 2;
          iVar7 = 0;
          while( true ) {
            *param_1 = iVar14 + 1;
            param_1 = param_1 + iVar8;
            if (iVar5 <= iVar7) break;
            iVar14 = *piVar12;
            piVar12 = piVar12 + 1;
            iVar7 = iVar7 + 1;
          }
          return;
        }
        iVar14 = iVar14 + 1;
        param_2 = param_2 + local_a0[0] * 2;
        pcVar9 = pcVar9 + local_64[0];
        if (iVar14 == local_dc[0]) break;
        bVar17 = bVar1;
      }
      piVar12 = local_a0;
      iVar11 = 0;
      piVar3 = local_11c + 1;
      iVar14 = local_64[0];
      iVar7 = local_a0[0];
      iVar16 = local_dc[0];
      do {
        piVar12 = piVar12 + 1;
        bVar17 = iVar11 == iVar5;
        iVar6 = iVar16 * iVar7;
        iVar11 = iVar11 + 1;
        iVar15 = iVar14 * iVar16;
        piVar4 = piVar3 + 1;
        *piVar3 = 0;
        if (bVar17) {
          return;
        }
        iVar10 = *piVar4;
        iVar7 = *piVar12;
        iVar16 = local_dc[iVar11];
        iVar14 = local_64[iVar11];
        *piVar4 = iVar10 + 1;
        param_2 = param_2 + (iVar7 - iVar6) * 2;
        pcVar9 = pcVar9 + (iVar14 - iVar15);
        piVar3 = piVar4;
      } while (iVar10 + 1 == iVar16);
      local_11c[1] = local_dc[0];
    } while( true );
  }
  pcVar9 = pcVar9 + (iVar11 + -1) * iVar7;
  piVar12 = (int *)(*param_2 + (iVar11 + -1) * 8);
  do {
    iVar14 = local_11c[1];
    bVar17 = false;
    while( true ) {
      if ((*pcVar9 != '\0') && (piVar12[1] == param_4 && *piVar12 == param_3)) {
        if (!bVar17) {
          iVar14 = local_11c[1];
        }
        piVar12 = local_dc;
        piVar3 = local_11c + 2;
        iVar7 = 0;
        while( true ) {
          piVar12 = piVar12 + 1;
          *param_1 = local_dc[0] - iVar14;
          param_1 = param_1 + iVar8;
          if (iVar5 <= iVar7) break;
          local_dc[0] = *piVar12;
          iVar14 = *piVar3;
          piVar3 = piVar3 + 1;
          iVar7 = iVar7 + 1;
        }
        return;
      }
      iVar14 = iVar14 + 1;
      piVar12 = piVar12 + local_a0[0] * -2;
      pcVar9 = pcVar9 + -local_64[0];
      if (iVar14 == local_dc[0]) break;
      bVar17 = bVar1;
    }
    piVar3 = local_a0;
    iVar11 = 0;
    piVar4 = local_11c + 1;
    iVar14 = local_64[0];
    iVar7 = local_a0[0];
    iVar16 = local_dc[0];
    do {
      piVar3 = piVar3 + 1;
      bVar17 = iVar11 == iVar5;
      iVar6 = iVar16 * iVar7;
      iVar11 = iVar11 + 1;
      iVar15 = iVar14 * iVar16;
      piVar2 = piVar4 + 1;
      *piVar4 = 0;
      if (bVar17) {
        return;
      }
      iVar10 = *piVar2;
      iVar7 = *piVar3;
      iVar16 = local_dc[iVar11];
      iVar14 = local_64[iVar11];
      *piVar2 = iVar10 + 1;
      piVar12 = piVar12 + (iVar6 - iVar7) * 2;
      pcVar9 = pcVar9 + (iVar14 - iVar15);
      piVar4 = piVar2;
    } while (iVar10 + 1 == iVar16);
    local_11c[1] = local_dc[0];
  } while( true );
}
