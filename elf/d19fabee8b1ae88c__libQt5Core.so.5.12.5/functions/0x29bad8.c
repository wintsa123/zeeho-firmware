// 功能：功能未能确认；可见对 QMimeData::QMimeData、QDataStream::QDataStream 的调用。
// rea decompile_all
// name: QAbstractItemModel::mimeData
// address: 0x29bad8
// body: available
// range: 0x29bad8-0x29bbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModel::mimeData(QList<QModelIndex> const&) const */

QMimeData * __thiscall QAbstractItemModel::mimeData(QAbstractItemModel *this,QList *param_1)

{
  int iVar1;
  QMimeData *this_00;
  long local_38;
  undefined8 local_30;
  undefined4 *local_28;
  QDataStream aQStack_20 [32];
  
  iVar1 = FUN_001943e0(param_1);
  if (iVar1 < 1) {
    this_00 = (QMimeData *)0x0;
  }
  else {
    (**(code **)(*(long *)this + 0xc0))(&local_38,this);
    if (*(int *)(local_38 + 0xc) == *(int *)(local_38 + 8)) {
      this_00 = (QMimeData *)0x0;
    }
    else {
                    /* try { // try from 0029bb38 to 0029bb3b has its CatchHandler @ 0029bc34 */
      this_00 = operator_new(0x10);
                    /* try { // try from 0029bb40 to 0029bb43 has its CatchHandler @ 0029bbf0 */
      QMimeData::QMimeData(this_00);
      local_30 = *(undefined8 *)(local_38 + 0x10 + (long)*(int *)(local_38 + 8) * 8);
      FUN_001945ac();
      local_28 = &QArrayData::shared_null;
                    /* try { // try from 0029bb80 to 0029bb83 has its CatchHandler @ 0029bc2c */
      QDataStream::QDataStream(aQStack_20,(QByteArray *)&local_28,2);
                    /* try { // try from 0029bb90 to 0029bba3 has its CatchHandler @ 0029bc0c */
      encodeData(this,param_1,aQStack_20);
      QMimeData::setData(this_00,(QString *)&local_30,(QByteArray *)&local_28);
      QDataStream::~QDataStream(aQStack_20);
      FUN_00198484((QByteArray *)&local_28);
      FUN_00198570((QString *)&local_30);
    }
    FUN_0019e79c(&local_38);
  }
  return this_00;
}

