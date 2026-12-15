// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3dc 处的操作。
// rea decompile_all
// name: h264_init_default_param
// address: 0x11a240
// body: available
// range: 0x11a240-0x11a41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h264_init_default_param(long param_1)

{
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  *(undefined4 *)(param_1 + 0x3c0) = 0x12;
  *(undefined4 *)(param_1 + 0xf78) = 0x200000;
  *(undefined4 *)(param_1 + 0xf7c) = 30000;
  *(undefined4 *)(param_1 + 0xf70) = 0x19;
  *(undefined4 *)(param_1 + 0xf74) = 0;
  *(undefined1 *)(param_1 + 0x3a3) = 1;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0xcdc) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 1;
  *(undefined4 *)(param_1 + 0x5fc) = 0x2d;
  *(undefined4 *)(param_1 + 0x600) = 10;
  *(undefined4 *)(param_1 + 0x604) = 2;
  *(undefined4 *)(param_1 + 0x608) = 0x1e;
  *(undefined4 *)(param_1 + 0x60c) = 0x1e;
  *(undefined4 *)(param_1 + 0x398) = 0x4d;
  *(undefined4 *)(param_1 + 0x39c) = 0x29;
  *(undefined1 *)(param_1 + 0x3a0) = 8;
  *(undefined1 *)(param_1 + 0x3a1) = 8;
  *(undefined1 *)(param_1 + 0x3b0) = 0;
  *(undefined1 *)(param_1 + 0x3c5) = 1;
  *(undefined1 *)(param_1 + 0x3c6) = 1;
  *(undefined1 *)(param_1 + 0x3a2) = 1;
  *(undefined1 *)(param_1 + 0x3b1) = 1;
  *(undefined1 *)(param_1 + 0x3a4) = 0;
  *(undefined1 *)(param_1 + 0x3b2) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  *(undefined1 *)(param_1 + 0x3a5) = 4;
  *(undefined1 *)(param_1 + 0x3a6) = 0;
  *(undefined4 *)(param_1 + 0xf64) = 0x1000;
  *(undefined4 *)(param_1 + 0xf68) = 0x1000;
  *(undefined4 *)(param_1 + 0x184c) = 5;
  *(undefined4 *)(param_1 + 0xf88) = 0;
  *(undefined4 *)(param_1 + 0xcc4) = 0;
  *(undefined4 *)(param_1 + 0x61c) = 0;
  *(undefined4 *)(param_1 + 0x1684) = 1;
  *(undefined4 *)(param_1 + 0x18f8) = 0;
  *(undefined1 *)(param_1 + 0x1f34) = 0;
  *(undefined4 *)(param_1 + 0x1f38) = 1;
  *(undefined4 *)(param_1 + 0xf8c) = 0;
  *(undefined4 *)(param_1 + 8000) = 0;
  *(undefined1 *)(param_1 + 0x1f44) = 0;
  *(undefined1 *)(param_1 + 0x1a79) = 0;
  return;
}

