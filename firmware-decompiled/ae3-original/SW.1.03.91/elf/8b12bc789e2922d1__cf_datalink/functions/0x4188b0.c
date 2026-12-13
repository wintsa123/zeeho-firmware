// 功能：功能未能确认；检查条件 param_3[1] == 0。
// rea decompile_all
// name: FUN_004188b0
// address: 0x4188b0
// body: available
// range: 0x4188b0-0x418a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_004188b0(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  byte local_52 [2];
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long lStack_30;
  long local_28;
  byte *local_20;
  undefined8 *puStack_18;
  code *local_10;
  code *local_8;
  
  *param_4 = 0x3ff0000000000000;
  param_3[1] = 0;
  *(undefined1 *)*param_3 = 0;
  local_50 = 0;
  local_48 = 0;
  local_10 = (code *)0x0;
                    /* try { // try from 004188f8 to 004188fb has its CatchHandler @ 00418a8c */
  local_20 = operator_new(0x18);
  *(undefined8 **)local_20 = param_3;
  *(long **)(local_20 + 8) = &local_50;
  *(long **)(local_20 + 0x10) = &local_48;
  local_52[1] = 0x3b;
  local_10 = FUN_0040b608;
  local_8 = FUN_004146f0;
  local_38 = FUN_00418780(param_1,param_2,local_52 + 1,0);
  lStack_30 = local_38 - param_1;
  local_40 = ((param_2 - param_1) - lStack_30) - (ulong)(param_2 != local_38);
  local_38 = local_38 + (ulong)(param_2 != local_38);
  local_28 = param_1;
                    /* try { // try from 00418980 to 00418983 has its CatchHandler @ 00418a6c */
  FUN_004146f0(&local_20,&local_28,&lStack_30,&local_38);
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (param_3[1] == 0) {
    return 0;
  }
  if (local_48 == 0) {
    return 1;
  }
  local_20 = local_52;
  local_52[0] = 0;
  local_10 = FUN_0040a448;
  local_8 = (code *)&LAB_0040a218;
  puStack_18 = param_4;
                    /* try { // try from 00418a10 to 00418a13 has its CatchHandler @ 00418a48 */
  FUN_0040d800(local_50,local_50 + local_48,0x3b,0xffffffffffffffff,&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  return local_52[0] ^ 1;
}

