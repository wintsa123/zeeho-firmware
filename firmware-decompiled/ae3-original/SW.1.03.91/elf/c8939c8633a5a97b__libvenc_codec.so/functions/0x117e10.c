// 功能：初始化 rc_param。
// rea decompile_all
// name: init_rc_param
// address: 0x117e10
// body: available
// range: 0x117e10-0x117f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void init_rc_param(long param_1)

{
  *(undefined1 *)(param_1 + 0xc54) = *(undefined1 *)(param_1 + 0x3bc);
  *(undefined4 *)(param_1 + 0xc4c) = *(undefined4 *)(param_1 + 0xf20);
  *(undefined4 *)(param_1 + 0xc50) = *(undefined4 *)(param_1 + 0xf24);
  *(undefined4 *)(param_1 + 0xc70) = *(undefined4 *)(param_1 + 0x5f4);
  *(float *)(param_1 + 0x670) = (float)*(int *)(param_1 + 0xf78);
  *(float *)(param_1 + 0x674) = (float)(*(int *)(param_1 + 0xf7c) / 1000);
  *(undefined4 *)(param_1 + 0xc58) = *(undefined4 *)(param_1 + 0xf70);
  *(undefined4 *)(param_1 + 0xc7c) = *(undefined4 *)(param_1 + 0x5f0);
  *(undefined4 *)(param_1 + 0xc90) = *(undefined4 *)(param_1 + 0x60c);
  *(undefined4 *)(param_1 + 0xc8c) = *(undefined4 *)(param_1 + 0x608);
  *(undefined4 *)(param_1 + 0xc84) = *(undefined4 *)(param_1 + 0x600);
  *(undefined4 *)(param_1 + 0xc80) = *(undefined4 *)(param_1 + 0x5fc);
  *(undefined4 *)(param_1 + 0xc88) = *(undefined4 *)(param_1 + 0x604);
  *(undefined4 *)(param_1 + 0xc68) = *(undefined4 *)(param_1 + 0x1678);
  *(undefined4 *)(param_1 + 0xc6c) = *(undefined4 *)(param_1 + 0x1824);
  *(undefined4 *)(param_1 + 0xc64) = *(undefined4 *)(param_1 + 0x11b0);
  *(undefined4 *)(param_1 + 0xc60) = *(undefined4 *)(param_1 + 0x66c);
  *(undefined4 *)(param_1 + 0xc78) = *(undefined4 *)(param_1 + 0x3ec);
  *(undefined4 *)(param_1 + 0xc74) = *(undefined4 *)(param_1 + 0x3e0);
  *(undefined4 *)(param_1 + 0xc5c) = *(undefined4 *)(param_1 + 0xf74);
  *(undefined4 *)(param_1 + 0xc94) = *(undefined4 *)(param_1 + 0x61c);
  return;
}

