// 功能：功能未能确认；可见对 AudioATRCav_freep 的调用。
// rea decompile_all
// name: AudioATRCinit_vlc_sparse
// address: 0x1063f8
// body: available
// range: 0x1063f8-0x106493 inclusive
// range: 0x106498-0x1064a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioATRCinit_vlc_sparse(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint in_stack_00000020;
  
  *param_1 = param_2;
  if ((in_stack_00000020 >> 2 & 1) == 0) {
    if ((in_stack_00000020 & 1) == 0) {
      *(undefined8 *)(param_1 + 2) = 0;
      param_1[4] = 0;
      param_1[5] = 0;
    }
    else if (*(long *)(param_1 + 2) != 0) {
      return 0;
    }
  }
  else if (param_1[4] != 0) {
    if (param_1[4] == param_1[5]) {
      return 0;
    }
    return 0xfffffffe;
  }
  iVar1 = FUN_00105790();
  if (iVar1 < 0) {
    AudioATRCav_freep(param_1 + 2);
    return 0xffffffff;
  }
  return 0;
}

