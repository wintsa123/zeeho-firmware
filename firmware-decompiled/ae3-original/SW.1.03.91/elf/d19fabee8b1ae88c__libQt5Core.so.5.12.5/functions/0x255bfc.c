// 功能：功能未能确认；函数体调用了 FUN_00255558、FUN_00255a6c。
// rea decompile_all
// name: FUN_00255bfc
// address: 0x255bfc
// body: available
// range: 0x255bfc-0x255cc3 inclusive
// range: 0x255ce8-0x255ceb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00255bfc(long param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  if (param_2 - param_1 < 0x19) {
    return;
  }
  lVar2 = (param_2 - param_1 >> 3) * -0x5555555555555555;
  lVar1 = (lVar2 + -2) / 2;
  lVar3 = param_1 + lVar1 * 0x18;
  while( true ) {
    FUN_00255558(auStack_30,lVar3);
                    /* try { // try from 00255c68 to 00255c6b has its CatchHandler @ 00255ce0 */
    FUN_00255558(auStack_18,auStack_30);
                    /* try { // try from 00255c80 to 00255c83 has its CatchHandler @ 00255cc4 */
    FUN_00255a6c(param_1,lVar1,lVar2,auStack_18,*param_3);
    lVar3 = lVar3 + -0x18;
    FUN_00254a20(auStack_18);
    if (lVar1 == 0) break;
    lVar1 = lVar1 + -1;
    FUN_00254a20(auStack_30);
  }
  FUN_00254a20(auStack_30);
  return;
}

