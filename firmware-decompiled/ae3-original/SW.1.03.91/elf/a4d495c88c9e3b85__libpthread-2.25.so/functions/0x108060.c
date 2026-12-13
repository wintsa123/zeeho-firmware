// 功能：功能未能确认；可见对 __free_tcb 的调用。
// rea decompile_all
// name: pthread_tryjoin_np
// address: 0x108060
// body: available
// range: 0x108060-0x1080eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_tryjoin_np(pthread_t __th,void **__thread_return)

{
  pthread_t *ppVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  pthread_t pVar5;
  
  if (*(pthread_t *)(__th + 0x420) != __th) {
    lVar4 = tpidr_el0;
    if ((__th == lVar4 - 0x6f0U) || (*(pthread_t *)(lVar4 + -0x2d0) == __th)) {
      return 0x23;
    }
    if (*(int *)(__th + 0xd0) != 0) {
      return 0x10;
    }
    ppVar1 = (pthread_t *)(__th + 0x420);
    do {
      pVar5 = *ppVar1;
      if (pVar5 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppVar1,0x10);
      if (bVar3) {
        *ppVar1 = lVar4 - 0x6f0U;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (pVar5 == 0) {
      if (__thread_return != (void **)0x0) {
        *__thread_return = *(void **)(__th + 0x428);
      }
      __free_tcb();
      return 0;
    }
  }
  return 0x16;
}

