// 功能：实现 _gfortran_mminloc0_4_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_4_i1
// 地址：0x35020
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc0_4_i1(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  char *pcVar23;
  int *piVar24;
  bool bVar25;
  uint local_144;
  undefined4 local_11c;
  int local_118 [9];
  int *piStack_f4;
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
    iVar18 = (int)*(char *)(param_2 + 4);
    iStack_f0 = param_4;
    if (iVar18 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_f4 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar18 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_f4 = (int *)FUN_000229a8(iVar18,4);
      *param_1 = (int)piStack_f4;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      piStack_f4 = (int *)*param_1;
    }
    iVar2 = param_1[6];
    piVar24 = &iStack_68;
    piVar6 = &iStack_a4;
    piVar5 = &iStack_e0;
    puVar9 = param_2;
    iVar22 = 0;
    while( true ) {
      iVar7 = puVar9[6];
      iVar3 = (puVar9[8] + 1) - puVar9[7];
      piVar5 = piVar5 + 1;
      *piVar5 = 0;
      piVar6 = piVar6 + 1;
      *piVar6 = iVar3;
      piVar24 = piVar24 + 1;
      *piVar24 = iVar7;
      if (iVar3 < 1) {
        iVar22 = 0;
        do {
          iVar22 = iVar22 + 1;
          *piStack_f4 = 0;
          piStack_f4 = piStack_f4 + iVar2;
        } while (iVar18 != iVar22);
        return;
      }
      puVar9 = puVar9 + 3;
      if (iVar18 == iVar22 + 1) break;
      iVar22 = iVar22 + 1;
    }
    pcVar20 = (char *)*param_2;
    iVar3 = 0;
    piVar6 = piStack_f4;
    do {
      bVar25 = iVar22 != iVar3;
      *piVar6 = 1;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + iVar2;
    } while (bVar25);
    if (pcVar20 == (char *)0x0) {
      return;
    }
    cVar8 = '\x7f';
    piStack_ec = local_dc;
    piStack_e4 = local_dc + iVar18;
    piStack_e8 = local_64 + 1;
    do {
      iVar18 = local_dc[0];
      if (iStack_f0 == 0) {
        pcVar23 = pcVar20;
        do {
          cVar1 = *pcVar23;
          if (cVar1 < cVar8) {
            piVar6 = local_dc;
            piVar5 = piStack_f4;
            iVar3 = local_dc[0];
            while( true ) {
              piVar6 = piVar6 + 1;
              *piVar5 = iVar3 + 1;
              piVar5 = piVar5 + iVar2;
              cVar8 = cVar1;
              if (piStack_e4 == piVar6) break;
              iVar3 = *piVar6;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          pcVar23 = pcVar23 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      else {
        pcVar23 = pcVar20;
        do {
          cVar1 = *pcVar23;
          if (cVar1 <= cVar8) {
            piVar6 = local_dc;
            piVar5 = piStack_f4;
            iVar3 = local_dc[0];
            while( true ) {
              piVar6 = piVar6 + 1;
              *piVar5 = iVar3 + 1;
              piVar5 = piVar5 + iVar2;
              cVar8 = cVar1;
              if (piStack_e4 == piVar6) break;
              iVar3 = *piVar6;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          pcVar23 = pcVar23 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      pcVar20 = pcVar20 + local_64[0] * (local_a0[0] - iVar18);
      iVar7 = 0;
      piVar6 = local_dc;
      iVar18 = local_64[0];
      iVar3 = local_a0[0];
      piVar5 = local_64 + 1;
      do {
        bVar25 = iVar7 == iVar22;
        iVar17 = iVar3 * iVar18;
        iVar7 = iVar7 + 1;
        piVar24 = piVar6 + 1;
        *piVar6 = 0;
        if (bVar25) {
          return;
        }
        iVar21 = *piVar24;
        iVar3 = local_a0[iVar7];
        iVar18 = *piVar5;
        *piVar24 = iVar21 + 1;
        pcVar20 = pcVar20 + (iVar18 - iVar17);
        piVar6 = piVar24;
        piVar5 = piVar5 + 1;
      } while (iVar21 + 1 == iVar3);
    } while( true );
  }
  iVar18 = (int)*(char *)(param_2 + 4);
  if (iVar18 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar18 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar22 = FUN_000229a8(iVar18,4);
    *param_1 = iVar22;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
  }
  iVar22 = param_3[2];
  pcVar20 = (char *)*param_3;
  uVar10 = iVar22 - 1;
  uVar15 = iVar22 - 4U & 0xfffffffb;
  bVar25 = uVar15 == 0;
  if (bVar25 || (iVar22 == 1 || uVar10 == 1)) {
    uVar15 = 1;
  }
  if (!bVar25 && 1 < uVar10) {
    uVar15 = 0;
  }
  if ((bVar25 || iVar22 != 1) && (!bVar25 && uVar10 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar16 = (int *)*param_1;
  iVar3 = param_1[6];
  piVar5 = &iStack_a4;
  piVar24 = &iStack_68;
  piVar6 = &iStack_e0;
  puVar9 = &local_11c;
  puVar11 = param_2;
  iVar2 = 0;
  while( true ) {
    iVar7 = param_3[6];
    iVar17 = (puVar11[8] + 1) - puVar11[7];
    iVar21 = puVar11[6];
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar17;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar21;
    piVar24 = piVar24 + 1;
    *piVar24 = iVar22 * iVar7;
    if (iVar17 < 1) {
      iVar22 = 0;
      do {
        iVar22 = iVar22 + 1;
        *piVar16 = 0;
        piVar16 = piVar16 + iVar3;
      } while (iVar18 != iVar22);
      return;
    }
    puVar11 = puVar11 + 3;
    param_3 = param_3 + 3;
    if (iVar18 == iVar2 + 1) break;
    iVar2 = iVar2 + 1;
  }
  iVar22 = 0;
  pcVar23 = (char *)*param_2;
  piVar6 = piVar16;
  do {
    bVar25 = iVar2 != iVar22;
    *piVar6 = 0;
    iVar22 = iVar22 + 1;
    piVar6 = piVar6 + iVar3;
  } while (bVar25);
  if (pcVar23 == (char *)0x0) {
    return;
  }
  local_144 = 0;
  cVar8 = '\x7f';
LAB_000351b0:
  uVar10 = local_144;
  iVar22 = local_118[0];
  while (*pcVar20 == '\0') {
    iVar22 = iVar22 + 1;
    pcVar23 = pcVar23 + local_a0[0];
    pcVar20 = pcVar20 + local_64[0];
    if (iVar22 == local_dc[0]) {
      local_118[0] = local_dc[0];
      goto LAB_0003514c;
    }
    uVar10 = uVar15;
  }
  if (uVar10 != 0) {
    local_118[0] = iVar22;
  }
  cVar8 = *pcVar23;
  piVar6 = local_118;
  piVar5 = piVar16;
  iVar22 = local_118[0];
  while( true ) {
    piVar6 = piVar6 + 1;
    *piVar5 = iVar22 + 1;
    piVar5 = piVar5 + iVar3;
    if (local_118 + iVar18 == piVar6) break;
    iVar22 = *piVar6;
  }
  local_144 = 1;
  if (param_4 != 0) goto LAB_0003512c;
  do {
    pcVar12 = pcVar23;
    pcVar14 = pcVar20;
    iVar22 = local_118[0];
    do {
      if ((*pcVar14 != '\0') && (cVar1 = *pcVar12, cVar1 < cVar8)) {
        piVar6 = local_118;
        iVar7 = iVar22;
        piVar5 = piVar16;
        iVar17 = 0;
        while( true ) {
          piVar6 = piVar6 + 1;
          *piVar5 = iVar7 + 1;
          piVar5 = piVar5 + iVar3;
          if (iVar2 <= iVar17) break;
          iVar7 = *piVar6;
          iVar17 = iVar17 + 1;
        }
        cVar8 = cVar1;
      }
      iVar22 = iVar22 + 1;
      pcVar12 = pcVar12 + local_a0[0];
      pcVar14 = pcVar14 + local_64[0];
    } while (iVar22 != local_dc[0]);
    pcVar23 = pcVar23 + (local_dc[0] - local_118[0]) * local_a0[0];
    pcVar20 = pcVar20 + (local_dc[0] - local_118[0]) * local_64[0];
    local_118[0] = iVar22;
LAB_0003514c:
    while( true ) {
      iVar21 = 0;
      piVar5 = local_118;
      iVar22 = local_a0[0];
      iVar7 = local_64[0];
      iVar17 = local_dc[0];
      piVar6 = local_a0;
      do {
        piVar6 = piVar6 + 1;
        bVar25 = iVar21 == iVar2;
        iVar19 = iVar17 * iVar22;
        iVar21 = iVar21 + 1;
        iVar4 = iVar7 * iVar17;
        piVar24 = piVar5 + 1;
        *piVar5 = 0;
        if (bVar25) {
          return;
        }
        iVar13 = *piVar24;
        iVar17 = local_dc[iVar21];
        iVar22 = *piVar6;
        iVar7 = local_64[iVar21];
        *piVar24 = iVar13 + 1;
        pcVar23 = pcVar23 + (iVar22 - iVar19);
        pcVar20 = pcVar20 + (iVar7 - iVar4);
        piVar5 = piVar24;
      } while (iVar13 + 1 == iVar17);
      if (local_144 == 0) goto LAB_000351b0;
      if (param_4 == 0) break;
LAB_0003512c:
      pcVar12 = pcVar23;
      iVar22 = local_118[0];
      do {
        if ((*pcVar20 != '\0') && (cVar1 = *pcVar12, cVar1 <= cVar8)) {
          piVar6 = local_118;
          piVar5 = piVar16;
          iVar7 = iVar22;
          iVar17 = 0;
          while( true ) {
            piVar6 = piVar6 + 1;
            *piVar5 = iVar7 + 1;
            piVar5 = piVar5 + iVar3;
            if (iVar2 <= iVar17) break;
            iVar7 = *piVar6;
            iVar17 = iVar17 + 1;
          }
          cVar8 = cVar1;
        }
        iVar22 = iVar22 + 1;
        pcVar12 = pcVar12 + local_a0[0];
      } while (iVar22 != local_dc[0]);
      pcVar23 = pcVar23 + local_a0[0] * (local_dc[0] - local_118[0]);
      local_118[0] = iVar22;
    }
  } while( true );
}
