// 功能：功能未能确认；函数体调用了 FUN_0025d8d4、FUN_0025e054。
// rea decompile_all
// name: QIPAddressUtils::toString
// address: 0x25dc24
// body: available
// range: 0x25dc24-0x25dd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIPAddressUtils::toString(QString&, unsigned int) */

void QIPAddressUtils::toString(QString *param_1,uint param_2)

{
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined1 **local_50;
  undefined1 *puStack_48;
  undefined1 ***local_40;
  undefined1 *local_38;
  undefined8 ***local_30;
  undefined1 *puStack_28;
  undefined8 ***local_20;
  undefined1 *local_18;
  undefined8 ***local_10;
  undefined1 *puStack_8;
  
  FUN_0025d8d4(auStack_80,param_2 >> 0x18);
  local_98[0] = 0x2e;
  puStack_58 = local_98;
  local_60 = auStack_80;
                    /* try { // try from 0025dc6c to 0025dc6f has its CatchHandler @ 0025dd54 */
  FUN_0025d8d4(auStack_78,param_2 >> 0x10 & 0xff);
  local_50 = &local_60;
  local_90[0] = 0x2e;
  local_40 = &local_50;
  local_38 = local_90;
  puStack_48 = auStack_78;
                    /* try { // try from 0025dc9c to 0025dc9f has its CatchHandler @ 0025dd4c */
  FUN_0025d8d4(auStack_70,param_2 >> 8 & 0xff);
  local_30 = &local_40;
  local_88[0] = 0x2e;
  local_20 = &local_30;
  local_18 = local_88;
  puStack_28 = auStack_70;
                    /* try { // try from 0025dccc to 0025dccf has its CatchHandler @ 0025dd44 */
  FUN_0025d8d4(auStack_68,param_2);
  local_10 = &local_20;
  puStack_8 = auStack_68;
                    /* try { // try from 0025dce0 to 0025dce3 has its CatchHandler @ 0025dd18 */
  FUN_0025e054(param_1,&local_10);
  FUN_00198570(auStack_68);
  FUN_00198570(auStack_70);
  FUN_00198570(auStack_78);
  FUN_00198570(auStack_80);
  return;
}

