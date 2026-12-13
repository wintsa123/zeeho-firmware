// 功能：功能未能确认；可见对 configFilePath、QFile::exists 的调用。
// rea decompile_all
// name: QQuickStylePrivate::settings
// address: 0x11fdb4
// body: available
// range: 0x11fdb4-0x11feb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStylePrivate::settings(QString const&) */

void __thiscall QQuickStylePrivate::settings(QQuickStylePrivate *this,QString *param_1)

{
  char cVar1;
  QString *pQVar2;
  QObject *pQVar3;
  undefined8 *in_x8;
  QString aQStack_20 [8];
  undefined1 auStack_18 [8];
  QFileSelector aQStack_10 [16];
  
  configFilePath(this);
  cVar1 = QFile::exists(aQStack_20);
  if (cVar1 == '\0') {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    QFileSelector::QFileSelector(aQStack_10,(QObject *)0x0);
    QFileSelector::select((QString *)aQStack_10);
    pQVar2 = operator_new(0x10);
    QSettings::QSettings((QSettings *)pQVar2,auStack_18,1,0);
    FUN_0011c3ec(auStack_18);
    if (*(int *)(*(long *)this + 4) != 0) {
      QSettings::beginGroup(pQVar2);
    }
    *in_x8 = pQVar2;
    pQVar3 = operator_new(0x18);
    *(undefined1 **)(pQVar3 + 8) = &LAB_00120860;
    *(QString **)(pQVar3 + 0x10) = pQVar2;
    *(undefined4 *)(pQVar3 + 4) = 1;
    *(undefined4 *)pQVar3 = 1;
    in_x8[1] = pQVar3;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar3,SUB81(pQVar2,0));
    QFileSelector::~QFileSelector(aQStack_10);
  }
  FUN_0011c3ec(aQStack_20);
  return;
}

