// 功能：功能未能确认；可见对 selection、QPersistentModelIndex::parent 的调用。
// rea decompile_all
// name: QItemSelectionModel::selectedRows
// address: 0x2a8370
// body: available
// range: 0x2a8370-0x2a84b3 inclusive
// range: 0x2a84e0-0x2a850f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionModel::selectedRows(int) const */

void QItemSelectionModel::selectedRows(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QPersistentModelIndex *this;
  long *plVar4;
  undefined4 in_w1;
  undefined8 *in_x8;
  int iVar5;
  undefined1 *local_60;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_38 [24];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  int local_8;
  
  *in_x8 = &QListData::shared_null;
  local_60 = QHashData::shared_null;
                    /* try { // try from 002a83b8 to 002a83bb has its CatchHandler @ 002a84d8 */
  selection();
  for (iVar5 = 0; iVar2 = FUN_001943e0(auStack_58), iVar5 < iVar2; iVar5 = iVar5 + 1) {
    this = (QPersistentModelIndex *)FUN_002a9c7c(auStack_58,iVar5);
                    /* try { // try from 002a83f0 to 002a84a3 has its CatchHandler @ 002a84b4 */
    QPersistentModelIndex::parent();
    iVar2 = QPersistentModelIndex::row(this);
    while( true ) {
      iVar3 = QPersistentModelIndex::row(this + 8);
      if (iVar3 < iVar2) break;
      local_20 = local_50;
      uStack_18 = uStack_48;
      local_10 = local_40;
      local_8 = iVar2;
      plVar4 = (long *)FUN_002aafcc(&local_60,&local_20,0);
      if ((undefined1 *)*plVar4 == local_60) {
        FUN_002a8250(&local_60,&local_20);
        cVar1 = isRowSelected((QItemSelectionModel *)(ulong)(uint)param_1,iVar2,
                              (QModelIndex *)&local_50);
        if (cVar1 != '\0') {
          plVar4 = (long *)model((QItemSelectionModel *)(ulong)(uint)param_1);
          (**(code **)(*plVar4 + 0x60))(auStack_38,plVar4,iVar2,in_w1,(QModelIndex *)&local_50);
          FUN_002a0d54();
        }
      }
      iVar2 = iVar2 + 1;
    }
  }
  FUN_002a9a88(auStack_58);
  FUN_002a9d10(&local_60);
  return;
}

