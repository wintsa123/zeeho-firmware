// 功能：QCommandLineParser：显示 Version。
// rea decompile_all
// name: QCommandLineParser::showVersion
// address: 0x22dcac
// body: available
// range: 0x22dcac-0x22dd43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22dd40 to 0x18e7f0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCommandLineParser::showVersion() */

void __thiscall QCommandLineParser::showVersion(QCommandLineParser *this)

{
  QCoreApplication local_58 [8];
  undefined1 local_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 *local_30;
  QCoreApplication *pQStack_28;
  undefined1 **local_20;
  undefined1 *puStack_18;
  undefined1 ***local_10;
  undefined1 *local_8;
  
  QCoreApplication::applicationName((QCoreApplication *)this);
  local_58[0] = (QCoreApplication)0x20;
  pQStack_28 = local_58;
  local_30 = auStack_48;
                    /* try { // try from 0022dce0 to 0022dce3 has its CatchHandler @ 0022dd70 */
  QCoreApplication::applicationVersion(pQStack_28);
  local_20 = &local_30;
  local_50[0] = 10;
  local_10 = &local_20;
  local_8 = local_50;
  puStack_18 = auStack_40;
                    /* try { // try from 0022dd10 to 0022dd13 has its CatchHandler @ 0022dd68 */
  FUN_0022f814(auStack_38,&local_10);
                    /* try { // try from 0022dd1c to 0022dd1f has its CatchHandler @ 0022dd44 */
  FUN_0022c510(auStack_38,0);
  FUN_00198570(auStack_38);
  FUN_00198570(auStack_40);
  FUN_00198570(auStack_48);
  qt_call_post_routines();
                    /* WARNING: Subroutine does not return */
  exit(0);
}

