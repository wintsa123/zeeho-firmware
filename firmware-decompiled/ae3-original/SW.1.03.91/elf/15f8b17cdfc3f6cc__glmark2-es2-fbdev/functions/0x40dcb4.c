// 功能：功能未能确认；函数体调用了 FUN_004445a4、FUN_0040e0dc。
// rea decompile_all
// name: FUN_0040dcb4
// address: 0x40dcb4
// body: available
// range: 0x40dcb4-0x40dd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0040dcb4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long local_18;
  long lStack_10;
  undefined8 local_8;
  
  *param_1 = 0;
  local_18 = 0;
  lStack_10 = 0;
  local_8 = 0;
                    /* try { // try from 0040dce0 to 0040dd0f has its CatchHandler @ 0040dd2c */
  FUN_004445a4(param_3,0x2c,&local_18,0);
  if (local_18 != lStack_10) {
    uVar1 = FUN_0040e0dc();
    *(undefined4 *)param_1 = uVar1;
  }
  if (0x3f < (ulong)(lStack_10 - local_18)) {
    uVar1 = FUN_0040e0dc(local_18 + 0x20);
    *(undefined4 *)((long)param_1 + 4) = uVar1;
  }
  FUN_0040b33c(&local_18);
  return param_1;
}

