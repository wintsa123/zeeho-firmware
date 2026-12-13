// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_toom_interpolate_6pts
// address: 0x138bd8
// body: available
// range: 0x138bd8-0x1390bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom_interpolate_6pts
               (long param_1,long param_2,uint param_3,undefined8 param_4,long param_5,long param_6,
               long param_7)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  
  lVar4 = param_2 * 2 + 1;
  if ((param_3 >> 1 & 1) == 0) {
    __gmpn_sub_n(param_5,param_6,param_5,lVar4);
  }
  else {
    __gmpn_add_n();
  }
  lVar15 = param_2 * 0x10;
  __gmpn_rshift(param_5,param_5,lVar4,2);
  lVar1 = __gmpn_sub_n(param_6,param_6,param_1,param_2 << 1);
  plVar11 = (long *)(param_1 + lVar15);
  *(long *)(param_6 + lVar15) = *(long *)(param_6 + lVar15) - lVar1;
  __gmpn_rshift(param_6,param_6,lVar4,1);
  __gmpn_sub_n(param_6,param_6,param_5,lVar4);
  __gmpn_rshift(param_6,param_6,lVar4,1);
  if ((param_3 & 1) == 0) {
    __gmpn_sub_n(param_4,plVar11,param_4,lVar4);
  }
  else {
    __gmpn_add_n();
  }
  __gmpn_rshift(param_4,param_4,lVar4,1);
  plVar16 = plVar11 + param_2 * 2;
  __gmpn_sub_n(param_5,param_5,param_4,lVar4);
  __gmpn_bdiv_dbm1c(param_5,param_5,lVar4,0x5555555555555555,0);
  __gmpn_sub_n(plVar11,plVar11,param_4,lVar4);
  lVar1 = __gmpn_sub_n(plVar11,plVar11,param_1,param_2 << 1);
  plVar11[param_2 * 2] = plVar11[param_2 * 2] - lVar1;
  __gmpn_sub_n(param_6,param_6,plVar11,lVar4);
  __gmpn_bdiv_dbm1c(param_6,param_6,lVar4,0x5555555555555555,0);
  lVar2 = param_2 * 8;
  lVar1 = param_1 + lVar2;
  uVar3 = __gmpn_add_n(lVar1,lVar1,param_4,lVar4);
  lVar9 = param_2 * 0x18;
  lVar4 = lVar9 + 8;
  plVar7 = (long *)(param_1 + lVar4);
  uVar14 = uVar3 + *(long *)(param_1 + lVar4);
  *(ulong *)(param_1 + lVar4) = uVar14;
  if (uVar14 < uVar3) {
    do {
      plVar7 = plVar7 + 1;
      lVar4 = *plVar7;
      *plVar7 = lVar4 + 1;
    } while (lVar4 + 1 == 0);
  }
  lVar4 = lVar1 + param_2 * 0x20;
  lVar5 = __gmpn_lshift(param_4,lVar4,param_7,2);
  lVar6 = __gmpn_sub_n(param_5,param_5,param_4,param_7);
  lVar12 = param_7 * 8;
  plVar7 = (long *)(param_5 + lVar12);
  uVar14 = *(ulong *)(param_5 + lVar12);
  *(ulong *)(param_5 + lVar12) = uVar14 - (lVar5 + lVar6);
  if (uVar14 < (ulong)(lVar5 + lVar6)) {
    do {
      plVar7 = plVar7 + 1;
      lVar5 = *plVar7;
      *plVar7 = lVar5 + -1;
    } while (lVar5 == 0);
  }
  uVar14 = __gmpn_sub_n(lVar1,lVar1,param_5,param_2);
  uVar3 = *(ulong *)(param_1 + lVar15);
  *(ulong *)(param_1 + lVar15) = uVar3 - uVar14;
  if (uVar3 < uVar14) {
    plVar7 = plVar11;
    do {
      plVar7 = plVar7 + 1;
      lVar1 = *plVar7;
      *plVar7 = lVar1 + -1;
    } while (lVar1 == 0);
  }
  lVar6 = plVar11[param_2 * 2];
  lVar1 = param_1 + lVar9;
  lVar5 = __gmpn_add_n(lVar1,lVar1,param_5,param_2);
  uVar14 = lVar6 + lVar5;
  lVar6 = *(long *)(param_5 + lVar15);
  lVar5 = __gmpn_add_n(plVar16,param_6,param_5 + lVar2,param_2);
  plVar7 = (long *)(param_6 + lVar2);
  uVar3 = lVar6 + lVar5;
  uVar13 = uVar3 + *(long *)(param_6 + lVar2);
  *(ulong *)(param_6 + lVar2) = uVar13;
  if (uVar13 < uVar3) {
    plVar10 = plVar7;
    do {
      plVar10 = plVar10 + 1;
      lVar2 = *plVar10;
      *plVar10 = lVar2 + 1;
    } while (lVar2 + 1 == 0);
  }
  if (param_2 < param_7) {
    lVar15 = *(long *)(param_6 + lVar15);
    lVar4 = __gmpn_add_n(lVar4,lVar4,plVar7,param_2);
    uVar3 = lVar15 + lVar4;
  }
  else {
    uVar3 = __gmpn_add_n(lVar4,lVar4,plVar7,param_7);
  }
  uVar8 = __gmpn_sub_n(plVar11,plVar11,plVar16,param_2 + param_7);
  lVar4 = param_2 * 5 + param_7;
  lVar15 = lVar4 * 8 + -8;
  lVar2 = *(long *)(param_1 + lVar15);
  *(undefined8 *)(param_1 + lVar15) = 1;
  uVar13 = plVar11[param_2 * 2];
  if (param_2 < param_7) {
    if (uVar3 < uVar14) {
      uVar13 = (uVar14 - uVar3) + uVar13;
      plVar11[param_2 * 2] = uVar13;
      if (uVar13 < uVar14 - uVar3) {
        do {
          plVar16 = plVar16 + 1;
          lVar5 = *plVar16;
          *plVar16 = lVar5 + 1;
        } while (lVar5 + 1 == 0);
      }
    }
    else {
      plVar11[param_2 * 2] = (uVar13 + uVar14) - uVar3;
      if (uVar13 < uVar3 - uVar14) {
        do {
          plVar16 = plVar16 + 1;
          lVar5 = *plVar16;
          *plVar16 = lVar5 + -1;
        } while (lVar5 == 0);
      }
    }
    lVar4 = (lVar4 + param_2 * -2) * 8;
    plVar11 = (long *)(param_1 + lVar4);
    uVar14 = *(ulong *)(param_1 + lVar4);
    *(ulong *)(param_1 + lVar4) = uVar14 - uVar8;
    if (uVar14 < uVar8) {
      do {
        plVar11 = plVar11 + 1;
        lVar4 = *plVar11;
        *plVar11 = lVar4 + -1;
      } while (lVar4 == 0);
    }
    plVar11 = (long *)(lVar1 + lVar9);
    uVar14 = uVar3 + *(long *)(lVar1 + lVar9);
    *(ulong *)(lVar1 + lVar9) = uVar14;
    if (uVar14 < uVar3) {
      do {
        plVar11 = plVar11 + 1;
        lVar4 = *plVar11;
        *plVar11 = lVar4 + 1;
      } while (lVar4 + 1 == 0);
    }
  }
  else {
    plVar11[param_2 * 2] = uVar14 + uVar13;
    if (uVar14 + uVar13 < uVar14) {
      do {
        plVar16 = plVar16 + 1;
        lVar1 = *plVar16;
        *plVar16 = lVar1 + 1;
      } while (lVar1 + 1 == 0);
    }
    lVar4 = (lVar4 + param_2 * -2) * 8;
    plVar11 = (long *)(param_1 + lVar4);
    uVar14 = *(ulong *)(param_1 + lVar4);
    *(ulong *)(param_1 + lVar4) = uVar14 - (uVar3 + uVar8);
    if (uVar14 < uVar3 + uVar8) {
      do {
        plVar11 = plVar11 + 1;
        lVar4 = *plVar11;
        *plVar11 = lVar4 + -1;
      } while (lVar4 == 0);
    }
  }
  *(long *)(param_1 + lVar15) = lVar2 + *(long *)(param_1 + lVar15) + -1;
  return;
}

