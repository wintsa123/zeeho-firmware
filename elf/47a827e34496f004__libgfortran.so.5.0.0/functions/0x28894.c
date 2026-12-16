// 功能：实现 _gfortran_mmaxloc0_4_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、SBORROW4、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_4_i8
// 地址：0x28894
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxloc0_4_i8(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  bool bVar24;
  int local_158;
  uint local_150;
  uint uStack_14c;
  uint local_140;
  undefined4 local_11c;
  int local_118 [6];
  uint uStack_100;
  uint uStack_fc;
  int *piStack_f8;
  int iStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar16 = (int)(char)param_2[4];
    iStack_f4 = param_4;
    if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_f8 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar16 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_f8 = (int *)FUN_000229a8(iVar16,4);
      *param_1 = (int)piStack_f8;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      piStack_f8 = (int *)*param_1;
    }
    iVar1 = param_1[6];
    piVar4 = &iStack_68;
    piVar9 = &iStack_a4;
    piVar2 = &iStack_e0;
    piVar11 = param_2;
    iVar22 = 0;
    while( true ) {
      iVar8 = piVar11[6];
      iVar5 = (piVar11[8] + 1) - piVar11[7];
      piVar2 = piVar2 + 1;
      *piVar2 = 0;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar5;
      piVar4 = piVar4 + 1;
      *piVar4 = iVar8;
      if (iVar5 < 1) {
        iVar22 = 0;
        do {
          iVar22 = iVar22 + 1;
          *piStack_f8 = 0;
          piStack_f8 = piStack_f8 + iVar1;
        } while (iVar16 != iVar22);
        return;
      }
      piVar11 = piVar11 + 3;
      if (iVar16 == iVar22 + 1) break;
      iVar22 = iVar22 + 1;
    }
    puVar23 = (uint *)*param_2;
    iVar5 = 0;
    piVar2 = piStack_f8;
    do {
      bVar24 = iVar22 != iVar5;
      *piVar2 = 1;
      iVar5 = iVar5 + 1;
      piVar2 = piVar2 + iVar1;
    } while (bVar24);
    if (puVar23 == (uint *)0x0) {
      return;
    }
    piVar2 = local_dc + iVar16;
    piStack_ec = local_dc;
    iStack_f0 = local_64[0];
    uStack_100 = 0;
    uStack_fc = 0x80000000;
    piStack_e8 = local_64 + 1;
    do {
      iVar16 = local_dc[0];
      if (iStack_f4 == 0) {
        iStack_e4 = local_dc[0];
        puVar3 = puVar23;
        do {
          uVar10 = *puVar3;
          uVar13 = puVar3[1];
          if ((int)((uStack_fc - uVar13) - (uint)(uStack_100 < uVar10)) < 0 !=
              (SBORROW4(uStack_fc,uVar13) !=
              SBORROW4(uStack_fc - uVar13,(uint)(uStack_100 < uVar10)))) {
            piVar9 = local_dc;
            iVar5 = local_dc[0];
            piVar4 = piStack_f8;
            while( true ) {
              piVar9 = piVar9 + 1;
              *piVar4 = iVar5 + 1;
              piVar4 = piVar4 + iVar1;
              if (piVar2 == piVar9) break;
              iVar5 = *piVar9;
            }
            uStack_100 = uVar10;
            uStack_fc = uVar13;
          }
          local_dc[0] = local_dc[0] + 1;
          puVar3 = puVar3 + local_64[0] * 2;
        } while (local_dc[0] != local_a0[0]);
      }
      else {
        iStack_e4 = local_dc[0];
        puVar3 = puVar23;
        do {
          uVar10 = *puVar3;
          uVar13 = puVar3[1];
          if ((int)((uVar13 - uStack_fc) - (uint)(uVar10 < uStack_100)) < 0 ==
              (SBORROW4(uVar13,uStack_fc) !=
              SBORROW4(uVar13 - uStack_fc,(uint)(uVar10 < uStack_100)))) {
            piVar9 = local_dc;
            piVar4 = piStack_f8;
            iVar5 = local_dc[0];
            while( true ) {
              piVar9 = piVar9 + 1;
              *piVar4 = iVar5 + 1;
              piVar4 = piVar4 + iVar1;
              if (piVar2 == piVar9) break;
              iVar5 = *piVar9;
            }
            uStack_100 = uVar10;
            uStack_fc = uVar13;
          }
          local_dc[0] = local_dc[0] + 1;
          puVar3 = puVar3 + local_64[0] * 2;
        } while (local_dc[0] != local_a0[0]);
      }
      puVar23 = (uint *)(local_64[0] * 8 * (local_a0[0] - iVar16) + (int)puVar23);
      iVar8 = 0;
      iVar16 = local_64[0];
      iVar5 = local_a0[0];
      piVar9 = local_dc;
      piVar4 = local_64 + 1;
      do {
        bVar24 = iVar8 == iVar22;
        iVar15 = iVar5 * iVar16;
        iVar8 = iVar8 + 1;
        piVar11 = piVar9 + 1;
        *piVar9 = 0;
        if (bVar24) {
          return;
        }
        iVar16 = *piVar4;
        iVar21 = *piVar11;
        iVar5 = local_a0[iVar8];
        *piVar11 = iVar21 + 1;
        puVar23 = puVar23 + (iVar16 - iVar15) * 2;
        piVar9 = piVar11;
        piVar4 = piVar4 + 1;
      } while (iVar21 + 1 == iVar5);
    } while( true );
  }
  iVar16 = (int)(char)param_2[4];
  if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar16 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar22 = FUN_000229a8(iVar16,4);
    *param_1 = iVar22;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar22 = param_3[2];
  pcVar20 = (char *)*param_3;
  uVar10 = iVar22 - 1;
  uVar13 = iVar22 - 4U & 0xfffffffb;
  bVar24 = uVar13 == 0;
  if (bVar24 || (iVar22 == 1 || uVar10 == 1)) {
    uVar13 = 1;
  }
  if (!bVar24 && 1 < uVar10) {
    uVar13 = 0;
  }
  if ((bVar24 || iVar22 != 1) && (!bVar24 && uVar10 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar14 = (int *)*param_1;
  iVar5 = param_1[6];
  piVar9 = &iStack_a4;
  piVar4 = &iStack_68;
  piVar2 = &iStack_e0;
  puVar19 = &local_11c;
  piVar11 = param_2;
  iVar1 = 0;
  while( true ) {
    iVar8 = param_3[6];
    iVar15 = (piVar11[8] + 1) - piVar11[7];
    iVar21 = piVar11[6];
    puVar19 = puVar19 + 1;
    *puVar19 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar15;
    piVar9 = piVar9 + 1;
    *piVar9 = iVar21;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar22 * iVar8;
    if (iVar15 < 1) {
      iVar22 = 0;
      do {
        iVar22 = iVar22 + 1;
        *piVar14 = 0;
        piVar14 = piVar14 + iVar5;
      } while (iVar16 != iVar22);
      return;
    }
    piVar11 = piVar11 + 3;
    param_3 = param_3 + 3;
    if (iVar16 == iVar1 + 1) break;
    iVar1 = iVar1 + 1;
  }
  iVar22 = 0;
  puVar23 = (uint *)*param_2;
  piVar2 = piVar14;
  do {
    bVar24 = iVar1 != iVar22;
    *piVar2 = 0;
    iVar22 = iVar22 + 1;
    piVar2 = piVar2 + iVar5;
  } while (bVar24);
  if (puVar23 == (uint *)0x0) {
    return;
  }
  local_140 = 0;
  local_150 = 0;
  uStack_14c = 0x80000000;
  local_158 = local_118[0];
  do {
    uVar10 = local_140;
    iVar22 = local_158;
    while (*pcVar20 == '\0') {
      iVar22 = iVar22 + 1;
      puVar23 = puVar23 + local_a0[0] * 2;
      pcVar20 = pcVar20 + local_64[0];
      if (iVar22 == local_dc[0]) {
        local_118[0] = local_dc[0];
        goto LAB_00028a5e;
      }
      uVar10 = uVar13;
    }
    if (uVar10 != 0) {
      local_158 = iVar22;
    }
    local_150 = *puVar23;
    uStack_14c = puVar23[1];
    piVar2 = local_118;
    piVar9 = piVar14;
    iVar22 = local_158;
    while( true ) {
      piVar2 = piVar2 + 1;
      *piVar9 = iVar22 + 1;
      piVar9 = piVar9 + iVar5;
      if (local_118 + iVar16 == piVar2) break;
      iVar22 = *piVar2;
    }
    local_140 = 1;
    do {
      if (param_4 == 0) {
        pcVar6 = pcVar20;
        local_118[0] = local_158;
        puVar3 = puVar23;
        do {
          if (*pcVar6 != '\0') {
            uVar10 = *puVar3;
            uVar18 = puVar3[1];
            if ((int)((uStack_14c - uVar18) - (uint)(local_150 < uVar10)) < 0 !=
                (SBORROW4(uStack_14c,uVar18) !=
                SBORROW4(uStack_14c - uVar18,(uint)(local_150 < uVar10)))) {
              piVar2 = local_118;
              piVar9 = piVar14;
              iVar22 = local_118[0];
              iVar8 = 0;
              while( true ) {
                piVar2 = piVar2 + 1;
                *piVar9 = iVar22 + 1;
                piVar9 = piVar9 + iVar5;
                if (iVar1 <= iVar8) break;
                iVar22 = *piVar2;
                iVar8 = iVar8 + 1;
              }
              local_150 = uVar10;
              uStack_14c = uVar18;
            }
          }
          local_118[0] = local_118[0] + 1;
          puVar3 = puVar3 + local_a0[0] * 2;
          pcVar6 = pcVar6 + local_64[0];
        } while (local_118[0] != local_dc[0]);
        puVar23 = (uint *)((local_dc[0] - local_158) * local_a0[0] * 8 + (int)puVar23);
        pcVar20 = pcVar20 + (local_dc[0] - local_158) * local_64[0];
      }
      else {
        iVar22 = local_158;
        puVar3 = puVar23;
        do {
          while (iVar8 = iVar22, *pcVar20 == '\0') {
LAB_000289b8:
            puVar3 = puVar3 + local_a0[0] * 2;
            iVar22 = iVar8 + 1;
            if (iVar8 + 1 == local_dc[0]) goto LAB_00028a08;
          }
          uVar10 = *puVar3;
          uVar18 = puVar3[1];
          if ((int)((uVar18 - uStack_14c) - (uint)(uVar10 < local_150)) < 0 !=
              (SBORROW4(uVar18,uStack_14c) !=
              SBORROW4(uVar18 - uStack_14c,(uint)(uVar10 < local_150)))) goto LAB_000289b8;
          piVar2 = local_118;
          piVar9 = piVar14;
          iVar22 = iVar8;
          iVar15 = 0;
          while( true ) {
            piVar2 = piVar2 + 1;
            *piVar9 = iVar22 + 1;
            piVar9 = piVar9 + iVar5;
            if (iVar1 <= iVar15) break;
            iVar22 = *piVar2;
            iVar15 = iVar15 + 1;
          }
          puVar3 = puVar3 + local_a0[0] * 2;
          iVar22 = iVar8 + 1;
          local_150 = uVar10;
          uStack_14c = uVar18;
        } while (iVar8 + 1 != local_dc[0]);
LAB_00028a08:
        local_118[0] = iVar8 + 1;
        puVar23 = (uint *)(local_a0[0] * 8 * (local_dc[0] - local_158) + (int)puVar23);
      }
LAB_00028a5e:
      iVar21 = 0;
      piVar9 = local_118;
      iVar22 = local_a0[0];
      iVar8 = local_64[0];
      iVar15 = local_dc[0];
      piVar2 = local_a0;
      do {
        piVar2 = piVar2 + 1;
        bVar24 = iVar21 == iVar1;
        iVar17 = iVar15 * iVar22;
        iVar21 = iVar21 + 1;
        iVar7 = iVar8 * iVar15;
        piVar4 = piVar9 + 1;
        *piVar9 = 0;
        if (bVar24) {
          return;
        }
        iVar12 = *piVar4;
        iVar22 = *piVar2;
        iVar15 = local_dc[iVar21];
        iVar8 = local_64[iVar21];
        *piVar4 = iVar12 + 1;
        puVar23 = puVar23 + (iVar22 - iVar17) * 2;
        pcVar20 = pcVar20 + (iVar8 - iVar7);
        piVar9 = piVar4;
      } while (iVar12 + 1 == iVar15);
      local_158 = local_118[0];
    } while (local_140 != 0);
  } while( true );
}
