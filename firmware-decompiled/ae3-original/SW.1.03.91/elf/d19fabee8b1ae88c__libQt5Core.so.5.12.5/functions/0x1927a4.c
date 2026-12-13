// 功能：功能未能确认；可见对 QThreadStorageData::get、QUnifiedTimer 的调用。
// rea decompile_all
// name: QUnifiedTimer::instance
// address: 0x1927a4
// body: available
// range: 0x1927a4-0x192827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUnifiedTimer::instance(bool) */

QUnifiedTimer * QUnifiedTimer::instance(bool param_1)

{
  QThreadStorageData *pQVar1;
  long lVar2;
  QUnifiedTimer *pQVar3;
  undefined8 *puVar4;
  
  if (param_1) {
    pQVar1 = (QThreadStorageData *)FUN_001926ec();
    lVar2 = QThreadStorageData::get(pQVar1);
    if (lVar2 == 0) {
      pQVar3 = operator_new(0xa0);
                    /* try { // try from 001927d0 to 001927d3 has its CatchHandler @ 00192828 */
      QUnifiedTimer(pQVar3);
      pQVar1 = (QThreadStorageData *)FUN_001926ec();
      QThreadStorageData::set(pQVar1,pQVar3);
      return pQVar3;
    }
  }
  lVar2 = FUN_001926ec();
  if (lVar2 == 0) {
    pQVar3 = (QUnifiedTimer *)0x0;
  }
  else {
    pQVar1 = (QThreadStorageData *)FUN_001926ec();
    puVar4 = (undefined8 *)QThreadStorageData::get(pQVar1);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)QThreadStorageData::set(pQVar1,(void *)0x0);
    }
    pQVar3 = (QUnifiedTimer *)*puVar4;
  }
  return pQVar3;
}

