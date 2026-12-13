// 功能：QQuickTextAreaAttached：设置 Flickable。
// rea decompile_all
// name: QQuickTextAreaAttached::setFlickable
// address: 0x1d3774
// body: available
// range: 0x1d3774-0x1d384f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextAreaAttached::setFlickable(QQuickTextArea*) */

void __thiscall
QQuickTextAreaAttached::setFlickable(QQuickTextAreaAttached *this,QQuickTextArea *param_1)

{
  QTextStream *this_00;
  long lVar1;
  QQuickTextArea *pQVar2;
  long lVar3;
  QString aQStack_18 [8];
  QTextStream *local_10 [2];
  
  lVar3 = *(long *)(this + 8);
  lVar1 = QMetaObject::cast((QObject *)&QQuickFlickable::staticMetaObject);
  if (lVar1 == 0) {
    QtQml::qmlWarning(*(QObject **)(*(long *)(this + 8) + 0x10));
    this_00 = local_10[0];
    QString::fromUtf8_helper("TextArea must be attached to a Flickable",0x28);
    QTextStream::operator<<(this_00,aQStack_18);
    FUN_0018cba8(aQStack_18);
    if (local_10[0][0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_10[0],' ');
    }
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
  }
  else {
    pQVar2 = *(QQuickTextArea **)(lVar3 + 0x70);
    if (pQVar2 != param_1) {
      if (pQVar2 != (QQuickTextArea *)0x0) {
        FUN_001d1f58(*(undefined8 *)(pQVar2 + 8));
      }
      *(QQuickTextArea **)(lVar3 + 0x70) = param_1;
      if (param_1 != (QQuickTextArea *)0x0) {
        FUN_001d34e8(*(undefined8 *)(param_1 + 8),lVar1);
      }
      flickableChanged(this);
    }
  }
  return;
}

