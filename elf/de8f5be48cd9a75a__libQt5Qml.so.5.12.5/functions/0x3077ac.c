// 功能：QQmlImports：添加 LibraryImport。
// rea decompile_all
// name: QQmlImports::addLibraryImport
// address: 0x3077ac
// body: available
// range: 0x3077ac-0x30794f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlImports::addLibraryImport(QQmlImportDatabase*, QString const&, QString const&, int, int,
   QString const&, QString const&, bool, QList<QQmlError>*) */

void __thiscall
QQmlImports::addLibraryImport
          (QQmlImports *this,QQmlImportDatabase *param_1,QString *param_2,QString *param_3,
          int param_4,int param_5,QString *param_6,QString *param_7,bool param_8,QList *param_9)

{
  char cVar1;
  undefined8 uVar2;
  long local_40;
  QUrl aQStack_38 [8];
  undefined1 auStack_30 [8];
  long local_28 [4];
  char *local_8;
  
  cVar1 = FUN_003011a8();
  if (cVar1 != '\0') {
    local_28[1] = 2;
    local_28[2] = 0;
    local_8 = "default";
    local_28[3] = 0;
    QMessageLogger::debug();
    *(undefined1 *)(local_40 + 0x20) = 0;
    uVar2 = FUN_001b8980((QDebug *)&local_40,"QQmlImports(");
    baseUrl();
    QUrl::toString(auStack_30,aQStack_38,0);
    FUN_00259b28(local_28,auStack_30);
    uVar2 = FUN_001b8980(uVar2,local_28[0] + *(long *)(local_28[0] + 0x10));
    uVar2 = FUN_001b8958(uVar2,0x29);
    uVar2 = FUN_001b8980(uVar2,"::addLibraryImport: ");
    uVar2 = FUN_001d5f84(uVar2,param_2);
    uVar2 = FUN_001b8958(uVar2,0x20);
    uVar2 = FUN_001bd254(uVar2,param_4);
    uVar2 = FUN_001b8958(uVar2,0x2e);
    uVar2 = FUN_001bd254(uVar2,param_5);
    uVar2 = FUN_001b8980(uVar2,&DAT_0039939c);
    FUN_001d5f84(uVar2,param_3);
    FUN_001b9960(local_28);
    FUN_001be5ec(auStack_30);
    QUrl::~QUrl(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
  }
  FUN_003074a4(*(undefined8 *)this,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_1,
               param_9);
  return;
}

