// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_0041dbe0
// address: 0x41dbe0
// body: available
// range: 0x41dbe0-0x41dd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041dbe0(long param_1)

{
  FUN_00441cdc();
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(long *)(param_1 + 0x200) = param_1 + 0x1f0;
  *(long *)(param_1 + 0x208) = param_1 + 0x1f0;
  *(undefined8 *)(param_1 + 0x210) = 0;
                    /* try { // try from 0041dc44 to 0041dc47 has its CatchHandler @ 0041dd80 */
  FUN_00441cdc(param_1 + 0x218);
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0x4400000044000000;
                    /* try { // try from 0041dc64 to 0041dc67 has its CatchHandler @ 0041dd78 */
  FUN_0041bf9c(param_1 + 0x2a8);
                    /* try { // try from 0041dc6c to 0041dc6f has its CatchHandler @ 0041dd1c */
  FUN_0041bf9c(param_1 + 0x2c0);
  *(undefined8 *)(param_1 + 0x2d8) = 0x4220000041200000;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0x3f4ccccdc2700000;
  *(undefined8 *)(param_1 + 0x2e8) = 0x3f8ccccd3fa66666;
  *(undefined8 *)(param_1 + 0x2f0) = 0x434800003f800000;
  *(undefined8 *)(param_1 + 0x2f8) = 0x3e4ccccd3e99999a;
  *(undefined8 *)(param_1 + 0x300) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x308) = 0x3f3333333f4ccccd;
  *(undefined8 *)(param_1 + 0x310) = 0x3f8ccccd3f19999a;
  *(undefined8 *)(param_1 + 0x318) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0;
  return;
}

