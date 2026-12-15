// 功能：功能未能确认；函数体调用了 FUN_00264b24、FUN_00264cd4。
// rea decompile_all
// name: FUN_00264da8
// address: 0x264da8
// body: available
// range: 0x264da8-0x264e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00264da8(long param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  iVar3 = 0x10;
  FUN_00264b24(auStack_30);
  do {
                    /* try { // try from 00264ddc to 00264df7 has its CatchHandler @ 00264e74 */
    FUN_00264cd4(auStack_18,auStack_30);
    FUN_00198484(auStack_18);
    FUN_00277e90(auStack_18,auStack_30,0);
                    /* try { // try from 00264e00 to 00264e03 has its CatchHandler @ 00264e58 */
    cVar1 = FUN_002649f4(param_1,auStack_18);
    if (cVar1 != '\0') {
      uVar2 = FUN_002648f8(param_1 + 8,auStack_18);
      FUN_00254adc(auStack_18);
      break;
    }
    FUN_00254adc(auStack_18);
    iVar3 = iVar3 + -1;
    uVar2 = 0;
  } while (iVar3 != 0);
  FUN_00198484(auStack_30);
  return uVar2;
}

