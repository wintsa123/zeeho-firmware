// 功能：功能未能确认；可见对 QThreadStorageData::get、QQmlAnimationTimer 的调用。
// rea decompile_all
// name: QQmlAnimationTimer::instance
// address: 0x32f0e8
// body: available
// range: 0x32f0e8-0x32f167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlAnimationTimer::instance(bool) */

QQmlAnimationTimer * QQmlAnimationTimer::instance(bool param_1)

{
  long lVar1;
  QQmlAnimationTimer *pQVar2;
  void *pvVar3;
  undefined8 *puVar4;
  
  if (param_1) {
    FUN_0032ee50();
    lVar1 = QThreadStorageData::get();
    if (lVar1 == 0) {
      pQVar2 = operator_new(0x48);
      QQmlAnimationTimer(pQVar2);
      pvVar3 = (void *)FUN_0032ee50();
      QThreadStorageData::set(pvVar3);
      return pQVar2;
    }
  }
  lVar1 = FUN_0032ee50();
  if (lVar1 == 0) {
    pQVar2 = (QQmlAnimationTimer *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_0032ee50();
    puVar4 = (undefined8 *)QThreadStorageData::get();
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)QThreadStorageData::set(pvVar3);
    }
    pQVar2 = (QQmlAnimationTimer *)*puVar4;
  }
  return pQVar2;
}

