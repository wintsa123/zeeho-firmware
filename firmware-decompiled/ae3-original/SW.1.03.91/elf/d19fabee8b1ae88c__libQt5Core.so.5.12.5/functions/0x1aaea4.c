// 功能：功能未能确认；可见对 QtPrivate::ExceptionStore::throwPossibleException、isRunning 的调用。
// rea decompile_all
// name: QFutureInterfaceBase::waitForResult
// address: 0x1aaea4
// body: available
// range: 0x1aaea4-0x1aaf8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFutureInterfaceBase::waitForResult(int) */

void __thiscall QFutureInterfaceBase::waitForResult(QFutureInterfaceBase *this,int param_1)

{
  char cVar1;
  long lVar2;
  undefined1 auStack_8 [8];
  
  QtPrivate::ExceptionStore::throwPossibleException((ExceptionStore *)(*(long *)(this + 8) + 0x80));
  FUN_0019d4a4(auStack_8,*(long *)(this + 8) + 8);
                    /* try { // try from 001aaee0 to 001aaf73 has its CatchHandler @ 001aaf8c */
  cVar1 = isRunning(this);
  if (cVar1 != '\0') {
    FUN_0019663c(auStack_8);
    lVar2 = *(long *)(*(long *)(this + 8) + 0x98);
    if (lVar2 == 0) {
      lVar2 = QThreadPool::globalInstance();
    }
    QThreadPoolPrivate::stealAndRunRunnable
              (*(QThreadPoolPrivate **)(lVar2 + 8),*(QRunnable **)(*(long *)(this + 8) + 0x90));
    FUN_001a4778(auStack_8);
    if (param_1 == -1) {
      param_1 = 0x7fffffff;
    }
    while( true ) {
      cVar1 = isRunning(this);
      if (cVar1 == '\0') break;
      cVar1 = QtPrivate::ResultStoreBase::contains
                        ((ResultStoreBase *)(*(long *)(this + 8) + 0x48),param_1);
      if (cVar1 != '\0') break;
      QWaitCondition::wait
                ((QWaitCondition *)(*(long *)(this + 8) + 0x10),(QMutex *)(*(long *)(this + 8) + 8),
                 0xffffffffffffffff);
    }
    QtPrivate::ExceptionStore::throwPossibleException
              ((ExceptionStore *)(*(long *)(this + 8) + 0x80));
  }
  FUN_0019663c(auStack_8);
  return;
}

