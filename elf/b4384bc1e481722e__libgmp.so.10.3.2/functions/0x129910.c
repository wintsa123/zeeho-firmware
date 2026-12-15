// 功能：功能未能确认；可见对 __gmpn_bsqrtinv、__gmpn_com 的调用。
// rea decompile_all
// name: FUN_00129910
// address: 0x129910
// body: available
// range: 0x129910-0x129aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00129910(long *param_1,undefined8 param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
            long param_6,undefined8 param_7)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  if (param_3 == 2) {
    uVar6 = param_6 + 1U >> 1;
    uVar4 = param_6 + 1U >> 7;
    lVar5 = uVar4 + 1;
    iVar1 = __gmpn_bsqrtinv(param_1,param_4,uVar6,param_7);
    if (iVar1 == 0) goto LAB_00129ad0;
    uVar6 = ~(-1L << ((uint)uVar6 & 0x3f));
    param_1[uVar4] = param_1[uVar4] & uVar6;
    lVar3 = lVar5;
    do {
      if (param_1[lVar3 + -1] != 0) break;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    iVar1 = FUN_00129754(param_2,param_5,param_1,lVar3,2,param_6,param_7);
    if (iVar1 != 0) {
      return 1;
    }
    plVar2 = param_1;
    lVar3 = lVar5;
    while( true ) {
      lVar3 = lVar3 + -1;
      if (*plVar2 != 0) break;
      if (lVar3 == 0) goto LAB_001299f0;
      plVar2 = plVar2 + 1;
    }
    *plVar2 = -*plVar2;
    if (lVar3 != 0) {
      __gmpn_com(plVar2 + 1);
    }
LAB_001299f0:
    param_1[uVar4] = param_1[uVar4] & uVar6;
    do {
      if (param_1[lVar5 + -1] != 0) break;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    param_3 = 2;
  }
  else {
    uVar4 = 0;
    if (param_3 != 0) {
      uVar4 = (param_6 - 1U) / param_3;
    }
    uVar6 = uVar4 >> 6;
    lVar5 = uVar6 + 1;
    __gmpn_brootinv(param_1,param_4,lVar5,param_3,param_7);
    uVar4 = uVar4 + 1 & 0x3f;
    if (uVar4 != 0) {
      param_1[uVar6] = param_1[uVar6] & (-1L << uVar4 ^ 0xffffffffffffffffU);
    }
    do {
      if (param_1[lVar5 + -1] != 0) break;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  iVar1 = FUN_00129754(param_2,param_5,param_1,lVar5,param_3,param_6,param_7);
  if (iVar1 != 0) {
    return 1;
  }
  if (lVar5 == 0) {
    return 0;
  }
LAB_00129ad0:
  lVar3 = 0;
  do {
    param_1[lVar3] = 0;
    lVar3 = lVar3 + 1;
  } while (lVar5 != lVar3);
  return 0;
}

