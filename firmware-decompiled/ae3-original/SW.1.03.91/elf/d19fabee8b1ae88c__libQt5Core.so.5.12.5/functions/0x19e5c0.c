// 功能：功能未能确认；可见对 QSettings::value、QVariant::toStringList 的调用。
// rea decompile_all
// name: QLibraryInfo::platformPluginArguments
// address: 0x19e5c0
// body: available
// range: 0x19e5c0-0x19e6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLibraryInfo::platformPluginArguments(QString const&) */

void __thiscall QLibraryInfo::platformPluginArguments(QLibraryInfo *this,QString *param_1)

{
  QString *pQVar1;
  undefined8 *in_x8;
  undefined1 local_60 [8];
  QVariant aQStack_58 [8];
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined1 *puStack_38;
  undefined1 **local_30;
  QLibraryInfo *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 ***local_10;
  QVariant *pQStack_8;
  
  pQVar1 = (QString *)FUN_0019dc10();
  if (pQVar1 == (QString *)0x0) {
    *in_x8 = &QListData::shared_null;
  }
  else {
    FUN_0019e71c(auStack_50,"Platforms");
    local_60[0] = 0x2f;
    puStack_38 = local_60;
    local_30 = &local_40;
    local_40 = auStack_50;
    local_28 = this;
    FUN_0019e71c((QVariant *)&local_20,"Arguments");
    local_10 = &local_30;
    pQStack_8 = (QVariant *)&local_20;
                    /* try { // try from 0019e648 to 0019e64b has its CatchHandler @ 0019e6f4 */
    FUN_0019e910(aQStack_58,(QVariant *)&local_10);
    local_20 = 0;
    local_18 = 0x80000000;
                    /* try { // try from 0019e668 to 0019e66b has its CatchHandler @ 0019e6ec */
    QSettings::value(pQVar1,aQStack_58);
                    /* try { // try from 0019e674 to 0019e677 has its CatchHandler @ 0019e6c0 */
    ::QVariant::toStringList();
    ::QVariant::~QVariant((QVariant *)&local_10);
    ::QVariant::~QVariant((QVariant *)&local_20);
    FUN_00198570(aQStack_58);
  }
  FUN_0019e8fc(pQVar1);
  return;
}

