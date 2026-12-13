// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0011543c
// address: 0x11543c
// body: available
// range: 0x11543c-0x11555f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1154c8 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1154e0 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x115518 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011543c(undefined8 param_1,undefined8 param_2,long param_3,uint param_4,ulong param_5)

{
  int iVar1;
  char *pcVar2;
  uint local_8;
  uint local_4;
  
  iVar1 = FUN_0011ac70(param_2,&local_8);
  local_8 = local_8 << (ulong)(0x20U - iVar1 & 0x1f);
  if (param_3 == 0) {
    if (0x20 < param_4) {
      pcVar2 = "mask length must be <= 32";
      goto LAB_001154dc;
    }
    local_4 = 0;
    if (param_4 != 0) {
      local_4 = -1 << (ulong)(0x20 - param_4 & 0x1f);
    }
    if ((local_8 & (local_4 ^ 0xffffffff)) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0010f434(param_1,"non-network bits set in \"%s/%d\"",param_2,param_4);
    }
  }
  else {
    iVar1 = FUN_0011ac70(param_3,&local_4);
    local_4 = local_4 << (ulong)(0x20U - iVar1 & 0x1f);
    if ((local_8 & (local_4 ^ 0xffffffff)) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0010f434(param_1,"non-network bits set in \"%s mask %s\"",param_2,param_3);
    }
  }
  if (((uint)param_5 & 0xff) == 2) {
    FUN_0011517c(param_1,local_8,local_4,(param_5 & 0xffffffff) >> 8 & 0xff,
                 (param_5 & 0xffffffff) >> 0x10 & 0xff,2);
    return;
  }
  pcVar2 = "Mask syntax for networks only";
LAB_001154dc:
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar2);
}

