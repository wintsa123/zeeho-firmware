// 功能：QQmlListModel：设置 Property。
// rea decompile_all
// name: QQmlListModel::setProperty
// address: 0x344234
// body: available
// range: 0x344234-0x3443d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::setProperty(int, QString const&, QVariant const&) */

void __thiscall
QQmlListModel::setProperty(QQmlListModel *this,int param_1,QString *param_2,QVariant *param_3)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  QObject *extraout_x1;
  QObject *pQVar4;
  QObject *extraout_x1_00;
  long lVar5;
  undefined1 auStack_20 [8];
  int local_18 [2];
  QQmlInfo aQStack_10 [16];
  
  iVar2 = count(this);
  pQVar4 = extraout_x1;
  if (((iVar2 == 0) || (iVar2 = count(this), pQVar4 = extraout_x1_00, iVar2 <= param_1)) ||
     (param_1 < 0)) {
    QtQml::qmlWarning((QtQml *)this,pQVar4);
    FUN_003465a0(auStack_20,"set: index %1 out of range",0,0xffffffff);
    QString::arg(local_18,auStack_20,(long)param_1,0,10,0x20);
    FUN_002d188c(aQStack_10,local_18);
    FUN_001be5ec(local_18);
    FUN_001be5ec(auStack_20);
    QQmlInfo::~QQmlInfo(aQStack_10);
  }
  else {
    if (this[0x2a] == (QQmlListModel)0x0) {
      local_18[0] = FUN_00344048(*(undefined8 *)(this + 0x38),param_1,param_2,param_3);
      if (local_18[0] == -1) {
        return;
      }
    }
    else {
      local_18[0] = FUN_00346780(this + 0x48,param_2,0);
      if (local_18[0] == -1) {
        local_18[0] = *(int *)(*(long *)(this + 0x48) + 4);
        FUN_002825a4(this + 0x48,param_2);
      }
      plVar3 = (long *)FUN_00348584(this + 0x40,param_1);
      lVar5 = *plVar3;
      QString::toUtf8_helper(param_2);
      cVar1 = QQmlOpenMetaObject::setValue
                        (*(QQmlOpenMetaObject **)(lVar5 + 0x20),(QByteArray *)aQStack_10,param_3,
                         false);
      FUN_001b9960((QByteArray *)aQStack_10);
      if (cVar1 == '\0') {
        return;
      }
    }
    FUN_00346cbc(aQStack_10,1,local_18);
    emitItemsChanged((int)this,param_1,(QVector *)0x1);
    FUN_001f5d2c(aQStack_10);
  }
  return;
}

