// 功能：功能未能确认；可见对 QAbstractFileEngineIterator::path、QAbstractFileEngineIterator::filters 的调用。
// rea decompile_all
// name: FUN_00277c58
// address: 0x277c58
// body: available
// range: 0x277c58-0x277d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00277c58(QAbstractFileEngineIterator *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  if ((param_1[0x28] == (QAbstractFileEngineIterator)0x0) && (*(long *)(param_1 + 0x10) == 0)) {
    QAbstractFileEngineIterator::path();
                    /* try { // try from 00277c98 to 00277c9b has its CatchHandler @ 00277d64 */
    FUN_00277e10(auStack_18,auStack_28);
                    /* try { // try from 00277ca0 to 00277cb7 has its CatchHandler @ 00277d5c */
    uVar1 = QAbstractFileEngineIterator::filters(param_1);
    QAbstractFileEngineIterator::nameFilters();
                    /* try { // try from 00277cbc to 00277cbf has its CatchHandler @ 00277d54 */
    pvVar2 = operator_new(0x20);
                    /* try { // try from 00277cd4 to 00277cd7 has its CatchHandler @ 00277d28 */
    FUN_002956b0(pvVar2,auStack_18,uVar1,auStack_20,3);
    if (pvVar2 != *(void **)(param_1 + 0x10)) {
      *(void **)(param_1 + 0x10) = pvVar2;
      FUN_00277dc8();
    }
    FUN_0019e79c(auStack_20);
    FUN_00254adc(auStack_18);
    FUN_00198570(auStack_28);
    FUN_00277aa0(param_1);
  }
  return (byte)param_1[0x28] ^ 1;
}

