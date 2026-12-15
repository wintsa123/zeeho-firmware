// 功能：功能未能确认；函数体调用了 FUN_004445a4、FUN_0042df08。
// rea decompile_all
// name: FUN_0042dff4
// address: 0x42dff4
// body: available
// range: 0x42dff4-0x42e127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042dff4(undefined8 param_1,undefined8 param_2,int *param_3)

{
  uint local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  long local_18 [3];
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
                    /* try { // try from 0042e020 to 0042e09b has its CatchHandler @ 0042e128 */
  FUN_004445a4(param_2,0x20,local_18,1);
  local_34 = 0;
  local_40 = 0;
  iStack_3c = 0;
  local_38 = 0;
  FUN_0042df08(param_1,local_18[0],&local_40,&iStack_3c,&local_38);
  local_28 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_0042df08(param_1,local_18[0] + 0x20,&local_40,&local_30,&local_2c);
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_0042df08(param_1,local_18[0] + 0x40,&local_40,&local_24,&local_20);
  param_3[9] = local_40;
  *param_3 = iStack_3c + -1;
  param_3[1] = local_30 + -1;
  param_3[2] = local_24 + -1;
  if ((local_40 >> 1 & 1) != 0) {
    param_3[6] = local_38 + -1;
    param_3[7] = local_2c + -1;
    param_3[8] = local_20 + -1;
  }
  if ((local_40 >> 2 & 1) != 0) {
    param_3[3] = local_34 + -1;
    param_3[4] = local_28 + -1;
    param_3[5] = local_1c + -1;
  }
  FUN_0040b33c(local_18);
  return;
}

