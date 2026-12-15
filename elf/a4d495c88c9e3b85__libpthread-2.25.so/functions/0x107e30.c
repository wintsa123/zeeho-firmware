// 功能：功能未能确认；可见对 __free_tcb 的调用。
// rea decompile_all
// name: pthread_detach
// address: 0x107e30
// body: available
// range: 0x107e30-0x107ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_detach(pthread_t __th)

{
  pthread_t *ppVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  pthread_t pVar5;
  
  if (*(int *)(__th + 0xd0) < 0) {
    return 3;
  }
  ppVar1 = (pthread_t *)(__th + 0x420);
  do {
    pVar5 = *ppVar1;
    if (pVar5 != 0) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppVar1,0x10);
    if (bVar3) {
      *ppVar1 = __th;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (pVar5 == 0) {
    uVar4 = *(uint *)(__th + 0x108) & 0x10;
    if ((*(uint *)(__th + 0x108) >> 4 & 1) != 0) {
      __free_tcb();
      return 0;
    }
  }
  else {
    uVar4 = 0;
    if (*(pthread_t *)(__th + 0x420) == __th) {
      uVar4 = 0x16;
    }
  }
  return uVar4;
}

