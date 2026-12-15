// 功能：功能未能确认；可见对 pthread_testcancel、__new_sem_wait_slow_constprop_0 的调用。
// rea decompile_all
// name: sem_wait
// address: 0x10f7c0
// body: available
// range: 0x10f7c0-0x10f817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f814 to 0x10f6e8 __new_sem_wait_slow.constprop.0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sem_wait(sem_t *__sem)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  
  pthread_testcancel();
  lVar4 = __sem->__align;
  if ((int)lVar4 != 0) {
    bVar2 = false;
    if (__sem->__align == lVar4) {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(__sem,0x10);
      if (bVar2) {
        __sem->__align = lVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
      bVar2 = cVar1 == '\0';
    }
    if (bVar2) {
      return 0;
    }
  }
  iVar3 = __new_sem_wait_slow_constprop_0(__sem);
  return iVar3;
}

