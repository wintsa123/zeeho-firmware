// 功能：调用 QQuickPopup::visibleChanged 处理状态变化。
// rea decompile_all
// name: FUN_001b9848
// address: 0x1b9848
// body: available
// range: 0x1b9848-0x1b998b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001b9848(long *param_1)

{
  QTextStream *this;
  char cVar1;
  undefined8 uVar2;
  QQuickItem *pQVar3;
  QObject *this_00;
  QString aQStack_18 [8];
  QTextStream *local_10 [2];
  
  this_00 = (QObject *)param_1[1];
  if (param_1[0x21] == 0) {
    QtQml::qmlWarning(this_00);
    this = local_10[0];
    QString::fromUtf8_helper("cannot find any window to open popup in.",0x28);
    QTextStream::operator<<(this,aQStack_18);
    FUN_0018cba8(aQStack_18);
    if (local_10[0][0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_10[0],' ');
    }
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
  }
  else if (((int)param_1[0x1e] != 1) ||
          (cVar1 = QQuickTransitionManager::isRunning(), cVar1 == '\0')) {
    if ((int)param_1[0x1e] == 1) {
      return 1;
    }
    pQVar3 = (QQuickItem *)param_1[0x24];
    QQuickOverlay::overlay((QQuickWindow *)param_1[0x21]);
    QQuickItem::setParentItem(pQVar3);
    if (*(char *)((long)param_1 + 0x7a) != '\0') {
      FUN_001b94c4(param_1);
    }
    (**(code **)(*param_1 + 0x40))(param_1);
    QQuickPopup::aboutToShow((QQuickPopup *)this_00);
    *(undefined1 *)((long)param_1 + 0x7c) = 1;
    *(undefined4 *)(param_1 + 0x1e) = 1;
    QQuickItem::setVisible(SUB81(param_1[0x24],0));
    uVar2 = (**(code **)(*param_1 + 0x78))(param_1);
    FUN_001bcf1c(uVar2,param_1[0x1f]);
    QQuickPopup::visibleChanged((QQuickPopup *)this_00);
    return 1;
  }
  return 0;
}

