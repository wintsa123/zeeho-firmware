// 功能：功能未能确认；可见对 QObject::QObject、QMetaObject::cast 的调用。
// rea decompile_all
// name: FUN_002b3f98
// address: 0x2b3f98
// body: available
// range: 0x2b3f98-0x2b4067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3f98(QObject *param_1,QObject *param_2)

{
  long lVar1;
  QQuickWindow *this;
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00430290;
  *(undefined8 *)(param_1 + 0x10) = 0;
  lVar1 = FUN_002be45c(param_2);
  if (lVar1 == 0) {
    this = (QQuickWindow *)QMetaObject::cast((QObject *)QQuickWindow::staticMetaObject);
    if (this == (QQuickWindow *)0x0) goto LAB_002b3fd4;
    lVar1 = QQuickWindow::contentItem(this);
  }
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar1 + 8);
LAB_002b3fd4:
  if (*(long *)(param_1 + 0x10) == 0) {
    QtQml::qmlWarning(param_2);
    QMetaObject::tr((char *)&PTR_staticMetaObject_00430460,
                    "LayoutDirection attached property only works with Items and Windows",0);
    FUN_00229ea8(aQStack_10,auStack_18);
    FUN_0021a56c(auStack_18);
    QQmlInfo::~QQmlInfo(aQStack_10);
  }
  else {
    lVar1 = FUN_002be340(*(long *)(param_1 + 0x10) + 0x70);
    *(QObject **)(lVar1 + 0x30) = param_1;
  }
  return;
}

