// 功能：QCommandLineParser：添加 VersionOption。
// rea decompile_all
// name: QCommandLineParser::addVersionOption
// address: 0x22cd70
// body: available
// range: 0x22cd70-0x22ce6b inclusive
// range: 0x22cec8-0x22cef3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCommandLineParser::addVersionOption() */

void QCommandLineParser::addVersionOption(void)

{
  QCommandLineParser *in_x0;
  QCommandLineOption *in_x8;
  undefined4 *local_30;
  undefined *local_28;
  undefined *local_20;
  QString aQStack_18 [8];
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_30 = &QListData::shared_null;
  local_28 = &DAT_003f09d0;
                    /* try { // try from 0022cdc0 to 0022cdc3 has its CatchHandler @ 0022ceb0 */
  FUN_001a2948((QStringList *)&local_30,&local_28);
  local_20 = &DAT_003f09f0;
                    /* try { // try from 0022cddc to 0022cdfb has its CatchHandler @ 0022cea8 */
  FUN_001a2948((QStringList *)&local_30,&local_20);
  FUN_0022ebd4(aQStack_18,"Displays version information.",0,0xffffffff);
  local_8 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
                    /* try { // try from 0022ce28 to 0022ce2b has its CatchHandler @ 0022ce6c */
  QCommandLineOption::QCommandLineOption
            (in_x8,(QStringList *)&local_30,aQStack_18,(QString *)&local_10,(QString *)&local_8);
  FUN_00198570((QString *)&local_8);
  FUN_00198570((QString *)&local_10);
  FUN_00198570(aQStack_18);
  FUN_00198570(&local_20);
  FUN_00198570(&local_28);
  FUN_0019e79c((QStringList *)&local_30);
                    /* try { // try from 0022ce64 to 0022ce67 has its CatchHandler @ 0022ceb8 */
  addOption(in_x0,in_x8);
  *(undefined1 *)(*(long *)in_x0 + 0x50) = 1;
  return;
}

