// 功能：功能未能确认；可见将 1000 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_001ce7a8
// address: 0x1ce7a8
// body: available
// range: 0x1ce7a8-0x1cea1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce7a8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[4] = 1;
  param_1[5] = 1;
  param_1[6] = 1;
  param_1[7] = 1;
  *(undefined8 *)(param_1 + 8) = 1000;
  param_1[10] = 1000;
  *(undefined8 *)(param_1 + 0xc) = 1000;
  *(undefined8 *)(param_1 + 0xe) = 1000;
  *(undefined8 *)(param_1 + 0x10) = 0x4000000000000000;
  *(undefined8 *)(param_1 + 0x12) = 0x100;
  *(undefined8 *)(param_1 + 0x14) = 0x2000;
  *(undefined8 *)(param_1 + 0x16) = 0x100;
  *(undefined8 *)(param_1 + 0x18) = 1000;
  *(undefined8 *)(param_1 + 0x1a) = 1000;
  *(undefined8 *)(param_1 + 0x1c) = 1000;
  *(undefined8 *)(param_1 + 0x1e) = 1000;
  param_1[0x20] = 10;
  *(undefined8 *)(param_1 + 0x22) = 1000;
  *(undefined8 *)(param_1 + 0x24) = 1000;
  param_1[0x26] = 2;
  param_1[0x27] = 10;
  *(undefined8 *)(param_1 + 0x28) = 1000;
  *(undefined8 *)(param_1 + 0x2a) = 1000;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 1000;
  *(undefined8 *)(param_1 + 0x30) = 1000;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 1000;
  param_1[0x34] = 1000;
  *(undefined8 *)(param_1 + 0x36) = 1000;
  *(undefined8 *)(param_1 + 0x38) = 1000;
  *(undefined8 *)(param_1 + 0x3a) = 1000;
  *(undefined8 *)(param_1 + 0x3c) = 1000;
  *(undefined8 *)(param_1 + 0x3e) = 1000;
  *(undefined8 *)(param_1 + 0x40) = 1000;
  param_1[0x42] = 10;
  param_1[0x43] = 100;
  *(undefined8 *)(param_1 + 0x44) = 100;
  *(undefined8 *)(param_1 + 0x46) = 1000;
  *(undefined8 *)(param_1 + 0x48) = 10000;
  *(undefined8 *)(param_1 + 0x4a) = 100;
  *(undefined8 *)(param_1 + 0x4c) = 0x4000;
  *(undefined8 *)(param_1 + 0x4e) = 0x40000;
  param_1[0x50] = 0x80;
  param_1[0x51] = 0x40;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x54) = 1000;
  param_1[0x56] = 0x3c23d70a;
  return;
}

