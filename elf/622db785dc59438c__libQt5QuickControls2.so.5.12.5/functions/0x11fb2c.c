// 功能：QQuickStyle：添加 StylePath。
// rea decompile_all
// name: QQuickStyle::addStylePath
// address: 0x11fb2c
// body: available
// range: 0x11fb2c-0x11fcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStyle::addStylePath(QString const&) */

void QQuickStyle::addStylePath(QString *param_1)

{
  char cVar1;
  long lVar2;
  QUrl aQStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return;
  }
  QUrl::QUrl(aQStack_20,param_1,0);
  cVar1 = QUrl::isRelative();
  if (cVar1 == '\0') {
    QUrl::scheme();
    cVar1 = QString::operator==((QString *)&local_10,4,"file");
    if (cVar1 == '\0') {
      QUrl::scheme();
      if (*(int *)(local_8 + 4) == 1) {
        cVar1 = QFile::exists(param_1);
      }
      FUN_0011c3ec((QString *)&local_8);
    }
    FUN_0011c3ec((QDir *)&local_10);
    if (cVar1 == '\0') {
      QUrl::scheme();
      cVar1 = QString::operator==((QString *)&local_8,3,&DAT_00125335);
      FUN_0011c3ec((QString *)&local_8);
      if (cVar1 == '\0') {
        lVar2 = FUN_0011f0b4();
        FUN_00120f18(lVar2 + 0x28,param_1);
      }
      else {
        lVar2 = FUN_0011f0b4();
        QUrl::path(&local_18,aQStack_20,0x7f00000);
        QString::QString((QString *)&local_10,*(int *)(local_18 + 4) + 1,0);
        local_8 = local_10 + *(long *)(local_10 + 0x10) + 2;
        *(undefined2 *)(local_10 + *(long *)(local_10 + 0x10)) = 0x3a;
        FUN_00120918(&local_18,(QString *)&local_8);
        FUN_00120f18(lVar2 + 0x28,(QDir *)&local_10);
        FUN_0011c3ec((QDir *)&local_10);
        FUN_0011c3ec(&local_18);
      }
      goto LAB_0011fc1c;
    }
  }
  lVar2 = FUN_0011f0b4();
  QDir::QDir((QDir *)&local_10,param_1);
  QDir::canonicalPath();
  FUN_00120f18(lVar2 + 0x28,(QString *)&local_8);
  FUN_0011c3ec((QString *)&local_8);
  QDir::~QDir((QDir *)&local_10);
LAB_0011fc1c:
  QUrl::~QUrl(aQStack_20);
  return;
}

