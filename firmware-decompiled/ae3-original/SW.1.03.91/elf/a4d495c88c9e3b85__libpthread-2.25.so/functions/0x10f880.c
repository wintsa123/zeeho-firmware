// 功能：功能未能确认；可见对 __pthread_enable_asynccancel、CallSupervisor 的调用。
// rea decompile_all
// name: do_futex_wait
// address: 0x10f880
// body: available
// range: 0x10f880-0x10f93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10f92c to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int do_futex_wait(ulong param_1,long *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_1 + 8);
  if ((param_2 == (long *)0x0) || (-1 < *param_2)) {
    uVar2 = __pthread_enable_asynccancel();
    lVar3 = (long)(int)(uVar1 ^ 0x189);
    CallSupervisor(0);
    if (param_1 < 0xfffffffffffff001) {
      __pthread_disable_asynccancel(0x62,uVar2,lVar3,0,param_2,0,0xffffffff);
      iVar4 = 0;
    }
    else {
      __pthread_disable_asynccancel(0x62,uVar2,lVar3,0,param_2,0,0xffffffff);
      iVar4 = (int)param_1;
      if (((iVar4 != -0xb) && (iVar4 != -4)) && (iVar4 != -0x6e)) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.");
      }
      iVar4 = -iVar4;
    }
  }
  else {
    iVar4 = 0x6e;
  }
  return iVar4;
}

