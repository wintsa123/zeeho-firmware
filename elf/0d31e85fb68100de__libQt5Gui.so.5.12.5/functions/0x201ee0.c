// 功能：功能未能确认；可见对 QString::split、QListData::erase 的调用。
// rea decompile_all
// name: QPlatformThemeFactory::create
// address: 0x201ee0
// body: available
// range: 0x201ee0-0x20200f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformThemeFactory::create(QString const&, QString const&) */

long QPlatformThemeFactory::create(QString *param_1,QString *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  void *local_20;
  undefined8 local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  QString::split(&local_20,param_1,0x3a,0,1);
  FUN_001fde1c(&local_8,&local_20);
  local_18 = *local_8;
  *local_8 = &QArrayData::shared_null;
  FUN_001fde1c(&local_10,&local_20);
  uVar1 = FUN_001f36c0(local_20);
  if (1 < uVar1) {
    lVar2 = FUN_001f3330(&local_20);
    FUN_001fde1c(&local_8,&local_20);
    local_10 = local_8 + (int)((long)local_10 - lVar2 >> 3);
  }
  FUN_001f37ac(local_10);
  QListData::erase(&local_20);
  QString::toLower_helper((QString *)&local_18);
  FUN_001f37ac((QString *)&local_18);
  if (*(int *)(*(long *)param_2 + 4) != 0) {
    QCoreApplication::addLibraryPath(param_2);
    uVar3 = FUN_00201e10();
    lVar2 = FUN_0020220c(uVar3,&local_8,&local_20);
    if (lVar2 != 0) goto LAB_00201fc8;
  }
  uVar3 = FUN_00201d48();
  lVar2 = FUN_0020220c(uVar3,&local_8,&local_20);
LAB_00201fc8:
  FUN_001f37ac(&local_8);
  FUN_001fdc70(&local_20);
  return lVar2;
}

