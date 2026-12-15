// 功能：QStringListModel：设置 数据。
// rea decompile_all
// name: QStringListModel::setData
// address: 0x2bc120
// body: available
// range: 0x2bc120-0x2bc293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStringListModel::setData(QModelIndex const&, QVariant const&, int) */

undefined8 __thiscall
QStringListModel::setData(QStringListModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  QString aQStack_10 [8];
  undefined4 *local_8;
  
  if (((*(int *)param_1 < 0) ||
      (*(int *)(*(long *)(this + 0x10) + 0xc) - *(int *)(*(long *)(this + 0x10) + 8) <=
       *(int *)param_1)) || ((param_3 & 0xfffffffdU) != 0)) {
    return 0;
  }
  ::QVariant::toString();
  cVar3 = ::operator==((QString *)
                       (*(long *)(this + 0x10) + 0x10 +
                       ((long)*(int *)(*(long *)(this + 0x10) + 8) + (long)*(int *)param_1) * 8),
                       aQStack_10);
  if (cVar3 == '\0') {
    iVar1 = *(int *)param_1;
                    /* try { // try from 002bc1a4 to 002bc1a7 has its CatchHandler @ 002bc2b0 */
    FUN_00208348(this + 0x10);
    QString::operator=((QString *)
                       (*(long *)(this + 0x10) + 0x10 +
                       ((long)*(int *)(*(long *)(this + 0x10) + 8) + (long)iVar1) * 8),aQStack_10);
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 002bc1f4 to 002bc263 has its CatchHandler @ 002bc294 */
    FUN_0019a608((QVector *)&local_8,DAT_0035fdec,2,0);
    cVar3 = FUN_0019a450(local_8);
    puVar2 = local_8;
    if ((cVar3 == '\0') && (puVar4 = (undefined4 *)FUN_002bc998(), puVar2 != puVar4)) {
      *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
    }
    local_14 = 0;
    FUN_002bccbc((QVector *)&local_8,&local_14);
    local_14 = 2;
    FUN_002bccbc((QVector *)&local_8,&local_14);
    QAbstractItemModel::dataChanged((QAbstractItemModel *)this,param_1,param_1,(QVector *)&local_8);
    FUN_001f3978((QVector *)&local_8);
  }
  FUN_00198570(aQStack_10);
  return 1;
}

