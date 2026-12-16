// 功能：实现 _gfortran_mminloc0_8_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_8_i1
// 地址：0x35584
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc0_8_i1(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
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
  char cVar22;
  int iVar23;
  char *pcVar24;
  int *piVar25;
  bool bVar26;
  undefined8 uVar27;
  uint local_144;
  undefined4 local_11c;
  int local_118 [9];
  undefined8 *puStack_f4;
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
    puStack_f4 = (undefined8 *)*param_1;
    if ((undefined8 *)*param_1 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar18 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puStack_f4 = (undefined8 *)FUN_000229a8(iVar18,8);
      *param_1 = (int)puStack_f4;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      puStack_f4 = (undefined8 *)*param_1;
    }
    iVar2 = param_1[6];
    piVar25 = &iStack_68;
    piVar6 = &iStack_a4;
    piVar8 = &iStack_e0;
    puVar9 = param_2;
    iVar23 = 0;
    while( true ) {
      iVar7 = puVar9[6];
      iVar3 = (puVar9[8] + 1) - puVar9[7];
      piVar8 = piVar8 + 1;
      *piVar8 = 0;
      piVar6 = piVar6 + 1;
      *piVar6 = iVar3;
      piVar25 = piVar25 + 1;
      *piVar25 = iVar7;
      if (iVar3 < 1) {
        iVar23 = 0;
        do {
          iVar23 = iVar23 + 1;
          *puStack_f4 = 0;
          puStack_f4 = puStack_f4 + iVar2;
        } while (iVar18 != iVar23);
        return;
      }
      puVar9 = puVar9 + 3;
      if (iVar18 == iVar23 + 1) break;
      iVar23 = iVar23 + 1;
    }
    pcVar20 = (char *)*param_2;
    iVar3 = 0;
    puVar5 = puStack_f4;
    do {
      bVar26 = iVar23 != iVar3;
      *(undefined4 *)puVar5 = 1;
      *(undefined4 *)((int)puVar5 + 4) = 0;
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + iVar2;
    } while (bVar26);
    if (pcVar20 == (char *)0x0) {
      return;
    }
    cVar22 = '\x7f';
    piStack_ec = local_dc;
    piStack_e4 = local_dc + iVar18;
    piStack_e8 = local_64 + 1;
    do {
      iVar18 = local_dc[0];
      pcVar24 = pcVar20;
      if (iStack_f0 == 0) {
        cVar1 = *pcVar20;
        if (*pcVar20 < cVar22) goto LAB_000354d6;
        while( true ) {
          local_dc[0] = local_dc[0] + 1;
          pcVar24 = pcVar24 + local_64[0];
          if (local_dc[0] == local_a0[0]) break;
          cVar1 = *pcVar24;
          if (*pcVar24 < cVar22) {
LAB_000354d6:
            cVar22 = cVar1;
            piVar6 = local_dc;
            puVar5 = puStack_f4;
            iVar3 = local_dc[0];
            while( true ) {
              piVar6 = piVar6 + 1;
              uVar27 = VectorShiftRight(CONCAT44(iVar3 + 1,iVar3 + 1),0x20);
              *puVar5 = uVar27;
              puVar5 = puVar5 + iVar2;
              if (piStack_e4 == piVar6) break;
              iVar3 = *piVar6;
            }
          }
        }
      }
      else {
        do {
          cVar1 = *pcVar24;
          if (cVar1 <= cVar22) {
            piVar6 = local_dc;
            puVar5 = puStack_f4;
            iVar3 = local_dc[0];
            while( true ) {
              piVar6 = piVar6 + 1;
              uVar27 = VectorShiftRight(CONCAT44(iVar3 + 1,iVar3 + 1),0x20);
              *puVar5 = uVar27;
              puVar5 = puVar5 + iVar2;
              cVar22 = cVar1;
              if (piVar6 == piStack_e4) break;
              iVar3 = *piVar6;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          pcVar24 = pcVar24 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      iVar7 = 0;
      pcVar20 = pcVar20 + local_64[0] * (local_a0[0] - iVar18);
      piVar6 = local_dc;
      iVar18 = local_64[0];
      iVar3 = local_a0[0];
      piVar8 = local_64 + 1;
      do {
        bVar26 = iVar7 == iVar23;
        iVar17 = iVar3 * iVar18;
        iVar7 = iVar7 + 1;
        piVar25 = piVar6 + 1;
        *piVar6 = 0;
        if (bVar26) {
          return;
        }
        iVar21 = *piVar25;
        iVar3 = local_a0[iVar7];
        iVar18 = *piVar8;
        *piVar25 = iVar21 + 1;
        pcVar20 = pcVar20 + (iVar18 - iVar17);
        piVar6 = piVar25;
        piVar8 = piVar8 + 1;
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
    iVar23 = FUN_000229a8(iVar18,8);
    *param_1 = iVar23;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
  }
  iVar23 = param_3[2];
  pcVar20 = (char *)*param_3;
  uVar10 = iVar23 - 1;
  uVar15 = iVar23 - 4U & 0xfffffffb;
  bVar26 = uVar15 == 0;
  if (bVar26 || (iVar23 == 1 || uVar10 == 1)) {
    uVar15 = 1;
  }
  if (!bVar26 && 1 < uVar10) {
    uVar15 = 0;
  }
  if ((bVar26 || iVar23 != 1) && (!bVar26 && uVar10 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar16 = (int *)*param_1;
  iVar3 = param_1[6];
  piVar8 = &iStack_a4;
  piVar25 = &iStack_68;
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
    piVar8 = piVar8 + 1;
    *piVar8 = iVar21;
    piVar25 = piVar25 + 1;
    *piVar25 = iVar23 * iVar7;
    if (iVar17 < 1) {
      iVar23 = 0;
      do {
        iVar23 = iVar23 + 1;
        piVar16[0] = 0;
        piVar16[1] = 0;
        piVar16 = piVar16 + iVar3 * 2;
      } while (iVar18 != iVar23);
      return;
    }
    puVar11 = puVar11 + 3;
    param_3 = param_3 + 3;
    if (iVar18 == iVar2 + 1) break;
    iVar2 = iVar2 + 1;
  }
  iVar23 = 0;
  pcVar24 = (char *)*param_2;
  piVar6 = piVar16;
  do {
    bVar26 = iVar2 != iVar23;
    piVar6[0] = 0;
    piVar6[1] = 0;
    iVar23 = iVar23 + 1;
    piVar6 = piVar6 + iVar3 * 2;
  } while (bVar26);
  if (pcVar24 == (char *)0x0) {
    return;
  }
  local_144 = 0;
  cVar22 = '\x7f';
LAB_00035718:
  uVar10 = local_144;
  iVar23 = local_118[0];
  while (*pcVar20 == '\0') {
    iVar23 = iVar23 + 1;
    pcVar24 = pcVar24 + local_a0[0];
    pcVar20 = pcVar20 + local_64[0];
    if (iVar23 == local_dc[0]) {
      local_118[0] = local_dc[0];
      goto LAB_000356b4;
    }
    uVar10 = uVar15;
  }
  if (uVar10 != 0) {
    local_118[0] = iVar23;
  }
  cVar22 = *pcVar24;
  piVar6 = local_118;
  iVar23 = local_118[0];
  piVar8 = piVar16;
  while( true ) {
    piVar6 = piVar6 + 1;
    *piVar8 = iVar23 + 1;
    piVar8[1] = iVar23 + 1 >> 0x1f;
    piVar8 = piVar8 + iVar3 * 2;
    if (local_118 + iVar18 == piVar6) break;
    iVar23 = *piVar6;
  }
  local_144 = 1;
  if (param_4 != 0) goto LAB_00035694;
  do {
    pcVar12 = pcVar24;
    pcVar14 = pcVar20;
    iVar23 = local_118[0];
    do {
      if ((*pcVar14 != '\0') && (cVar1 = *pcVar12, cVar1 < cVar22)) {
        piVar6 = local_118;
        iVar7 = iVar23;
        piVar8 = piVar16;
        iVar17 = 0;
        while( true ) {
          piVar6 = piVar6 + 1;
          uVar27 = VectorShiftRight(CONCAT44(iVar7 + 1,iVar7 + 1),0x20);
          *(undefined8 *)piVar8 = uVar27;
          piVar8 = piVar8 + iVar3 * 2;
          if (iVar2 <= iVar17) break;
          iVar7 = *piVar6;
          iVar17 = iVar17 + 1;
        }
        cVar22 = cVar1;
      }
      iVar23 = iVar23 + 1;
      pcVar12 = pcVar12 + local_a0[0];
      pcVar14 = pcVar14 + local_64[0];
    } while (iVar23 != local_dc[0]);
    pcVar24 = pcVar24 + (local_dc[0] - local_118[0]) * local_a0[0];
    pcVar20 = pcVar20 + (local_dc[0] - local_118[0]) * local_64[0];
    local_118[0] = iVar23;
LAB_000356b4:
    while( true ) {
      iVar21 = 0;
      piVar8 = local_118;
      iVar23 = local_a0[0];
      iVar7 = local_64[0];
      iVar17 = local_dc[0];
      piVar6 = local_a0;
      do {
        piVar6 = piVar6 + 1;
        bVar26 = iVar21 == iVar2;
        iVar19 = iVar17 * iVar23;
        iVar21 = iVar21 + 1;
        iVar4 = iVar7 * iVar17;
        piVar25 = piVar8 + 1;
        *piVar8 = 0;
        if (bVar26) {
          return;
        }
        iVar13 = *piVar25;
        iVar17 = local_dc[iVar21];
        iVar23 = *piVar6;
        iVar7 = local_64[iVar21];
        *piVar25 = iVar13 + 1;
        pcVar24 = pcVar24 + (iVar23 - iVar19);
        pcVar20 = pcVar20 + (iVar7 - iVar4);
        piVar8 = piVar25;
      } while (iVar13 + 1 == iVar17);
      if (local_144 == 0) goto LAB_00035718;
      if (param_4 == 0) break;
LAB_00035694:
      pcVar12 = pcVar24;
      iVar23 = local_118[0];
      do {
        if ((*pcVar20 != '\0') && (cVar1 = *pcVar12, cVar1 <= cVar22)) {
          piVar6 = local_118;
          iVar7 = 0;
          piVar8 = piVar16;
          iVar17 = iVar23;
          while( true ) {
            piVar6 = piVar6 + 1;
            uVar27 = VectorShiftRight(CONCAT44(iVar17 + 1,iVar17 + 1),0x20);
            *(undefined8 *)piVar8 = uVar27;
            piVar8 = piVar8 + iVar3 * 2;
            if (iVar2 <= iVar7) break;
            iVar17 = *piVar6;
            iVar7 = iVar7 + 1;
          }
          cVar22 = cVar1;
        }
        iVar23 = iVar23 + 1;
        pcVar12 = pcVar12 + local_a0[0];
      } while (iVar23 != local_dc[0]);
      pcVar24 = pcVar24 + local_a0[0] * (local_dc[0] - local_118[0]);
      local_118[0] = iVar23;
    }
  } while( true );
}
