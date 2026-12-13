// 功能：功能未能确认；可见对 qt_error_string、QString::vasprintf 的调用。
// rea decompile_all
// name: qErrnoWarning
// address: 0x1903f8
// body: available
// range: 0x1903f8-0x190507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qErrnoWarning(char const*, ...) */

void qErrnoWarning(char *param_1,...)

{
  undefined8 in_x1;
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
  undefined1 *local_160;
  undefined1 *puStack_158;
  undefined1 *local_150;
  undefined8 uStack_148;
  undefined1 local_138 [8];
  undefined1 auStack_130 [8];
  QString aQStack_128 [8];
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 *puStack_108;
  undefined1 **local_e0;
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_c0 = in_d0;
  local_b0 = in_d1;
  local_a0 = in_d2;
  local_90 = in_d3;
  local_80 = in_d4;
  local_70 = in_d5;
  local_60 = in_d6;
  local_50 = in_d7;
  local_38 = in_x1;
  uStack_30 = in_x2;
  local_28 = in_x3;
  uStack_20 = in_x4;
  local_18 = in_x5;
  uStack_10 = in_x6;
  local_8 = in_x7;
  qt_error_string(-1);
  local_150 = auStack_40;
  uStack_148 = 0xffffff80ffffffc8;
  local_160 = (undefined1 *)register0x00000008;
  puStack_158 = (undefined1 *)register0x00000008;
                    /* try { // try from 0019048c to 0019048f has its CatchHandler @ 00190524 */
  QString::vasprintf(aQStack_128,param_1,&local_160);
  FUN_0019e71c(auStack_120," (");
  local_138[0] = 0x29;
  local_e0 = &local_110;
  local_d8 = local_138;
  local_110 = auStack_120;
  puStack_108 = auStack_130;
                    /* try { // try from 001904cc to 001904e7 has its CatchHandler @ 00190508 */
  FUN_001a2724(aQStack_128,&local_e0);
  local_e0 = (undefined1 **)0x2;
  local_d8 = (undefined1 *)0x0;
  local_d0 = 0;
  uStack_c8 = 0;
  qt_message_output(2,&local_e0,aQStack_128);
  FUN_00198570(aQStack_128);
  FUN_00198570(auStack_130);
  return;
}

