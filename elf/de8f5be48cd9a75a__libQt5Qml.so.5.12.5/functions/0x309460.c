// 功能：QQmlImports：添加 ImplicitImport。
// rea decompile_all
// name: QQmlImports::addImplicitImport
// address: 0x309460
// body: available
// range: 0x309460-0x309603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlImports::addImplicitImport(QQmlImportDatabase*, QList<QQmlError>*) */

undefined4 __thiscall
QQmlImports::addImplicitImport(QQmlImports *this,QQmlImportDatabase *param_1,QList *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  QUrl *extraout_x1;
  long local_40;
  QUrl aQStack_38 [8];
  undefined8 *local_30;
  long local_28;
  int local_20 [2];
  char *local_18;
  undefined8 local_10;
  char *local_8;
  
  cVar1 = FUN_003011a8();
  if (cVar1 != '\0') {
    local_20[0] = 2;
    local_20[1] = 0;
    local_18 = (char *)0x0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::debug();
    *(undefined1 *)(local_40 + 0x20) = 0;
    uVar4 = FUN_001b8980((QDebug *)&local_40,"QQmlImports(");
    baseUrl();
    QUrl::toString(&local_30,aQStack_38,0);
    FUN_00259b28(&local_28,&local_30);
    uVar4 = FUN_001b8980(uVar4,local_28 + *(long *)(local_28 + 0x10));
    FUN_001b8980(uVar4,")::addImplicitImport");
    FUN_001b9960(&local_28);
    FUN_001be5ec(&local_30);
    QUrl::~QUrl(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
  }
  baseUrl();
  bVar2 = isLocal((QQmlImports *)local_20,extraout_x1);
  QUrl::~QUrl((QUrl *)local_20);
  uVar4 = *(undefined8 *)this;
  FUN_001d5efc((QQmlImports *)local_20,".");
  local_28 = QString::fromLatin1_helper(local_18,local_20[0]);
  local_30 = &QArrayData::shared_null;
  uVar3 = FUN_00308ef8(uVar4,&local_28,&local_30,0xffffffff,0xffffffff,1,bVar2 ^ 1,param_1,param_2);
  FUN_001be5ec(&local_30);
  FUN_001be5ec(&local_28);
  return uVar3;
}

