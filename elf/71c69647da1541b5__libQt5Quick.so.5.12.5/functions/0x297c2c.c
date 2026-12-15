// 功能：功能未能确认；可见对 QPainter::drawPixmapFragments 的调用。
// rea decompile_all
// name: FUN_00297c2c
// address: 0x297c2c
// body: available
// range: 0x297c2c-0x298a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00297c2c(undefined8 param_1,int *param_2,undefined8 param_3,long *param_4,int *param_5,
                 undefined8 param_6,int *param_7,uint param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  double *pdVar16;
  int extraout_w0;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int extraout_var;
  ulong uVar22;
  undefined8 *puVar23;
  int iVar24;
  int iVar25;
  undefined8 extraout_x1;
  int iVar26;
  undefined8 extraout_x9;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined1 auVar36 [16];
  int local_bf8;
  int local_bb0;
  double local_b90;
  double local_b88;
  double local_b80;
  double local_b78;
  double local_b70;
  double local_b68;
  double local_b60;
  double local_b58;
  undefined8 local_b50;
  undefined8 local_b48;
  undefined8 local_b40;
  double *local_b38;
  double local_b30 [16];
  undefined8 local_ab0;
  double *local_aa8;
  double local_aa0 [16];
  undefined8 local_a20;
  undefined1 *local_a18;
  undefined1 auStack_a10 [1280];
  undefined8 local_510;
  undefined1 *local_508;
  undefined1 auStack_500 [1280];
  
  local_a18 = auStack_a10;
  local_508 = auStack_500;
  local_b50 = 0;
  local_b48 = 0x3ff0000000000000;
  local_a20 = 0x10;
  local_510 = 0x10;
  auVar36 = FUN_00297638(param_6);
  FUN_00297638(extraout_x9);
  iVar17 = (**(code **)(*param_4 + 0x20))(param_4,0xc);
  dVar33 = (double)iVar17 * 1.52587890625e-05;
  iVar18 = FUN_00248730((double)auVar36._0_4_ * dVar33);
  iVar19 = FUN_00248730((double)auVar36._4_4_ * dVar33);
  iVar20 = FUN_00248730((double)auVar36._8_4_ * dVar33);
  iVar21 = FUN_00248730((double)auVar36._12_4_ * dVar33);
  iVar8 = iVar19 + param_5[1];
  iVar9 = iVar18 + *param_5;
  iVar17 = (param_5[3] - iVar21) + 1;
  iVar3 = (param_5[2] - iVar20) + 1;
  iVar14 = iVar3 - iVar9;
  iVar15 = iVar17 - iVar8;
  iVar10 = param_2[1] + extraout_var;
  iVar11 = *param_2 + extraout_w0;
  local_bf8 = (int)((ulong)extraout_x1 >> 0x20);
  local_bb0 = (int)extraout_x1;
  iVar4 = (param_2[3] - local_bf8) + 1;
  iVar5 = (param_2[2] - local_bb0) + 1;
  local_b38 = local_b30;
  local_b40 = 0x10;
  local_aa8 = local_aa0;
  dVar32 = (double)(iVar5 - iVar11);
  local_ab0 = 0x10;
  if ((*param_7 == 0) || (iVar14 == 0)) {
    iVar24 = 3;
  }
  else {
    iVar24 = (int)((dVar32 * dVar33) / (double)iVar14) + 2;
    if (iVar24 < 3) {
      iVar24 = 3;
    }
  }
  dVar34 = (double)(iVar4 - iVar10);
  if ((param_7[1] == 0) || (iVar15 == 0)) {
    iVar25 = 3;
  }
  else {
    iVar25 = (int)((dVar34 * dVar33) / (double)iVar15) + 2;
    if (iVar25 < 3) {
      iVar25 = 3;
    }
  }
  iVar6 = iVar24 + 1;
  iVar26 = iVar6;
  if (iVar6 < 0x10) {
    iVar26 = 0x10;
  }
  FUN_00298ef8(&local_b40,iVar6,iVar26);
  iVar6 = iVar25 + 1;
  iVar26 = (int)local_ab0;
  if ((int)local_ab0 < iVar6) {
    iVar26 = iVar6;
  }
  FUN_00298ef8(&local_ab0,iVar6,iVar26);
  *local_b38 = (double)*param_2;
  local_b38[1] = (double)iVar11;
  uVar12 = iVar24 - 1;
  uVar27 = -(ulong)(uVar12 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar12 << 3;
  lVar29 = uVar27 + 8;
  *(double *)((long)local_b38 + uVar27) = (double)iVar5;
  *(double *)((long)local_b38 + lVar29) = (double)(param_2[2] + 1);
  *local_aa8 = (double)param_2[1];
  local_aa8[1] = (double)iVar10;
  uVar13 = iVar25 - 1;
  uVar28 = -(ulong)(uVar13 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar13 << 3;
  lVar31 = uVar28 + 8;
  *(double *)((long)local_aa8 + uVar28) = (double)iVar4;
  *(double *)((long)local_aa8 + lVar31) = (double)(param_2[3] + 1);
  if (*param_7 == 1) {
    dVar32 = (double)iVar14 / dVar33;
  }
  else if (*param_7 == 2) {
    dVar32 = dVar32 / (double)(iVar24 + -2);
  }
  uVar22 = (ulong)(iVar24 - 3);
  lVar30 = 8;
  while (lVar7 = lVar30 + 8, (uVar22 + 2) * 8 != lVar7) {
    *(double *)((long)local_b38 + lVar7) = *(double *)((long)local_b38 + lVar30) + dVar32;
    lVar30 = lVar7;
  }
  if (param_7[1] == 1) {
    dVar34 = (double)iVar15 / dVar33;
  }
  else if (param_7[1] == 2) {
    dVar34 = dVar34 / (double)(iVar25 + -2);
  }
  lVar30 = 8;
  for (iVar24 = 2; iVar24 < (int)uVar13; iVar24 = iVar24 + 1) {
    *(double *)((long)local_aa8 + lVar30 + 8) = *(double *)((long)local_aa8 + lVar30) + dVar34;
    lVar30 = lVar30 + 8;
  }
  if (0 < extraout_var) {
    if (extraout_w0 < 1) {
      if (0 < local_bb0) {
        iVar24 = iVar19;
        goto LAB_00298110;
      }
    }
    else if (0 < iVar19) {
      if (0 < iVar18) {
        local_b90 = (local_b38[1] + *local_b38) * 0.5;
        local_b88 = (local_aa8[1] + *local_aa8) * 0.5;
        local_b68 = (double)iVar19;
        local_b80 = (double)*param_5;
        local_b78 = (double)param_5[1];
        local_b70 = (double)iVar18;
        local_b60 = (local_b38[1] - *local_b38) / local_b70;
        local_b58 = (local_aa8[1] - *local_aa8) / local_b68;
        if ((param_8 & 1) == 0) {
          puVar23 = &local_510;
        }
        else {
          puVar23 = &local_a20;
        }
        FUN_00298dd0(puVar23,&local_b90);
      }
      iVar24 = local_bb0;
LAB_00298110:
      if ((0 < iVar24) && (0 < iVar20)) {
        local_b90 = (*(double *)((long)local_b38 + lVar29) + *(double *)((long)local_b38 + uVar27))
                    * 0.5;
        local_b88 = (local_aa8[1] + *local_aa8) * 0.5;
        local_b68 = (double)iVar19;
        local_b80 = (double)iVar3;
        local_b78 = (double)param_5[1];
        local_b70 = (double)iVar20;
        local_b60 = (*(double *)((long)local_b38 + lVar29) - *(double *)((long)local_b38 + uVar27))
                    / local_b70;
        local_b58 = (local_aa8[1] - *local_aa8) / local_b68;
        if ((param_8 >> 2 & 1) == 0) {
          puVar23 = &local_510;
        }
        else {
          puVar23 = &local_a20;
        }
        FUN_00298dd0(puVar23,&local_b90);
      }
    }
  }
  if (0 < local_bf8) {
    if (extraout_w0 < 1) {
      if (local_bb0 < 1) goto LAB_00298338;
      iVar24 = iVar21;
    }
    else {
      if (iVar21 < 1) goto LAB_00298338;
      if (0 < iVar18) {
        local_b90 = (local_b38[1] + *local_b38) * 0.5;
        local_b88 = (*(double *)((long)local_aa8 + lVar31) + *(double *)((long)local_aa8 + uVar28))
                    * 0.5;
        local_b80 = (double)*param_5;
        local_b78 = (double)iVar17;
        local_b70 = (double)iVar18;
        local_b68 = (double)iVar21;
        local_b60 = (local_b38[1] - *local_b38) / local_b70;
        local_b58 = (*(double *)((long)local_aa8 + lVar31) - *(double *)((long)local_aa8 + uVar28))
                    / local_b68;
        if ((param_8 >> 6 & 1) == 0) {
          puVar23 = &local_510;
        }
        else {
          puVar23 = &local_a20;
        }
        FUN_00298dd0(puVar23,&local_b90);
      }
      iVar24 = local_bb0;
    }
    if ((0 < iVar24) && (0 < iVar20)) {
      local_b90 = (*(double *)((long)local_b38 + lVar29) + *(double *)((long)local_b38 + uVar27)) *
                  0.5;
      local_b88 = (*(double *)((long)local_aa8 + lVar31) + *(double *)((long)local_aa8 + uVar28)) *
                  0.5;
      local_b80 = (double)iVar3;
      local_b78 = (double)iVar17;
      local_b70 = (double)iVar20;
      local_b68 = (double)iVar21;
      local_b60 = (*(double *)((long)local_b38 + lVar29) - *(double *)((long)local_b38 + uVar27)) /
                  local_b70;
      local_b58 = (*(double *)((long)local_aa8 + lVar31) - *(double *)((long)local_aa8 + uVar28)) /
                  local_b68;
      if ((param_8 >> 8 & 1) == 0) {
        puVar23 = &local_510;
      }
      else {
        puVar23 = &local_a20;
      }
      FUN_00298dd0(puVar23,&local_b90);
    }
  }
LAB_00298338:
  bVar1 = 0 < iVar5 - iVar11;
  if (bVar1 && 0 < iVar14) {
    if ((0 < extraout_var) && (0 < iVar19)) {
      local_b68 = (double)iVar19;
      local_b70 = (double)iVar14;
      puVar23 = &local_a20;
      if ((param_8 & 2) == 0) {
        puVar23 = &local_510;
      }
      local_b60 = dVar32 / local_b70;
      local_b80 = (double)iVar9;
      lVar30 = 0x10;
      local_b78 = (double)param_5[1];
      local_b88 = (local_aa8[1] + *local_aa8) * 0.5;
      local_b58 = (local_aa8[1] - *local_aa8) / local_b68;
      do {
        pdVar16 = (double *)((long)local_b38 + lVar30);
        lVar7 = lVar30 + -8;
        lVar30 = lVar30 + 8;
        local_b90 = (*(double *)((long)local_b38 + lVar7) + *pdVar16) * 0.5;
        FUN_00298dd0(puVar23,&local_b90);
      } while ((uVar22 + 3) * 8 != lVar30);
      if (*param_7 == 1) {
        *(double *)(puVar23[1] + (long)(*(int *)((long)puVar23 + 4) + -1) * 0x50 + 0x20) =
             (*(double *)((long)local_b38 + uVar27) - *(double *)((long)local_b38 + (uVar27 - 8))) /
             local_b60;
      }
    }
    if ((0 < local_bf8) && (0 < iVar21)) {
      local_b70 = (double)iVar14;
      puVar23 = &local_a20;
      if ((param_8 & 0x80) == 0) {
        puVar23 = &local_510;
      }
      local_b60 = dVar32 / local_b70;
      local_b80 = (double)iVar9;
      local_b78 = (double)iVar17;
      local_b68 = (double)iVar21;
      local_b88 = (*(double *)((long)local_aa8 + lVar31) + *(double *)((long)local_aa8 + uVar28)) *
                  0.5;
      lVar30 = 0x10;
      local_b58 = (*(double *)((long)local_aa8 + lVar31) - *(double *)((long)local_aa8 + uVar28)) /
                  local_b68;
      do {
        pdVar16 = (double *)((long)local_b38 + lVar30);
        lVar31 = lVar30 + -8;
        lVar30 = lVar30 + 8;
        local_b90 = (*(double *)((long)local_b38 + lVar31) + *pdVar16) * 0.5;
        FUN_00298dd0(puVar23,&local_b90);
      } while ((uVar22 + 3) * 8 != lVar30);
      if (*param_7 == 1) {
        *(double *)(puVar23[1] + (long)(*(int *)((long)puVar23 + 4) + -1) * 0x50 + 0x20) =
             (*(double *)((long)local_b38 + uVar27) - *(double *)((long)local_b38 + (uVar27 - 8))) /
             local_b60;
      }
    }
  }
  bVar2 = 0 < iVar4 - iVar10;
  if (bVar2 && 0 < iVar15) {
    if ((0 < extraout_w0) && (0 < iVar18)) {
      puVar23 = &local_a20;
      if ((param_8 & 8) == 0) {
        puVar23 = &local_510;
      }
      iVar17 = 1;
      lVar31 = 0x10;
      local_b80 = (double)*param_5;
      local_b78 = (double)iVar8;
      local_b70 = (double)iVar18;
      local_b68 = (double)iVar15;
      local_b58 = dVar34 / local_b68;
      local_b90 = (local_b38[1] + *local_b38) * 0.5;
      local_b60 = (local_b38[1] - *local_b38) / local_b70;
      do {
        iVar17 = iVar17 + 1;
        pdVar16 = (double *)((long)local_aa8 + lVar31);
        lVar30 = lVar31 + -8;
        lVar31 = lVar31 + 8;
        local_b88 = (*(double *)((long)local_aa8 + lVar30) + *pdVar16) * 0.5;
        FUN_00298dd0(puVar23,&local_b90);
      } while (iVar17 < (int)uVar13);
      if (param_7[1] == 1) {
        *(double *)(puVar23[1] + (long)(*(int *)((long)puVar23 + 4) + -1) * 0x50 + 0x28) =
             (*(double *)((long)local_aa8 + uVar28) - *(double *)((long)local_aa8 + (uVar28 - 8))) /
             local_b58;
      }
    }
    if ((0 < local_bb0) && (0 < iVar20)) {
      puVar23 = &local_a20;
      if ((param_8 & 0x20) == 0) {
        puVar23 = &local_510;
      }
      iVar17 = 1;
      local_b80 = (double)iVar3;
      local_b78 = (double)iVar8;
      local_b70 = (double)iVar20;
      local_b68 = (double)iVar15;
      local_b58 = dVar34 / local_b68;
      local_b90 = (*(double *)((long)local_b38 + lVar29) + *(double *)((long)local_b38 + uVar27)) *
                  0.5;
      lVar31 = 0x10;
      local_b60 = (*(double *)((long)local_b38 + lVar29) - *(double *)((long)local_b38 + uVar27)) /
                  local_b70;
      do {
        iVar17 = iVar17 + 1;
        pdVar16 = (double *)((long)local_aa8 + lVar31);
        lVar29 = lVar31 + -8;
        lVar31 = lVar31 + 8;
        local_b88 = (*(double *)((long)local_aa8 + lVar29) + *pdVar16) * 0.5;
        FUN_00298dd0(puVar23,&local_b90);
      } while (iVar17 < (int)uVar13);
      if (param_7[1] == 1) {
        *(double *)(puVar23[1] + (long)(*(int *)((long)puVar23 + 4) + -1) * 0x50 + 0x28) =
             (*(double *)((long)local_aa8 + uVar28) - *(double *)((long)local_aa8 + (uVar28 - 8))) /
             local_b58;
      }
    }
  }
  if ((bVar1 && bVar2) && (0 < iVar14 && 0 < iVar15)) {
    local_b70 = (double)iVar14;
    puVar23 = &local_a20;
    if ((param_8 & 0x10) == 0) {
      puVar23 = &local_510;
    }
    iVar17 = 1;
    local_b80 = (double)iVar9;
    local_b60 = dVar32 / local_b70;
    local_b78 = (double)iVar8;
    local_b68 = (double)iVar15;
    dVar34 = dVar34 / local_b68;
    dVar33 = *(double *)((long)local_aa8 + uVar28);
    dVar32 = (*(double *)((long)local_b38 + uVar27) - *(double *)((long)local_b38 + (uVar27 - 8))) /
             local_b60;
    dVar35 = *(double *)((long)local_aa8 + (uVar28 - 8));
    lVar29 = 0x10;
    local_b58 = dVar34;
    do {
      iVar17 = iVar17 + 1;
      lVar31 = 0x10;
      local_b88 = (*(double *)((long)local_aa8 + lVar29 + -8) +
                  *(double *)((long)local_aa8 + lVar29)) * 0.5;
      do {
        pdVar16 = (double *)((long)local_b38 + lVar31);
        lVar30 = lVar31 + -8;
        lVar31 = lVar31 + 8;
        local_b90 = (*(double *)((long)local_b38 + lVar30) + *pdVar16) * 0.5;
        FUN_00298dd0(puVar23,&local_b90);
      } while (lVar31 != (uVar22 + 3) * 8);
      if (*param_7 == 1) {
        *(double *)(puVar23[1] + (long)(*(int *)((long)puVar23 + 4) + -1) * 0x50 + 0x20) = dVar32;
      }
      lVar29 = lVar29 + 8;
    } while (iVar17 < (int)uVar13);
    if (param_7[1] == 1) {
      iVar17 = 1;
      do {
        iVar3 = *(int *)((long)puVar23 + 4) - iVar17;
        iVar17 = iVar17 + 1;
        *(double *)(puVar23[1] + (long)iVar3 * 0x50 + 0x28) = (dVar33 - dVar35) / dVar34;
      } while (iVar17 < (int)uVar12);
    }
  }
  if (local_a20._4_4_ != 0) {
    QPainter::drawPixmapFragments(param_1,local_a18,local_a20._4_4_,param_4,1);
  }
  if (local_510._4_4_ != 0) {
    QPainter::drawPixmapFragments(param_1,local_508,local_510._4_4_,param_4,0);
  }
  if (local_aa8 != local_aa0) {
    free(local_aa8);
  }
  if (local_b38 != local_b30) {
    free(local_b38);
  }
  if (local_508 != auStack_500) {
    free(local_508);
  }
  if (local_a18 != auStack_a10) {
    free(local_a18);
  }
  return;
}

