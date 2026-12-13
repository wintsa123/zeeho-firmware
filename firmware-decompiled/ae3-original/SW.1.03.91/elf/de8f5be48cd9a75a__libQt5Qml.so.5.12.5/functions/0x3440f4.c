// 功能：QQmlListModel：设置 数据。
// rea decompile_all
// name: QQmlListModel::setData
// address: 0x3440f4
// body: available
// range: 0x3440f4-0x344233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::setData(QModelIndex const&, QVariant const&, int) */

char __thiscall
QQmlListModel::setData(QQmlListModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  int local_14;
  QByteArray aQStack_10 [8];
  undefined1 auStack_8 [8];
  
  iVar1 = *(int *)param_1;
  local_14 = param_3;
  iVar3 = count(this);
  if ((iVar1 < iVar3) && (-1 < iVar1)) {
    if (this[0x2a] != (QQmlListModel)0x0) {
      QString::toUtf8_helper
                ((QString *)
                 (*(long *)(this + 0x48) +
                 *(long *)(*(long *)(this + 0x48) + 0x10) + (long)local_14 * 8));
      plVar4 = (long *)FUN_00348584(this + 0x40,iVar1);
      cVar2 = QQmlOpenMetaObject::setValue
                        (*(QQmlOpenMetaObject **)(*plVar4 + 0x20),aQStack_10,param_2,false);
      if (cVar2 != '\0') {
        FUN_00346cbc(auStack_8,1,&local_14);
        emitItemsChanged((int)this,iVar1,(QVector *)0x1);
        FUN_001f5d2c(auStack_8);
      }
      FUN_001b9960(aQStack_10);
      return cVar2;
    }
    lVar6 = *(long *)(this + 0x38);
    uVar5 = FUN_003465d8(*(undefined8 *)(lVar6 + 0x10));
    iVar3 = FUN_00344048(lVar6,iVar1,uVar5,param_2);
    if (iVar3 != -1) {
      FUN_00346cbc(auStack_8,1,&local_14);
      emitItemsChanged((int)this,iVar1,(QVector *)0x1);
      FUN_001f5d2c(auStack_8);
      return '\x01';
    }
  }
  return '\0';
}

