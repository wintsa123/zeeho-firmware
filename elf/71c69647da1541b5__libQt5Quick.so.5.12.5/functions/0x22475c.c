// 功能：QQuickAbstractAnimationPrivate：创建 Property。
// rea decompile_all
// name: QQuickAbstractAnimationPrivate::createProperty
// address: 0x22475c
// body: available
// range: 0x22475c-0x2248a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAbstractAnimationPrivate::createProperty(QObject*, QString const&, QObject*, QString*) */

void __thiscall
QQuickAbstractAnimationPrivate::createProperty
          (QQuickAbstractAnimationPrivate *this,QObject *param_1,QString *param_2,QObject *param_3,
          QString *param_4)

{
  char cVar1;
  QQmlContext *pQVar2;
  char *pcVar3;
  QQmlProperty *in_x8;
  QQmlProperty aQStack_20 [8];
  QString aQStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  pQVar2 = (QQmlContext *)QtQml::qmlContext((QObject *)param_2);
  QQmlProperty::QQmlProperty(aQStack_20,(QObject *)this,(QString *)param_1,pQVar2);
  cVar1 = QQmlProperty::isValid();
  if (cVar1 == '\0') {
    pcVar3 = "Cannot animate non-existent property \"%1\"";
  }
  else {
    cVar1 = QQmlProperty::isWritable();
    if (cVar1 != '\0') {
      QQmlProperty::QQmlProperty(in_x8,aQStack_20);
      goto LAB_00224820;
    }
    pcVar3 = "Cannot animate read-only property \"%1\"";
  }
  QMetaObject::tr((char *)&QQuickAbstractAnimation::staticMetaObject,pcVar3,0);
  QString::arg(aQStack_18,aQStack_10,param_1,0,0x20);
  FUN_0021a56c(aQStack_10);
  if (param_3 == (QObject *)0x0) {
    QtQml::qmlWarning((QObject *)param_2);
    FUN_00229ea8(aQStack_10,aQStack_18);
    QQmlInfo::~QQmlInfo(aQStack_10);
  }
  else {
    QString::operator=((QString *)param_3,aQStack_18);
  }
  QQmlProperty::QQmlProperty(in_x8);
  FUN_0021a56c(aQStack_18);
LAB_00224820:
  QQmlProperty::~QQmlProperty(aQStack_20);
  return;
}

