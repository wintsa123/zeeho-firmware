// 功能：功能未能确认；可见对 gpgrt_get_syscall_clamp 的调用。
// rea decompile_all
// name: FUN_0010e8a4
// address: 0x10e8a4
// body: available
// range: 0x10e8a4-0x10e957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10e914 to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e8a4(void)

{
  int iVar1;
  
  if (DAT_001aa6a8 != 0) {
    return;
  }
  DAT_001aa6a8 = 1;
  FUN_0015e1b8(0);
  if (DAT_001aa6b0 == 0) {
    gpgrt_get_syscall_clamp(&DAT_001aa6b0,&DAT_001aa6b8);
  }
  FUN_00114784(DAT_001aa6c0);
  FUN_00112ab0();
  iVar1 = FUN_00117034();
  if ((((iVar1 != 0) || (iVar1 = FUN_0011fea8(), iVar1 != 0)) ||
      (iVar1 = FUN_00120124(), iVar1 != 0)) ||
     (((iVar1 = FUN_0011d544(), iVar1 != 0 || (iVar1 = FUN_00123a70(), iVar1 != 0)) ||
      ((iVar1 = FUN_00113910(), iVar1 != 0 || (iVar1 = FUN_001685d4(), iVar1 != 0)))))) {
                    /* WARNING: Subroutine does not return */
    FUN_0010dd0c("global.c",0x8c,"global_init");
  }
  return;
}

