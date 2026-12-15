// 功能：QCommandLineParser：添加 HelpOption。
// rea decompile_all
// name: QCommandLineParser::addHelpOption
// address: 0x22cef4
// body: available
// range: 0x22cef4-0x22cff3 inclusive
// range: 0x22d050-0x22d07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCommandLineParser::addHelpOption() */

void QCommandLineParser::addHelpOption(void)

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
  local_28 = &DAT_003f0a18;
                    /* try { // try from 0022cf48 to 0022cf4b has its CatchHandler @ 0022d038 */
  FUN_001a2948((QStringList *)&local_30,&local_28);
  local_20 = &DAT_003f0a38;
                    /* try { // try from 0022cf64 to 0022cf83 has its CatchHandler @ 0022d030 */
  FUN_001a2948((QStringList *)&local_30,&local_20);
  FUN_0022ebd4(aQStack_18,"Displays this help.",0,0xffffffff);
  local_8 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
                    /* try { // try from 0022cfb0 to 0022cfb3 has its CatchHandler @ 0022cff4 */
  QCommandLineOption::QCommandLineOption
            (in_x8,(QStringList *)&local_30,aQStack_18,(QString *)&local_10,(QString *)&local_8);
  FUN_00198570((QString *)&local_8);
  FUN_00198570((QString *)&local_10);
  FUN_00198570(aQStack_18);
  FUN_00198570(&local_20);
  FUN_00198570(&local_28);
  FUN_0019e79c((QStringList *)&local_30);
                    /* try { // try from 0022cfec to 0022cfef has its CatchHandler @ 0022d040 */
  addOption(in_x0,in_x8);
  *(undefined1 *)(*(long *)in_x0 + 0x51) = 1;
  return;
}

