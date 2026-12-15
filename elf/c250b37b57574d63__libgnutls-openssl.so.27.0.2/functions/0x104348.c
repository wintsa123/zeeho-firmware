// 功能：功能未能确认；检查条件 param_1 < 0x41。
// rea decompile_all
// name: c_ispunct
// address: 0x104348
// body: available
// range: 0x104348-0x10438f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f81f9591ceb2b3882adb9295f0889245c0e9e16329908a0180c93fa8efd47b91
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 c_ispunct(int param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (param_1 < 0x41) {
    if (0x39 < param_1) {
      return 1;
    }
    bVar1 = 0xd < param_1 - 0x21U;
    bVar2 = param_1 - 0x21U == 0xe;
  }
  else {
    if (param_1 < 0x5b) {
      return 0;
    }
    if (param_1 < 0x61) {
      return 1;
    }
    bVar1 = 2 < param_1 - 0x7bU;
    bVar2 = param_1 - 0x7bU == 3;
  }
  if (!bVar1 || bVar2) {
    return 1;
  }
  return 0;
}

