// 功能：QDesktopServices：设置 UrlHandler。
// rea decompile_all
// name: QDesktopServices::setUrlHandler
// address: 0x37f344
// body: available
// range: 0x37f344-0x37f457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDesktopServices::setUrlHandler(QString const&, QObject*, char const*) */

void QDesktopServices::setUrlHandler(QString *param_1,QObject *param_2,char *param_3)

{
  long lVar1;
  ulong local_20;
  Connection aCStack_18 [8];
  QObject *local_10;
  undefined8 *puStack_8;
  
  lVar1 = FUN_0037ef6c();
  local_20 = lVar1 + 0x10;
  if (local_20 != 0) {
    QMutex::lock();
    local_20 = local_20 | 1;
  }
  if (param_2 == (QObject *)0x0) {
    QString::toLower_helper(param_1);
    FUN_0037f9a8(lVar1 + 0x18,&local_10);
    FUN_001f37ac(&local_10);
  }
  else {
    puStack_8 = &QArrayData::shared_null;
    local_10 = param_2;
    QByteArray::operator=((QByteArray *)&puStack_8,param_3);
    QString::toLower_helper(param_1);
    FUN_0037faa8(lVar1 + 0x18,aCStack_18,&local_10);
    FUN_001f37ac(aCStack_18);
    QObject::connect(aCStack_18,param_2,"2destroyed(QObject*)",lVar1,"1handlerDestroyed(QObject*)",0
                    );
    QMetaObject::Connection::~Connection(aCStack_18);
    FUN_002016dc((QByteArray *)&puStack_8);
  }
  FUN_001fa2ec(&local_20);
  return;
}

