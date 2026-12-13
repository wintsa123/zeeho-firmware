// 功能：功能未能确认；可见对 QMetaObject::cast、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: QQuickToolTip::qmlAttachedProperties
// address: 0x1d6e88
// body: available
// range: 0x1d6e88-0x1d6f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickToolTip::qmlAttachedProperties(QObject*) */

QQuickToolTipAttached * QQuickToolTip::qmlAttachedProperties(QObject *param_1)

{
  QTextStream *this;
  long lVar1;
  QQuickToolTipAttached *this_00;
  QString aQStack_18 [8];
  QTextStream *local_10 [2];
  
  lVar1 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  if (lVar1 == 0) {
    QtQml::qmlWarning(param_1);
    this = local_10[0];
    QString::fromUtf8_helper("ToolTip must be attached to an Item",0x23);
    QTextStream::operator<<(this,aQStack_18);
    FUN_0018cba8(aQStack_18);
    if (local_10[0][0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_10[0],' ');
    }
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
  }
  this_00 = operator_new(0x10);
  QQuickToolTipAttached::QQuickToolTipAttached(this_00,param_1);
  return this_00;
}

