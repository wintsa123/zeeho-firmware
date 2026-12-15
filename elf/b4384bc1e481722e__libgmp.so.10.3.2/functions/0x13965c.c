// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_rshift 的调用。
// rea decompile_all
// name: __gmpn_toom_interpolate_8pts
// address: 0x13965c
// body: available
// range: 0x13965c-0x139bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom_interpolate_8pts
               (ulong *param_1,long param_2,long param_3,long param_4,long param_5,
               undefined8 param_6)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  lVar13 = param_2 * 8;
  lVar14 = param_2 * 0x18;
  puVar1 = param_1 + param_2 * 3;
  puVar11 = puVar1 + param_2 * 4;
  uVar8 = *(ulong *)(param_3 + lVar13);
  puVar9 = (ulong *)(param_3 + lVar13);
  *(ulong *)(param_3 + lVar13) = uVar8 - (*param_1 >> 4);
  if (uVar8 < *param_1 >> 4) {
    puVar2 = puVar9;
    do {
      puVar2 = puVar2 + 1;
      uVar8 = *puVar2;
      *puVar2 = uVar8 - 1;
    } while (uVar8 == 0);
  }
  lVar3 = param_2 * 2;
  uVar8 = FUN_0013960c(puVar9,param_1 + 1,lVar3 + -1,0x3c,param_6);
  lVar12 = lVar14 + -8;
  plVar7 = (long *)(param_3 + lVar12);
  uVar10 = *(ulong *)(param_3 + lVar12);
  *(ulong *)(param_3 + lVar12) = uVar10 - uVar8;
  if (uVar10 < uVar8) {
    do {
      plVar7 = plVar7 + 1;
      lVar12 = *plVar7;
      *plVar7 = lVar12 + -1;
    } while (lVar12 == 0);
  }
  uVar8 = FUN_0013960c(param_3,puVar11,param_5,0xc,param_6);
  lVar12 = param_5 * 8;
  plVar7 = (long *)(param_3 + lVar12);
  uVar10 = *(ulong *)(param_3 + lVar12);
  *(ulong *)(param_3 + lVar12) = uVar10 - uVar8;
  if (uVar10 < uVar8) {
    do {
      plVar7 = plVar7 + 1;
      lVar4 = *plVar7;
      *plVar7 = lVar4 + -1;
    } while (lVar4 == 0);
  }
  uVar8 = puVar1[param_2];
  puVar2 = puVar1 + param_2;
  puVar1[param_2] = uVar8 - (*param_1 >> 2);
  if (uVar8 < *param_1 >> 2) {
    puVar5 = puVar2;
    do {
      puVar5 = puVar5 + 1;
      uVar8 = *puVar5;
      *puVar5 = uVar8 - 1;
    } while (uVar8 == 0);
  }
  uVar8 = FUN_0013960c(puVar2,param_1 + 1,lVar3 + -1,0x3e,param_6);
  puVar5 = puVar1 + param_2 * 3 + -1;
  uVar10 = puVar1[param_2 * 3 + -1];
  puVar1[param_2 * 3 + -1] = uVar10 - uVar8;
  if (uVar10 < uVar8) {
    do {
      puVar5 = puVar5 + 1;
      uVar8 = *puVar5;
      *puVar5 = uVar8 - 1;
    } while (uVar8 == 0);
  }
  uVar8 = FUN_0013960c(puVar1,puVar11,param_5,6,param_6);
  puVar5 = puVar1 + param_5;
  uVar10 = puVar1[param_5];
  puVar1[param_5] = uVar10 - uVar8;
  if (uVar10 < uVar8) {
    do {
      puVar5 = puVar5 + 1;
      uVar8 = *puVar5;
      *puVar5 = uVar8 - 1;
    } while (uVar8 == 0);
  }
  plVar7 = (long *)(param_4 + lVar13);
  lVar4 = __gmpn_sub_n(plVar7,plVar7,param_1,lVar3);
  *(long *)(param_4 + lVar14) = *(long *)(param_4 + lVar14) - lVar4;
  uVar8 = __gmpn_sub_n(param_4,param_4,puVar11,param_5);
  plVar6 = (long *)(param_4 + lVar12);
  uVar10 = *(ulong *)(param_4 + lVar12);
  *(ulong *)(param_4 + lVar12) = uVar10 - uVar8;
  if (uVar10 < uVar8) {
    do {
      plVar6 = plVar6 + 1;
      lVar14 = *plVar6;
      *plVar6 = lVar14 + -1;
    } while (lVar14 == 0);
  }
  lVar14 = param_2 * 3 + 1;
  __gmpn_sub_n(param_3,param_3,puVar1,lVar14);
  __gmpn_rshift(param_3,param_3,lVar14,2);
  __gmpn_sub_n(puVar1,puVar1,param_4,lVar14);
  __gmpn_sub_n(param_3,param_3,puVar1,lVar14);
  __gmpn_divexact_1(param_3,param_3,lVar14,0x2d);
  __gmpn_bdiv_dbm1c(puVar1,puVar1,lVar14,0x5555555555555555,0);
  puVar5 = param_1 + param_2;
  FUN_0013960c(puVar1,param_3,lVar14,2,param_6);
  lVar14 = __gmpn_add_n(puVar5,puVar5,param_4,param_2);
  lVar12 = __gmpn_sub_n(puVar5,puVar5,puVar1,param_2);
  uVar8 = lVar14 - lVar12;
  if ((long)uVar8 < 0) {
    plVar6 = plVar7;
    do {
      lVar14 = *plVar6;
      *plVar6 = lVar14 + -1;
      plVar6 = plVar6 + 1;
    } while (lVar14 == 0);
  }
  else {
    uVar10 = uVar8 + *(long *)(param_4 + lVar13);
    *(ulong *)(param_4 + lVar13) = uVar10;
    if (uVar10 < uVar8) {
      plVar6 = plVar7;
      do {
        plVar6 = plVar6 + 1;
        lVar14 = *plVar6;
        *plVar6 = lVar14 + 1;
      } while (lVar14 + 1 == 0);
    }
  }
  lVar14 = param_2 * 0x10;
  uVar8 = __gmpn_sub_n(param_1 + param_2 * 2,plVar7,puVar2,param_2);
  uVar10 = *(ulong *)(param_4 + lVar14);
  *(ulong *)(param_4 + lVar14) = uVar10 - uVar8;
  if (uVar10 < uVar8) {
    plVar7 = (long *)(param_4 + lVar14);
    do {
      plVar7 = plVar7 + 1;
      lVar12 = *plVar7;
      *plVar7 = lVar12 + -1;
    } while (lVar12 == 0);
  }
  lVar14 = __gmpn_add_n(puVar1,puVar1,(long *)(param_4 + lVar14),param_2 + 1);
  puVar5 = puVar2 + param_2;
  lVar12 = __gmpn_add_n(puVar5,puVar5,param_3,param_2);
  puVar5[param_2] = puVar5[param_2] + lVar12;
  lVar12 = __gmpn_sub_n(puVar1,puVar1,puVar5,param_2 + 1);
  uVar8 = lVar14 - lVar12;
  puVar5 = puVar1 + param_2 + 1;
  if ((long)uVar8 < 0) {
    do {
      uVar8 = *puVar5;
      *puVar5 = uVar8 - 1;
      puVar5 = puVar5 + 1;
    } while (uVar8 == 0);
  }
  else {
    uVar10 = puVar1[param_2 + 1];
    puVar1[param_2 + 1] = uVar8 + uVar10;
    if (uVar8 + uVar10 < uVar8) {
      do {
        puVar5 = puVar5 + 1;
        uVar8 = *puVar5;
        *puVar5 = uVar8 + 1;
      } while (uVar8 + 1 == 0);
    }
  }
  puVar1 = param_1 + param_2 * 2 + param_2 * 2;
  __gmpn_sub_n(puVar1,puVar2,puVar9,lVar3 + 1);
  puVar2 = puVar1 + param_2 * 2;
  uVar10 = puVar1[param_2 * 2];
  uVar8 = uVar10 + *(long *)(param_3 + lVar13);
  puVar1[param_2 * 2] = uVar8;
  if (uVar8 < uVar10) {
    lVar13 = 1;
    do {
      if (param_2 <= lVar13) {
        uVar8 = 1;
        goto LAB_00139b14;
      }
      uVar8 = puVar9[lVar13];
      puVar2[lVar13] = uVar8 + 1;
      lVar13 = lVar13 + 1;
    } while (uVar8 + 1 == 0);
    if (puVar2 != puVar9) {
      for (; lVar13 < param_2; lVar13 = lVar13 + 1) {
        puVar2[lVar13] = puVar9[lVar13];
      }
    }
  }
  else if (puVar2 != puVar9) {
    for (lVar13 = 1; lVar13 < param_2; lVar13 = lVar13 + 1) {
      puVar2[lVar13] = puVar9[lVar13];
    }
  }
  uVar8 = 0;
LAB_00139b14:
  uVar10 = puVar9[param_2];
  puVar1 = puVar9 + param_2;
  puVar9[param_2] = uVar8 + uVar10;
  if (uVar8 + uVar10 < uVar8) {
    puVar9 = puVar1;
    do {
      puVar9 = puVar9 + 1;
      uVar8 = *puVar9;
      *puVar9 = uVar8 + 1;
    } while (uVar8 + 1 == 0);
  }
  lVar13 = __gmpn_add_n(puVar11,puVar11,puVar1,param_2);
  if (param_2 != param_5) {
    puVar11 = puVar2 + param_2 * 2;
    uVar8 = puVar1[param_2] + puVar2[param_2 * 2] + lVar13;
    puVar2[param_2 * 2] = uVar8;
    if (uVar8 < lVar13 + puVar1[param_2]) {
      do {
        puVar11 = puVar11 + 1;
        uVar8 = *puVar11;
        *puVar11 = uVar8 + 1;
      } while (uVar8 + 1 == 0);
    }
  }
  return;
}

