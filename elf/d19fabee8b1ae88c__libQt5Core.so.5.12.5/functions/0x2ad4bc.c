// 功能：功能未能确认；可见对 QListData::realloc 的调用。
// rea decompile_all
// name: QAbstractProxyModel::mimeData
// address: 0x2ad4bc
// body: available
// range: 0x2ad4bc-0x2ad59b inclusive
// range: 0x2ad5b0-0x2ad5d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractProxyModel::mimeData(QList<QModelIndex> const&) const */

undefined8 __thiscall QAbstractProxyModel::mimeData(QAbstractProxyModel *this,QList *param_1)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined4 *local_20;
  undefined1 auStack_18 [24];
  
  lVar6 = *(long *)(this + 8);
  local_20 = &QListData::shared_null;
  iVar1 = *(int *)(*(long *)param_1 + 0xc) - *(int *)(*(long *)param_1 + 8);
  if (0 < iVar1) {
    cVar2 = FUN_0019a450();
    if (cVar2 == '\0') {
      QListData::realloc((QListData *)&local_20,iVar1);
    }
    else {
      FUN_002a1020();
    }
  }
  puVar3 = (undefined8 *)FUN_00194410(param_1);
  lVar5 = *(long *)param_1;
  iVar1 = *(int *)(lVar5 + 0xc);
  for (; (undefined8 *)(lVar5 + 0x10 + (long)iVar1 * 8) != puVar3; puVar3 = puVar3 + 1) {
                    /* try { // try from 002ad544 to 002ad597 has its CatchHandler @ 002ad59c */
    (**(code **)(*(long *)this + 0x178))(auStack_18,this,*puVar3);
    FUN_002a0d54((QListData *)&local_20,auStack_18);
  }
  uVar4 = (**(code **)(**(long **)(lVar6 + 0xa0) + 200))
                    (*(long **)(lVar6 + 0xa0),(QListData *)&local_20);
  FUN_002a06e0((QListData *)&local_20);
  return uVar4;
}

