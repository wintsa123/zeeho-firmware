// 功能：功能未能确认；可见对 gpgrt_lock_lock、getpid 的调用。
// rea decompile_all
// name: FUN_0015e60c
// address: 0x15e60c
// body: available
// range: 0x15e60c-0x15e76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15e64c to 0x16134c FUN_0016134c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15e678 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015e60c(void *param_1,ulong param_2)

{
  size_t __n;
  int iVar1;
  __pid_t _Var2;
  undefined8 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_0011404c();
  if (iVar1 != 0) {
    FUN_0016134c(param_1,param_2,0);
    return;
  }
  FUN_0015e214(1);
  iVar1 = gpgrt_lock_lock(&DAT_001a9f98);
  if (iVar1 == 0) {
    _Var2 = getpid();
    if (DAT_001aa9b4 == 0) {
      DAT_001aa9c0 = time((time_t *)0x0);
      DAT_001aa9b8 = _Var2;
      DAT_001aa9bc = _Var2;
      FUN_0015df54(&DAT_001aa9d0,8,0);
      DAT_001aa9b4 = 1;
    }
    else if (DAT_001aa9b8 != _Var2) {
      FUN_0015df54(&DAT_001aa9d0,8,0);
      DAT_001aa9b8 = _Var2;
    }
    for (; param_2 != 0; param_2 = param_2 - __n) {
      FUN_0015d64c(&DAT_001aa9bc,&DAT_001aa9bc,0x1c);
      __n = param_2;
      if (0x14 < param_2) {
        __n = 0x14;
      }
      memcpy(param_1,&DAT_001aa9bc,__n);
      param_1 = (void *)((long)param_1 + __n);
    }
    iVar1 = gpgrt_lock_unlock(&DAT_001a9f98);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = gpg_strerror();
    pcVar4 = "failed to release the nonce buffer lock: %s\n";
  }
  else {
    uVar3 = gpg_strerror();
    pcVar4 = "failed to acquire the nonce buffer lock: %s\n";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010de60(pcVar4,uVar3);
}

