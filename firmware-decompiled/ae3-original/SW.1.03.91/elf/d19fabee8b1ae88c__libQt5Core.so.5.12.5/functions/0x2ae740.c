// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_ 的调用。
// rea decompile_all
// name: QIdentityProxyModel::mapSelectionFromSource
// address: 0x2ae740
// body: available
// range: 0x2ae740-0x2ae82f inclusive
// range: 0x2ae854-0x2ae86f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIdentityProxyModel::mapSelectionFromSource(QItemSelection const&) const */

void QIdentityProxyModel::mapSelectionFromSource(QItemSelection *param_1)

{
  long *plVar1;
  long *plVar2;
  QModelIndex *pQVar3;
  long lVar4;
  undefined8 *in_x8;
  code *pcVar5;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  lVar4 = *(long *)(param_1 + 8);
  *in_x8 = &QListData::shared_null;
  if (*(long *)(lVar4 + 0xa0) != 0) {
    plVar1 = (long *)FUN_00194410();
    plVar2 = (long *)FUN_00194424();
                    /* try { // try from 002ae7a8 to 002ae813 has its CatchHandler @ 002ae84c */
    FUN_002af7f0();
    for (; plVar1 != plVar2; plVar1 = plVar1 + 1) {
      pcVar5 = *(code **)(*(long *)param_1 + 0x180);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)*plVar1);
      (*pcVar5)(auStack_30,param_1,pQVar3);
      pcVar5 = *(code **)(*(long *)param_1 + 0x180);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(*plVar1 + 8));
      (*pcVar5)(auStack_18,param_1,pQVar3);
      FUN_002a972c(auStack_40,auStack_30,auStack_18);
                    /* try { // try from 002ae81c to 002ae81f has its CatchHandler @ 002ae830 */
      FUN_002aa1dc();
      FUN_002a9a60(auStack_40);
    }
  }
  return;
}

