// 功能：实现 _gfortran_mmaxloc0_8_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_8_i1
// 地址：0x26cdc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxloc0_8_i1(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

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
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  int *piVar22;
  char cVar23;
  int iVar24;
  char *pcVar25;
  bool bVar26;
  undefined8 uVar27;
  int local_150;
  uint local_13c;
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
    iVar17 = (int)*(char *)(param_2 + 4);
    iStack_f0 = param_4;
    if (iVar17 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puStack_f4 = (undefined8 *)*param_1;
    if ((undefined8 *)*param_1 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar17 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puStack_f4 = (undefined8 *)FUN_000229a8(iVar17,8);
      *param_1 = (int)puStack_f4;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puStack_f4 = (undefined8 *)*param_1;
    }
    iVar2 = param_1[6];
    piVar22 = &iStack_68;
    piVar6 = &iStack_a4;
    piVar8 = &iStack_e0;
    puVar9 = param_2;
    iVar24 = 0;
    while( true ) {
      iVar7 = puVar9[6];
      iVar3 = (puVar9[8] + 1) - puVar9[7];
      piVar8 = piVar8 + 1;
      *piVar8 = 0;
      piVar6 = piVar6 + 1;
      *piVar6 = iVar3;
      piVar22 = piVar22 + 1;
      *piVar22 = iVar7;
      if (iVar3 < 1) {
        iVar24 = 0;
        do {
          iVar24 = iVar24 + 1;
          *puStack_f4 = 0;
          puStack_f4 = puStack_f4 + iVar2;
        } while (iVar17 != iVar24);
        return;
      }
      puVar9 = puVar9 + 3;
      if (iVar17 == iVar24 + 1) break;
      iVar24 = iVar24 + 1;
    }
    pcVar20 = (char *)*param_2;
    iVar3 = 0;
    puVar5 = puStack_f4;
    do {
      bVar26 = iVar24 != iVar3;
      *(undefined4 *)puVar5 = 1;
      *(undefined4 *)((int)puVar5 + 4) = 0;
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + iVar2;
    } while (bVar26);
    if (pcVar20 == (char *)0x0) {
      return;
    }
    cVar23 = -0x80;
    piStack_ec = local_dc;
    piStack_e4 = local_dc + iVar17;
    piStack_e8 = local_64 + 1;
    do {
      iVar17 = local_dc[0];
      pcVar25 = pcVar20;
      if (iStack_f0 == 0) {
        cVar1 = *pcVar20;
        if (cVar23 < *pcVar20) goto LAB_00026c2e;
        while( true ) {
          local_dc[0] = local_dc[0] + 1;
          pcVar25 = pcVar25 + local_64[0];
          if (local_dc[0] == local_a0[0]) break;
          cVar1 = *pcVar25;
          if (cVar23 < *pcVar25) {
LAB_00026c2e:
            cVar23 = cVar1;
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
          cVar1 = *pcVar25;
          if (cVar23 <= cVar1) {
            piVar6 = local_dc;
            puVar5 = puStack_f4;
            iVar3 = local_dc[0];
            while( true ) {
              piVar6 = piVar6 + 1;
              uVar27 = VectorShiftRight(CONCAT44(iVar3 + 1,iVar3 + 1),0x20);
              *puVar5 = uVar27;
              puVar5 = puVar5 + iVar2;
              cVar23 = cVar1;
              if (piVar6 == piStack_e4) break;
              iVar3 = *piVar6;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          pcVar25 = pcVar25 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      iVar7 = 0;
      pcVar20 = pcVar20 + local_64[0] * (local_a0[0] - iVar17);
      piVar6 = local_dc;
      iVar17 = local_64[0];
      iVar3 = local_a0[0];
      piVar8 = local_64 + 1;
      do {
        bVar26 = iVar7 == iVar24;
        iVar16 = iVar3 * iVar17;
        iVar7 = iVar7 + 1;
        piVar22 = piVar6 + 1;
        *piVar6 = 0;
        if (bVar26) {
          return;
        }
        iVar21 = *piVar22;
        iVar3 = local_a0[iVar7];
        iVar17 = *piVar8;
        *piVar22 = iVar21 + 1;
        pcVar20 = pcVar20 + (iVar17 - iVar16);
        piVar6 = piVar22;
        piVar8 = piVar8 + 1;
      } while (iVar21 + 1 == iVar3);
    } while( true );
  }
  iVar17 = (int)*(char *)(param_2 + 4);
  if (iVar17 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar17 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar24 = FUN_000229a8(iVar17,8);
    *param_1 = iVar24;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar24 = param_3[2];
  pcVar20 = (char *)*param_3;
  uVar10 = iVar24 - 1;
  uVar14 = iVar24 - 4U & 0xfffffffb;
  bVar26 = uVar14 == 0;
  if (bVar26 || (iVar24 == 1 || uVar10 == 1)) {
    uVar14 = 1;
  }
  if (!bVar26 && 1 < uVar10) {
    uVar14 = 0;
  }
  if ((bVar26 || iVar24 != 1) && (!bVar26 && uVar10 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar15 = (int *)*param_1;
  iVar3 = param_1[6];
  piVar8 = &iStack_a4;
  piVar22 = &iStack_68;
  piVar6 = &iStack_e0;
  puVar9 = &local_11c;
  puVar11 = param_2;
  iVar2 = 0;
  while( true ) {
    iVar7 = param_3[6];
    iVar16 = (puVar11[8] + 1) - puVar11[7];
    iVar21 = puVar11[6];
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar16;
    piVar8 = piVar8 + 1;
    *piVar8 = iVar21;
    piVar22 = piVar22 + 1;
    *piVar22 = iVar24 * iVar7;
    if (iVar16 < 1) {
      iVar24 = 0;
      do {
        iVar24 = iVar24 + 1;
        piVar15[0] = 0;
        piVar15[1] = 0;
        piVar15 = piVar15 + iVar3 * 2;
      } while (iVar17 != iVar24);
      return;
    }
    puVar11 = puVar11 + 3;
    param_3 = param_3 + 3;
    if (iVar17 == iVar2 + 1) break;
    iVar2 = iVar2 + 1;
  }
  iVar24 = 0;
  pcVar25 = (char *)*param_2;
  piVar6 = piVar15;
  do {
    bVar26 = iVar2 != iVar24;
    piVar6[0] = 0;
    piVar6[1] = 0;
    iVar24 = iVar24 + 1;
    piVar6 = piVar6 + iVar3 * 2;
  } while (bVar26);
  if (pcVar25 == (char *)0x0) {
    return;
  }
  local_13c = 0;
  local_150 = local_118[0];
  cVar23 = -0x80;
  do {
    uVar10 = local_13c;
    iVar24 = local_150;
    while (*pcVar20 == '\0') {
      iVar24 = iVar24 + 1;
      pcVar25 = pcVar25 + local_a0[0];
      pcVar20 = pcVar20 + local_64[0];
      if (iVar24 == local_dc[0]) {
        local_118[0] = local_dc[0];
        goto LAB_00026e96;
      }
      uVar10 = uVar14;
    }
    if (uVar10 != 0) {
      local_150 = iVar24;
    }
    piVar6 = local_118;
    cVar23 = *pcVar25;
    iVar24 = local_150;
    piVar8 = piVar15;
    while( true ) {
      piVar6 = piVar6 + 1;
      *piVar8 = iVar24 + 1;
      piVar8[1] = iVar24 + 1 >> 0x1f;
      piVar8 = piVar8 + iVar3 * 2;
      if (local_118 + iVar17 == piVar6) break;
      iVar24 = *piVar6;
    }
    local_13c = 1;
    do {
      if (param_4 == 0) {
        pcVar18 = pcVar25;
        pcVar12 = pcVar20;
        local_118[0] = local_150;
        do {
          if ((*pcVar12 != '\0') && (cVar1 = *pcVar18, cVar23 < cVar1)) {
            piVar6 = local_118;
            iVar24 = local_118[0];
            piVar8 = piVar15;
            iVar7 = 0;
            while( true ) {
              piVar6 = piVar6 + 1;
              uVar27 = VectorShiftRight(CONCAT44(iVar24 + 1,iVar24 + 1),0x20);
              *(undefined8 *)piVar8 = uVar27;
              piVar8 = piVar8 + iVar3 * 2;
              if (iVar2 <= iVar7) break;
              iVar24 = *piVar6;
              iVar7 = iVar7 + 1;
            }
            cVar23 = cVar1;
          }
          local_118[0] = local_118[0] + 1;
          pcVar18 = pcVar18 + local_a0[0];
          pcVar12 = pcVar12 + local_64[0];
        } while (local_118[0] != local_dc[0]);
        pcVar25 = pcVar25 + (local_dc[0] - local_150) * local_a0[0];
        pcVar20 = pcVar20 + (local_dc[0] - local_150) * local_64[0];
      }
      else {
        iVar24 = local_150;
        pcVar18 = pcVar25;
        do {
          while ((iVar7 = iVar24, *pcVar20 == '\0' || (cVar1 = *pcVar18, cVar1 < cVar23))) {
            pcVar18 = pcVar18 + local_a0[0];
            iVar24 = iVar7 + 1;
            if (iVar7 + 1 == local_dc[0]) goto LAB_00026e4a;
          }
          piVar6 = local_118;
          iVar24 = iVar7;
          iVar16 = 0;
          piVar8 = piVar15;
          while( true ) {
            piVar6 = piVar6 + 1;
            uVar27 = VectorShiftRight(CONCAT44(iVar24 + 1,iVar24 + 1),0x20);
            *(undefined8 *)piVar8 = uVar27;
            piVar8 = piVar8 + iVar3 * 2;
            if (iVar2 <= iVar16) break;
            iVar24 = *piVar6;
            iVar16 = iVar16 + 1;
          }
          pcVar18 = pcVar18 + local_a0[0];
          iVar24 = iVar7 + 1;
          cVar23 = cVar1;
        } while (iVar7 + 1 != local_dc[0]);
LAB_00026e4a:
        local_118[0] = iVar7 + 1;
        pcVar25 = pcVar25 + local_a0[0] * (local_dc[0] - local_150);
      }
LAB_00026e96:
      iVar21 = 0;
      piVar8 = local_118;
      iVar24 = local_a0[0];
      iVar7 = local_64[0];
      iVar16 = local_dc[0];
      piVar6 = local_a0;
      do {
        piVar6 = piVar6 + 1;
        bVar26 = iVar21 == iVar2;
        iVar19 = iVar16 * iVar24;
        iVar21 = iVar21 + 1;
        iVar4 = iVar7 * iVar16;
        piVar22 = piVar8 + 1;
        *piVar8 = 0;
        if (bVar26) {
          return;
        }
        iVar13 = *piVar22;
        iVar16 = local_dc[iVar21];
        iVar24 = *piVar6;
        iVar7 = local_64[iVar21];
        *piVar22 = iVar13 + 1;
        pcVar25 = pcVar25 + (iVar24 - iVar19);
        pcVar20 = pcVar20 + (iVar7 - iVar4);
        piVar8 = piVar22;
      } while (iVar13 + 1 == iVar16);
      local_150 = local_118[0];
    } while (local_13c != 0);
  } while( true );
}
