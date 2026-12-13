// 功能：功能未能确认；可见对 QCoreApplication::applicationName、QDir::tempPath 的调用。
// rea decompile_all
// name: FUN_00264528
// address: 0x264528
// body: available
// range: 0x264528-0x2645eb inclusive
// range: 0x264610-0x264633 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00264528(undefined8 param_1)

{
  undefined8 **ppuVar1;
  QDir *this;
  undefined1 local_58 [8];
  undefined8 **local_50;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  undefined1 *puStack_38;
  undefined1 **local_30;
  QString *local_28;
  undefined4 local_20 [2];
  char *local_18;
  undefined1 ***local_10;
  undefined4 *local_8;
  
  local_50 = (undefined8 **)&QArrayData::shared_null;
                    /* try { // try from 00264554 to 0026459b has its CatchHandler @ 00264608 */
  QCoreApplication::applicationName((QCoreApplication *)&QArrayData::shared_null);
  ppuVar1 = local_50;
  local_50 = local_10;
  local_10 = (undefined1 ***)ppuVar1;
  FUN_00198570(&local_10);
  this = (QDir *)(ulong)*(uint *)((long)local_50 + 4);
  if (*(uint *)((long)local_50 + 4) == 0) {
    this = (QDir *)QString::operator=((QString *)&local_50,7,"qt_temp");
  }
  QDir::tempPath(this);
  local_58[0] = 0x2f;
  puStack_38 = local_58;
  local_30 = &local_40;
  local_20[0] = 7;
  local_18 = "-XXXXXX";
  local_10 = &local_30;
  local_8 = local_20;
  local_40 = auStack_48;
  local_28 = (QString *)&local_50;
                    /* try { // try from 002645e4 to 002645e7 has its CatchHandler @ 002645ec */
  FUN_002647a0(param_1,&local_10);
  FUN_00198570(auStack_48);
  FUN_00198570((QString *)&local_50);
  return param_1;
}

