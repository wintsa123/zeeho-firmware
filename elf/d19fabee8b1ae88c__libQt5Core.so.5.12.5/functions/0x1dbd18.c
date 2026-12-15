// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001dbd18
// address: 0x1dbd18
// body: available
// range: 0x1dbd18-0x1dbdd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001dbd18(double param_1,double param_2,double param_3)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  
  if (param_1 == 1.0) goto LAB_001dbd4c;
  if (param_1 < 0.36363636363636365) {
    param_2 = param_2 * param_1 * 7.5625 * param_1;
    goto LAB_001dbd4c;
  }
  if (0.7272727272727273 <= param_1) {
    if (0.9090909090909091 <= param_1) {
      dVar1 = 0.9545454545454546;
      dVar2 = 0.984375;
      goto LAB_001dbd7c;
    }
    dVar2 = (param_1 - 0.8181818181818182) * 7.5625 * (param_1 - 0.8181818181818182) + 0.9375;
  }
  else {
    dVar1 = 0.5454545454545454;
    dVar2 = 0.75;
LAB_001dbd7c:
    dVar2 = dVar2 + (param_1 - dVar1) * (param_1 - dVar1) * 7.5625;
  }
  param_2 = param_2 + -param_3 * (1.0 - dVar2);
LAB_001dbd4c:
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_2;
  return auVar3;
}

