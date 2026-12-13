// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: QAbstractItemModel::itemData
// address: 0x29de78
// body: available
// range: 0x29de78-0x29df7b inclusive
// range: 0x29dfa0-0x29dfb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModel::itemData(QModelIndex const&) const */

void QAbstractItemModel::itemData(QModelIndex *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long *in_x8;
  int local_14;
  QVariant aQStack_10 [8];
  uint local_8;
  
  local_14 = 0;
  *in_x8 = (long)QMapDataBase::shared_null;
  for (; local_14 < 0x100; local_14 = local_14 + 1) {
                    /* try { // try from 0029ded0 to 0029ded3 has its CatchHandler @ 0029df98 */
    (**(code **)(*(long *)param_1 + 0x90))(aQStack_10,param_1);
    if ((local_8 & 0x3fffffff) != 0) {
                    /* try { // try from 0029defc to 0029df77 has its CatchHandler @ 0029df7c */
      FUN_002a2274();
      lVar1 = *in_x8;
      bVar5 = true;
      lVar3 = 0;
      lVar6 = *(long *)(lVar1 + 0x10);
      lVar4 = lVar1 + 8;
      while (lVar2 = lVar6, lVar2 != 0) {
        bVar5 = *(int *)(lVar2 + 0x18) < local_14;
        if (bVar5) {
          lVar6 = *(long *)(lVar2 + 0x10);
        }
        else {
          lVar6 = *(long *)(lVar2 + 8);
          lVar3 = lVar2;
        }
        bVar5 = !bVar5;
        lVar4 = lVar2;
      }
      if ((lVar3 == 0) || (local_14 < *(int *)(lVar3 + 0x18))) {
        FUN_002a0b8c(lVar1,&local_14,aQStack_10,lVar4,bVar5);
      }
      else {
        ::QVariant::operator=((QVariant *)(lVar3 + 0x20),aQStack_10);
      }
    }
    ::QVariant::~QVariant(aQStack_10);
  }
  return;
}

