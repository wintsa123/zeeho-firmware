// 功能：功能未能确认；可见对 QThread::currentThreadId、QBasicMutex::lockInternal 的调用。
// rea decompile_all
// name: FUN_001a5ba8
// address: 0x1a5ba8
// body: available
// range: 0x1a5ba8-0x1a5c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001a5ba8(long param_1,int param_2)

{
  QMutex *this;
  bool bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = QThread::currentThreadId();
  if (lVar3 == *(long *)(param_1 + 8)) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  else {
    this = (QMutex *)(param_1 + 0x18);
    if (param_2 == -1) {
      do {
        lVar4 = *(long *)this;
        if (lVar4 != 0) break;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(this,0x10);
        if (bVar1) {
          *(undefined8 *)this = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar4 != 0) {
        QBasicMutex::lockInternal((QBasicMutex *)this);
      }
    }
    else {
      cVar2 = QMutex::tryLock(this,param_2);
      if (cVar2 == '\0') {
        return 0;
      }
    }
    *(long *)(param_1 + 8) = lVar3;
  }
  return 1;
}

