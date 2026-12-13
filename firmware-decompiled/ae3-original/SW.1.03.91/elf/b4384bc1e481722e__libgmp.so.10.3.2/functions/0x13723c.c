// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_sqr_basecase 的调用。
// rea decompile_all
// name: __gmpn_toom2_sqr
// address: 0x13723c
// body: available
// range: 0x13723c-0x1374e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom2_sqr(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  
  lVar6 = param_3 >> 1;
  param_3 = param_3 - lVar6;
  lVar7 = lVar6 * 8;
  lVar9 = param_2 + lVar7;
  lVar3 = param_2 + param_3 * 8;
  if (lVar6 == param_3) {
    lVar7 = lVar6;
    do {
      lVar7 = lVar7 + -1;
      if (lVar7 < 0) goto LAB_00137290;
      uVar4 = *(ulong *)(param_2 + lVar7 * 8);
      uVar5 = *(ulong *)(lVar9 + lVar7 * 8);
    } while (uVar4 == uVar5);
    if (uVar4 < uVar5) {
      lVar7 = lVar9;
      lVar9 = param_2;
    }
    else {
LAB_00137290:
      lVar7 = param_2;
    }
    __gmpn_sub_n(param_1,lVar7,lVar9,param_3);
  }
  else {
    lVar9 = *(long *)(param_2 + lVar7);
    if (lVar9 == 0) {
      lVar1 = lVar6;
      do {
        lVar1 = lVar1 + -1;
        if (lVar1 < 0) goto LAB_00137424;
        uVar4 = *(ulong *)(param_2 + lVar1 * 8);
        uVar5 = *(ulong *)(lVar3 + lVar1 * 8);
      } while (uVar4 == uVar5);
      if (uVar4 < uVar5) {
        __gmpn_sub_n(param_1,lVar3,param_2,lVar6);
        *(undefined8 *)(param_1 + lVar7) = 0;
        goto LAB_001372c4;
      }
    }
LAB_00137424:
    lVar1 = __gmpn_sub_n(param_1,param_2,lVar3,lVar6);
    *(long *)(param_1 + lVar7) = lVar9 - lVar1;
  }
LAB_001372c4:
  lVar9 = param_3 * 0x10;
  if (param_3 < 0x1c) {
    __gmpn_sqr_basecase(param_4,param_1,param_3);
  }
  else {
    __gmpn_toom2_sqr(param_4,param_1,param_3,param_4 + lVar9);
  }
  plVar8 = (long *)(param_1 + lVar9);
  if (lVar6 < 0x1c) {
    __gmpn_sqr_basecase(plVar8,lVar3,lVar6);
  }
  else {
    __gmpn_toom2_sqr(plVar8,lVar3,lVar6,param_4 + lVar9);
  }
  if (param_3 < 0x1c) {
    __gmpn_sqr_basecase(param_1,param_2,param_3);
  }
  else {
    __gmpn_toom2_sqr(param_1,param_2,param_3,param_4 + lVar9);
  }
  lVar7 = param_1 + param_3 * 8;
  lVar1 = __gmpn_add_n(plVar8,lVar7,plVar8,param_3);
  lVar2 = __gmpn_add_n(lVar7,plVar8,param_1,param_3);
  plVar10 = (long *)(lVar7 + lVar9);
  lVar3 = lVar6 * 2 - param_3;
  if ((lVar3 != 0) && (lVar6 = __gmpn_add_n(plVar8,plVar8,plVar10,lVar3), lVar6 != 0)) {
    do {
      if (param_3 <= lVar3) {
        lVar3 = 1;
        goto LAB_00137394;
      }
      lVar6 = plVar8[lVar3];
      plVar8[lVar3] = lVar6 + 1;
      lVar3 = lVar3 + 1;
    } while (lVar6 + 1 == 0);
  }
  lVar3 = 0;
LAB_00137394:
  lVar6 = __gmpn_sub_n(lVar7,lVar7,param_4,param_3 * 2);
  uVar4 = (lVar1 + lVar3) - lVar6;
  uVar5 = lVar2 + lVar1 + *(long *)(param_1 + lVar9);
  *(ulong *)(param_1 + lVar9) = uVar5;
  if (uVar5 < (ulong)(lVar2 + lVar1)) {
    do {
      plVar8 = plVar8 + 1;
      lVar3 = *plVar8;
      *plVar8 = lVar3 + 1;
    } while (lVar3 + 1 == 0);
  }
  if (uVar4 < 3) {
    uVar5 = uVar4 + *(long *)(lVar7 + lVar9);
    *(ulong *)(lVar7 + lVar9) = uVar5;
    if (uVar5 < uVar4) {
      do {
        plVar10 = plVar10 + 1;
        lVar9 = *plVar10;
        *plVar10 = lVar9 + 1;
      } while (lVar9 + 1 == 0);
    }
  }
  else {
    do {
      lVar9 = *plVar10;
      *plVar10 = lVar9 + -1;
      plVar10 = plVar10 + 1;
    } while (lVar9 == 0);
  }
  return;
}

