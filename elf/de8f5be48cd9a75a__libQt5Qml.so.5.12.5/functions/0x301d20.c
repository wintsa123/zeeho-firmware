// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00301d20
// address: 0x301d20
// body: available
// range: 0x301d20-0x301ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00301d20(long param_1,QString *param_2)

{
  char cVar1;
  undefined8 uVar2;
  QUrl aQStack_38 [8];
  QString aQStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar1 = FUN_003011a8();
  if (cVar1 != '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::debug();
    *(undefined1 *)(local_28 + 0x20) = 0;
    uVar2 = FUN_001b8980((QDebug *)&local_28,"QQmlImportDatabase::addPluginPath: ");
    FUN_001d5f84(uVar2,param_2);
    QDebug::~QDebug((QDebug *)&local_28);
  }
  QUrl::QUrl(aQStack_38,param_2,0);
  cVar1 = QUrl::isRelative();
  if (cVar1 == '\0') {
    QUrl::scheme();
    FUN_001d5efc(&local_20,"file");
    cVar1 = QString::operator==(aQStack_30,local_20,uStack_18);
    if (cVar1 == '\0') {
      QUrl::scheme();
      if (*(int *)(local_28 + 4) == 1) {
        cVar1 = QFile::exists(param_2);
      }
      FUN_001be5ec(&local_28);
    }
    FUN_001be5ec(aQStack_30);
    if (cVar1 == '\0') {
      FUN_00309fa4(param_1 + 0x30,param_2);
      goto LAB_00301e78;
    }
  }
  QDir::QDir((QDir *)&local_28,param_2);
  QDir::canonicalPath();
  FUN_00309fa4(param_1 + 0x30,&local_20);
  FUN_001be5ec(&local_20);
  QDir::~QDir((QDir *)&local_28);
LAB_00301e78:
  QUrl::~QUrl(aQStack_38);
  return;
}

