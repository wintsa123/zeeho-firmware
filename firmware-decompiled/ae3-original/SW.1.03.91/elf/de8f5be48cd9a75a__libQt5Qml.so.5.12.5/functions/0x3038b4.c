// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_003038b4
// address: 0x3038b4
// body: available
// range: 0x3038b4-0x303b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003038b4(long param_1,QString *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  QUrl *extraout_x1;
  QQmlFile aQStack_48 [8];
  undefined8 *local_40;
  undefined8 *puStack_38;
  undefined8 **local_30;
  QString *pQStack_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar2 = FUN_003011a8();
  if (cVar2 != '\0') {
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::debug();
    *(undefined1 *)(local_30 + 4) = 0;
    uVar3 = FUN_001b8980((QDebug *)&local_30,"QQmlImportDatabase::addImportPath: ");
    FUN_001d5f84(uVar3,param_2);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  if (*(int *)(*(long *)param_2 + 4) == 0) {
    return;
  }
  QUrl::QUrl((QUrl *)aQStack_48,param_2,0);
  local_40 = &QArrayData::shared_null;
  QUrl::scheme();
  FUN_001d5efc(&local_20,"file");
  cVar2 = QString::operator==((QString *)&local_30,local_20,uStack_18);
  FUN_001be5ec((QDir *)&local_30);
  if (cVar2 != '\0') {
    QQmlFile::urlToLocalFileOrQrc(aQStack_48,extraout_x1);
    puVar1 = local_40;
    local_40 = local_20;
    local_20 = puVar1;
    FUN_001be5ec(&local_20);
    goto LAB_003039c4;
  }
  cVar2 = QString::startsWith(param_2,0x3a,1);
  if (cVar2 == '\0') {
    cVar2 = QUrl::isRelative();
    if (cVar2 == '\0') {
      QUrl::scheme();
      cVar2 = '\0';
      if (*(int *)((long)local_20 + 4) == 1) {
        cVar2 = QFile::exists(param_2);
      }
      FUN_001be5ec(&local_20);
      if (cVar2 == '\0') {
        QString::operator=((QString *)&local_40,param_2);
        goto LAB_00303a6c;
      }
    }
    QDir::QDir((QDir *)&local_30,param_2);
    QDir::canonicalPath();
    puVar1 = local_40;
    local_40 = local_20;
    local_20 = puVar1;
    FUN_001be5ec(&local_20);
    QDir::~QDir((QDir *)&local_30);
  }
  else {
    FUN_001d5efc(&local_20,&DAT_0038897a);
    local_30 = &local_20;
    pQStack_28 = param_2;
    FUN_00233e8c(&puStack_38,(QDir *)&local_30);
    puVar1 = local_40;
    local_40 = puStack_38;
    puStack_38 = puVar1;
    FUN_001be5ec(&puStack_38);
LAB_00303a6c:
    QString::replace((QString *)&local_40,0x5c,0x2f,1);
  }
LAB_003039c4:
  if (*(int *)((long)local_40 + 4) != 0) {
    cVar2 = QtPrivate::QStringList_contains(param_1 + 0x38,(QString *)&local_40,1);
    if (cVar2 == '\0') {
      FUN_00309fa4(param_1 + 0x38,(QString *)&local_40);
    }
  }
  FUN_001be5ec((QString *)&local_40);
  QUrl::~QUrl((QUrl *)aQStack_48);
  return;
}

