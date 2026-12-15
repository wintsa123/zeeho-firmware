// 功能：初始化 decod_wb。
// rea decompile_all
// name: init_decod_wb
// address: 0x1087e0
// body: available
// range: 0x1087e0-0x1088cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void init_decod_wb(long param_1)

{
  *(undefined2 *)(param_1 + 0x992) = 0;
  set_zero(param_1,0x124);
  set_zero(param_1 + 0x4e8,0x10);
  set_zero(param_1 + 0x388,0x10);
  set_zero(param_1 + 0x648,0x10);
  set_zero(param_1 + 0x7a8,0x10);
  *(undefined2 *)(param_1 + 0x9e4) = 0;
  set_zero(param_1 + 0x9e6,4);
  *(undefined2 *)(param_1 + 0x908) = 0x28;
  Copy(&DAT_0011ea08,param_1 + 0x90c,0x10);
  Copy(&DAT_0011ea28,param_1 + 0x9a4,0x10);
  set_zero(param_1 + 0x9c4,0x10);
  set_zero(param_1 + 0x92c,0x11);
  set_zero(param_1 + 0x94e,0x11);
  set_zero(param_1 + 0x970,0x11);
  *(undefined2 *)(param_1 + 0x9ee) = 0;
  *(undefined8 *)(param_1 + 0x998) = 0;
  *(undefined2 *)(param_1 + 0x92c) = 0x1000;
  *(undefined2 *)(param_1 + 0x94e) = 0x1000;
  *(undefined2 *)(param_1 + 0x970) = 0x1000;
  *(undefined2 *)(param_1 + 0x9a0) = 0xc800;
  *(undefined2 *)(param_1 + 0x9a2) = 0xc800;
  return;
}

