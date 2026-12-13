// 功能：功能未能确认；可见对 SUB168、memcpy 的调用。
// rea decompile_all
// name: FUN_003df9d0
// address: 0x3df9d0
// body: available
// range: 0x3df9d0-0x3dfa9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3dfa18 to 0x3de62c FUN_003de62c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_003df9d0(undefined8 param_1,void *param_2,int param_3,int param_4,ulong param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  void *__dest;
  
  if (((param_4 < 1 || param_5 == 0) || (param_3 < 0)) || (param_2 == (void *)0x0 && 0 < param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_003de62c(param_1,"internal error: array realloc");
  }
  if (((0x7fffffff - param_3 < param_4) ||
      (auVar1._8_8_ = 0, auVar1._0_8_ = (long)(param_4 + param_3), auVar2._8_8_ = 0,
      auVar2._0_8_ = param_5, SUB168(auVar1 * auVar2,8) != 0)) ||
     (__dest = (void *)FUN_003df96c(param_1,param_5 * (long)(param_4 + param_3)),
     __dest == (void *)0x0)) {
    __dest = (void *)0x0;
  }
  else {
    if (param_3 != 0) {
      memcpy(__dest,param_2,(long)param_3 * param_5);
    }
    memset((void *)((long)__dest + (long)param_3 * param_5),0,(long)param_4 * param_5);
  }
  return __dest;
}

