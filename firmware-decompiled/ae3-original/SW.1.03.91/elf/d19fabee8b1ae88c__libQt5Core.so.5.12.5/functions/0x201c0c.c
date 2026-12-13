// 功能：功能未能确认；可见对 replace 的调用。
// rea decompile_all
// name: QString::replace
// address: 0x201c0c
// body: available
// range: 0x201c0c-0x201c9f inclusive
// range: 0x201cc4-0x201cf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::replace(QLatin1String, QLatin1String, Qt::CaseSensitivity) */

undefined8
QString::replace(QString *param_1,int param_2,undefined8 param_3,int param_4,undefined8 param_5,
                undefined4 param_6)

{
  undefined8 uVar1;
  undefined1 auStack_420 [8];
  undefined8 local_418;
  undefined1 auStack_210 [8];
  undefined8 local_208;
  
  FUN_002054e8(auStack_420,param_4);
                    /* try { // try from 00201c5c to 00201c5f has its CatchHandler @ 00201cbc */
  FUN_002054e8(auStack_210,param_2);
  FUN_001f9c9c(local_418,param_5,(long)param_4);
  FUN_001f9c9c(local_208,param_3,(long)param_2);
                    /* try { // try from 00201c98 to 00201c9b has its CatchHandler @ 00201ca0 */
  uVar1 = replace(param_1,local_208,param_2,local_418,param_4,param_6);
  FUN_00205540(auStack_210);
  FUN_00205540(auStack_420);
  return uVar1;
}

