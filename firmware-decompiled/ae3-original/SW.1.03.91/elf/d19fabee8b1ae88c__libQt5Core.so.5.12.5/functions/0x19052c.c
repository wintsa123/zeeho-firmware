// 功能：功能未能确认；可见对 QString::vasprintf、qt_error_string 的调用。
// rea decompile_all
// name: qErrnoWarning
// address: 0x19052c
// body: available
// range: 0x19052c-0x190637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qErrnoWarning(int, char const*, ...) */

void qErrnoWarning(int param_1,char *param_2,...)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 *local_150;
  undefined1 *puStack_148;
  undefined8 *local_140;
  undefined8 uStack_138;
  undefined1 local_128 [8];
  QString aQStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [16];
  undefined1 *local_100;
  undefined1 *puStack_f8;
  undefined1 **local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_140 = &local_30;
  uStack_138 = 0xffffff80ffffffd0;
  local_150 = (undefined1 *)register0x00000008;
  puStack_148 = (undefined1 *)register0x00000008;
  local_b0 = in_d0;
  local_a0 = in_d1;
  local_90 = in_d2;
  local_80 = in_d3;
  local_70 = in_d4;
  local_60 = in_d5;
  local_50 = in_d6;
  local_40 = in_d7;
  local_30 = in_x2;
  uStack_28 = in_x3;
  local_20 = in_x4;
  uStack_18 = in_x5;
  local_10 = in_x6;
  uStack_8 = in_x7;
  QString::vasprintf(aQStack_120,param_2,&local_150);
  FUN_0019e71c(auStack_110," (");
                    /* try { // try from 001905d0 to 001905d3 has its CatchHandler @ 00190654 */
  qt_error_string(param_1);
  local_128[0] = 0x29;
  local_d0 = &local_100;
  local_c8 = local_128;
  local_100 = auStack_110;
  puStack_f8 = auStack_118;
                    /* try { // try from 001905fc to 001905ff has its CatchHandler @ 00190638 */
  FUN_001a2724(aQStack_120,&local_d0);
  FUN_00198570(auStack_118);
  local_d0 = (undefined1 **)0x2;
  local_c8 = (undefined1 *)0x0;
  local_c0 = 0;
  uStack_b8 = 0;
                    /* try { // try from 0019061c to 0019061f has its CatchHandler @ 00190654 */
  qt_message_output(2,&local_d0,aQStack_120);
  FUN_00198570(aQStack_120);
  return;
}

