// 功能：功能未能确认；可见将 8 写入 param_1 偏移 0xe8 处的操作。
// rea decompile_all
// name: h264InitDefaultParam
// address: 0x1297d8
// body: available
// range: 0x1297d8-0x129b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h264InitDefaultParam(uint *param_1)

{
  uint uVar1;
  
  param_1[0xf7] = 0;
  param_1[0xf0] = 0x12;
  param_1[0x3de] = 0x200000;
  param_1[0x3df] = 30000;
  uVar1 = 0;
  if (param_1[0x3df] != 0) {
    uVar1 = (int)(param_1[0x3de] * 1000) / (int)param_1[0x3df];
  }
  param_1[0x17b] = uVar1;
  param_1[0x3dc] = 0x19;
  param_1[0x3dd] = 0;
  *(undefined1 *)((long)param_1 + 0x3a3) = 1;
  param_1[0x55] = 0;
  param_1[0x337] = 0;
  param_1[0x17c] = 1;
  param_1[0x17f] = 0x2d;
  param_1[0x180] = 10;
  param_1[0x181] = 2;
  param_1[0x182] = 0x23;
  param_1[0x183] = 0x1e;
  param_1[0xe6] = 0x4d;
  param_1[0xe7] = 0x29;
  *(undefined1 *)(param_1 + 0xe8) = 8;
  *(undefined1 *)((long)param_1 + 0x3a1) = 8;
  *(undefined1 *)(param_1 + 0xec) = 0;
  *(undefined1 *)((long)param_1 + 0x3c5) = 1;
  *(undefined1 *)((long)param_1 + 0x3c6) = 1;
  *(undefined1 *)((long)param_1 + 0x3a2) = 1;
  *(undefined1 *)((long)param_1 + 0x3b1) = 1;
  *(undefined1 *)((long)param_1 + 0x3b2) = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  *(undefined1 *)((long)param_1 + 0x3a5) = 0;
  *(undefined1 *)((long)param_1 + 0x3a6) = 0;
  param_1[0x3d9] = 0x1000;
  param_1[0x3da] = 0x1000;
  param_1[0x3e2] = 0;
  param_1[0x331] = 0;
  param_1[0x188] = 1;
  param_1[0x5a6] = 0;
  if (*param_1 < 0x20011) {
    param_1[0x3e3] = 0;
    *(undefined1 *)(param_1 + 0x338) = 0;
    param_1[0xea] = 0;
    *(undefined1 *)(param_1 + 0xe9) = 0;
  }
  else {
    param_1[0x3e3] = 1;
    *(undefined1 *)(param_1 + 0xe9) = 1;
  }
  param_1[0x5a1] = 1;
  param_1[0x63e] = 0;
  param_1[0x6a4] = 0x50;
  param_1[0x6a5] = 200;
  *(undefined1 *)(param_1 + 0x6b4) = 0;
  *(undefined1 *)(param_1 + 0x7cc) = 1;
  *(undefined1 *)((long)param_1 + 0x1f31) = 1;
  param_1[0x6c9] = 1000;
  param_1[0x6ca] = 1000;
  *(undefined1 *)(param_1 + 0x3b0) = 0;
  param_1[0x6a8] = 0x20;
  param_1[0x6a9] = 0x20;
  *(undefined1 *)(param_1 + 0x7cd) = 0;
  param_1[2000] = 0;
  if (*param_1 < 0x20011) {
    param_1[0x7ce] = 1;
  }
  else {
    param_1[0x7ce] = 3;
  }
  param_1[0x3b4] = 0;
  param_1[0x3b5] = 0;
  *(undefined1 *)((long)param_1 + 0x1a7a) = 0;
  param_1[0x6a0] = 5;
  param_1[0x6a1] = 5;
  param_1[0x6a3] = 0x1c;
  param_1[0x6a2] = 0x18;
  *(undefined1 *)((long)param_1 + 0x1a79) = 0;
  return;
}

