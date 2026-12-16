// 功能：实现 _gfortran_mmaxloc0_4_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_4_i4
// 地址：0x27d80
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxloc0_4_i4(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  int local_150;
  uint local_140;
  undefined4 local_11c;
  int local_118 [8];
  int *piStack_f8;
  int iStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar15 = (int)(char)param_2[4];
    iStack_f4 = param_4;
    if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_f8 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar15 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_f8 = (int *)FUN_000229a8(iVar15,4);
      *param_1 = (int)piStack_f8;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      piStack_f8 = (int *)*param_1;
    }
    iVar1 = param_1[6];
    piVar2 = &iStack_68;
    piVar6 = &iStack_a4;
    piVar7 = &iStack_e0;
    piVar9 = param_2;
    iVar20 = 0;
    while( true ) {
      iVar5 = piVar9[6];
      iVar3 = (piVar9[8] + 1) - piVar9[7];
      piVar7 = piVar7 + 1;
      *piVar7 = 0;
      piVar6 = piVar6 + 1;
      *piVar6 = iVar3;
      piVar2 = piVar2 + 1;
      *piVar2 = iVar5;
      if (iVar3 < 1) {
        iVar20 = 0;
        do {
          iVar20 = iVar20 + 1;
          *piStack_f8 = 0;
          piStack_f8 = piStack_f8 + iVar1;
        } while (iVar15 != iVar20);
        return;
      }
      piVar9 = piVar9 + 3;
      if (iVar15 == iVar20 + 1) break;
      iVar20 = iVar20 + 1;
    }
    param_2 = (int *)*param_2;
    iVar3 = 0;
    piVar6 = piStack_f8;
    do {
      bVar21 = iVar20 != iVar3;
      *piVar6 = 1;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + iVar1;
    } while (bVar21);
    if (param_2 == (int *)0x0) {
      return;
    }
    iVar3 = -0x80000000;
    piStack_ec = local_dc;
    piStack_e4 = local_dc + iVar15;
    iStack_f0 = local_64[0];
    piStack_e8 = local_64 + 1;
    do {
      iVar15 = local_dc[0];
      if (iStack_f4 == 0) {
        piVar6 = param_2;
        do {
          iVar5 = *piVar6;
          if (iVar3 < iVar5) {
            piVar7 = local_dc;
            piVar2 = piStack_f8;
            iVar3 = local_dc[0];
            while( true ) {
              piVar7 = piVar7 + 1;
              *piVar2 = iVar3 + 1;
              piVar2 = piVar2 + iVar1;
              if (piStack_e4 == piVar7) break;
              iVar3 = *piVar7;
            }
            iVar3 = iVar5;
          }
          local_dc[0] = local_dc[0] + 1;
          piVar6 = piVar6 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      else {
        piVar6 = param_2;
        do {
          iVar5 = *piVar6;
          if (iVar3 <= iVar5) {
            piVar7 = local_dc;
            piVar2 = piStack_f8;
            iVar3 = local_dc[0];
            while( true ) {
              piVar7 = piVar7 + 1;
              *piVar2 = iVar3 + 1;
              piVar2 = piVar2 + iVar1;
              if (piStack_e4 == piVar7) break;
              iVar3 = *piVar7;
            }
            iVar3 = iVar5;
          }
          local_dc[0] = local_dc[0] + 1;
          piVar6 = piVar6 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      param_2 = (int *)(local_64[0] * 4 * (local_a0[0] - iVar15) + (int)param_2);
      iVar14 = 0;
      iVar15 = local_a0[0];
      piVar6 = local_dc;
      iVar5 = local_64[0];
      piVar7 = local_64 + 1;
      do {
        bVar21 = iVar14 == iVar20;
        iVar19 = iVar15 * iVar5;
        iVar14 = iVar14 + 1;
        piVar2 = piVar6 + 1;
        *piVar6 = 0;
        if (bVar21) {
          return;
        }
        iVar5 = *piVar7;
        iVar4 = *piVar2;
        iVar15 = local_a0[iVar14];
        *piVar2 = iVar4 + 1;
        param_2 = param_2 + (iVar5 - iVar19);
        piVar6 = piVar2;
        piVar7 = piVar7 + 1;
      } while (iVar4 + 1 == iVar15);
    } while( true );
  }
  iVar15 = (int)(char)param_2[4];
  if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar15 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar20 = FUN_000229a8(iVar15,4);
    *param_1 = iVar20;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar20 = param_3[2];
  pcVar18 = (char *)*param_3;
  uVar8 = iVar20 - 1;
  uVar12 = iVar20 - 4U & 0xfffffffb;
  bVar21 = uVar12 == 0;
  if (bVar21 || (iVar20 == 1 || uVar8 == 1)) {
    uVar12 = 1;
  }
  if (!bVar21 && 1 < uVar8) {
    uVar12 = 0;
  }
  if ((bVar21 || iVar20 != 1) && (!bVar21 && uVar8 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar13 = (int *)*param_1;
  iVar3 = param_1[6];
  piVar7 = &iStack_a4;
  piVar2 = &iStack_68;
  piVar6 = &iStack_e0;
  puVar17 = &local_11c;
  piVar9 = param_2;
  iVar1 = 0;
  while( true ) {
    iVar5 = param_3[6];
    iVar14 = (piVar9[8] + 1) - piVar9[7];
    iVar19 = piVar9[6];
    puVar17 = puVar17 + 1;
    *puVar17 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar14;
    piVar7 = piVar7 + 1;
    *piVar7 = iVar19;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar20 * iVar5;
    if (iVar14 < 1) {
      iVar20 = 0;
      do {
        iVar20 = iVar20 + 1;
        *piVar13 = 0;
        piVar13 = piVar13 + iVar3;
      } while (iVar15 != iVar20);
      return;
    }
    piVar9 = piVar9 + 3;
    param_3 = param_3 + 3;
    if (iVar15 == iVar1 + 1) break;
    iVar1 = iVar1 + 1;
  }
  iVar20 = 0;
  param_2 = (int *)*param_2;
  piVar6 = piVar13;
  do {
    bVar21 = iVar1 != iVar20;
    *piVar6 = 0;
    iVar20 = iVar20 + 1;
    piVar6 = piVar6 + iVar3;
  } while (bVar21);
  if (param_2 == (int *)0x0) {
    return;
  }
  local_140 = 0;
  local_150 = -0x80000000;
  do {
    uVar8 = local_140;
    iVar20 = local_118[0];
    while (*pcVar18 == '\0') {
      iVar20 = iVar20 + 1;
      param_2 = param_2 + local_a0[0];
      pcVar18 = pcVar18 + local_64[0];
      if (iVar20 == local_dc[0]) {
        local_118[0] = local_dc[0];
        goto LAB_00027f28;
      }
      uVar8 = uVar12;
    }
    iVar5 = local_118[0];
    if (uVar8 != 0) {
      iVar5 = iVar20;
    }
    local_150 = *param_2;
    piVar6 = local_118;
    piVar7 = piVar13;
    iVar20 = iVar5;
    while( true ) {
      piVar6 = piVar6 + 1;
      *piVar7 = iVar20 + 1;
      piVar7 = piVar7 + iVar3;
      if (local_118 + iVar15 == piVar6) break;
      iVar20 = *piVar6;
    }
    local_140 = 1;
    do {
      if (param_4 == 0) {
        piVar6 = param_2;
        pcVar10 = pcVar18;
        local_118[0] = iVar5;
        do {
          if (*pcVar10 != '\0') {
            iVar20 = *piVar6;
            if (local_150 < iVar20) {
              piVar7 = local_118;
              iVar14 = local_118[0];
              piVar2 = piVar13;
              iVar19 = 0;
              while( true ) {
                piVar7 = piVar7 + 1;
                *piVar2 = iVar14 + 1;
                piVar2 = piVar2 + iVar3;
                if (iVar1 <= iVar19) break;
                iVar14 = *piVar7;
                iVar19 = iVar19 + 1;
              }
              local_150 = iVar20;
            }
          }
          local_118[0] = local_118[0] + 1;
          piVar6 = piVar6 + local_a0[0];
          pcVar10 = pcVar10 + local_64[0];
        } while (local_118[0] != local_dc[0]);
        param_2 = (int *)((local_dc[0] - iVar5) * local_a0[0] * 4 + (int)param_2);
        pcVar18 = pcVar18 + (local_dc[0] - iVar5) * local_64[0];
      }
      else {
        iVar20 = iVar5;
        piVar6 = param_2;
        do {
          while ((iVar14 = iVar20, *pcVar18 != '\0' && (iVar20 = *piVar6, local_150 <= iVar20))) {
            piVar7 = local_118;
            iVar19 = 0;
            piVar2 = piVar13;
            iVar4 = iVar14;
            while( true ) {
              piVar7 = piVar7 + 1;
              *piVar2 = iVar4 + 1;
              piVar2 = piVar2 + iVar3;
              if (iVar1 <= iVar19) break;
              iVar4 = *piVar7;
              iVar19 = iVar19 + 1;
            }
            piVar6 = piVar6 + local_a0[0];
            local_150 = iVar20;
            iVar20 = iVar14 + 1;
            if (iVar14 + 1 == local_dc[0]) goto LAB_00027ee2;
          }
          piVar6 = piVar6 + local_a0[0];
          iVar20 = iVar14 + 1;
        } while (iVar14 + 1 != local_dc[0]);
LAB_00027ee2:
        local_118[0] = iVar14 + 1;
        param_2 = (int *)(local_a0[0] * 4 * (local_dc[0] - iVar5) + (int)param_2);
      }
LAB_00027f28:
      iVar19 = 0;
      piVar7 = local_118;
      iVar20 = local_a0[0];
      iVar5 = local_64[0];
      iVar14 = local_dc[0];
      piVar6 = local_a0;
      do {
        piVar6 = piVar6 + 1;
        bVar21 = iVar19 == iVar1;
        iVar16 = iVar14 * iVar20;
        iVar19 = iVar19 + 1;
        iVar4 = iVar5 * iVar14;
        piVar2 = piVar7 + 1;
        *piVar7 = 0;
        if (bVar21) {
          return;
        }
        iVar11 = *piVar2;
        iVar20 = *piVar6;
        iVar14 = local_dc[iVar19];
        iVar5 = local_64[iVar19];
        *piVar2 = iVar11 + 1;
        param_2 = param_2 + (iVar20 - iVar16);
        pcVar18 = pcVar18 + (iVar5 - iVar4);
        piVar7 = piVar2;
      } while (iVar11 + 1 == iVar14);
      iVar5 = local_118[0];
    } while (local_140 != 0);
  } while( true );
}
