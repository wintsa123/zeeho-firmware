// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: FUN_0015b72c
// address: 0x15b72c
// body: available
// range: 0x15b72c-0x15b847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15b7f4 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015b72c(undefined8 param_1,long param_2,ulong param_3,long param_4,ulong *param_5,
                 ulong param_6,code *param_7)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = *param_5;
  uVar3 = param_6 - uVar2;
  if (uVar3 < param_3) {
    if (uVar3 != 0) {
      FUN_00158b40(param_4 + uVar2,param_2,uVar3);
    }
    param_2 = param_2 + uVar3;
    param_3 = param_3 - uVar3;
    uVar3 = (*param_7)(param_1,param_4,1);
    uVar2 = 0;
    if (param_6 != 0) {
      uVar2 = param_3 / param_6;
    }
    lVar1 = uVar2 - (param_3 == uVar2 * param_6);
    if (lVar1 != 0) {
      uVar3 = (*param_7)(param_1,param_2,lVar1);
      param_2 = param_2 + param_6 * lVar1;
      param_3 = param_3 - param_6 * lVar1;
      if (param_3 == 0) goto LAB_0015b7d8;
    }
    uVar3 = uVar3 & 0xffffffff;
    FUN_00158b40(param_4,param_2,param_3);
    *param_5 = param_3;
    if ((int)uVar3 != 0) {
      FUN_0010e718(uVar3 & 0xffffffff);
    }
  }
  else {
    if (param_3 == 0) {
LAB_0015b7d8:
                    /* WARNING: Subroutine does not return */
      FUN_0010dd34("inlen > 0","blake2.c",0x9d,"blake2_write");
    }
    FUN_00158b40(param_4 + uVar2);
    *param_5 = uVar2 + param_3;
  }
  return;
}

