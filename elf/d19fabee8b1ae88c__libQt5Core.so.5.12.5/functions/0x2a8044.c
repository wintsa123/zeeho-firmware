// 功能：功能未能确认；可见对 QMessageLogger::warning、QItemSelection::merge 的调用。
// rea decompile_all
// name: QItemSelectionModel::select
// address: 0x2a8044
// body: available
// range: 0x2a8044-0x2a821b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionModel::select(QItemSelection const&, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall
QItemSelectionModel::select(QItemSelectionModel *this,undefined8 param_1,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined8 local_40;
  undefined8 local_38;
  QItemSelection aQStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar3 = *(long *)(this + 8);
  lVar2 = FUN_00198614(lVar3 + 0x70);
  if (lVar2 == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QItemSelectionModel: Selecting when no model has been set will result in a no-op.");
  }
  else if (param_3 != 0) {
    lVar2 = lVar3 + 0x80;
    FUN_002a9f80(auStack_50,param_1);
                    /* try { // try from 002a80e4 to 002a814b has its CatchHandler @ 002a8248 */
    FUN_002aac94((QItemSelection *)&local_40,lVar2);
    FUN_002aae48(&local_38,lVar2);
    local_28 = local_40;
    local_20 = local_38;
    FUN_002a3250(aQStack_30,&local_28,&local_20);
    FUN_002aae48(&local_20,lVar2);
    FUN_002aad4c(auStack_48,lVar2,aQStack_30,&local_20);
    FUN_002a9f80((QItemSelection *)&local_40,lVar2);
    lVar1 = lVar3 + 0x88;
                    /* try { // try from 002a815c to 002a81db has its CatchHandler @ 002a8240 */
    QItemSelection::merge((QItemSelection *)&local_40,lVar1,*(undefined4 *)(lVar3 + 0x98));
    if ((param_3 & 0x60) != 0) {
      FUN_002a6370(&local_38,lVar3,auStack_50,param_3);
      FUN_002a9c94(auStack_50,&local_38);
      FUN_002a9a88(&local_38);
    }
    if ((param_3 & 1) != 0) {
      FUN_002a9cd8(lVar2);
      FUN_002a9cd8(lVar1);
    }
    if ((param_3 >> 4 & 1) == 0) {
      FUN_002aaee4(lVar3);
    }
    if ((param_3 & 0xe) != 0) {
      *(uint *)(lVar3 + 0x98) = param_3;
      FUN_002aa024(lVar1,auStack_50);
    }
    FUN_002a9f80(aQStack_30,lVar2);
                    /* try { // try from 002a81ec to 002a81ff has its CatchHandler @ 002a821c */
    QItemSelection::merge(aQStack_30,lVar1,*(undefined4 *)(lVar3 + 0x98));
    emitSelectionChanged(this,aQStack_30,(QItemSelection *)&local_40);
    FUN_002a9a88(aQStack_30);
    FUN_002a9a88((QItemSelection *)&local_40);
    FUN_002a9a88(auStack_50);
  }
  return;
}

