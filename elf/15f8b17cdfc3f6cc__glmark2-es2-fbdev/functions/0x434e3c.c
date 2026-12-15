// 功能：功能未能确认；函数体调用了 FUN_0041e888、FUN_00434bcc。
// rea decompile_all
// name: FUN_00434e3c
// address: 0x434e3c
// body: available
// range: 0x434e3c-0x435077 inclusive
// range: 0x43508c-0x43509b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434e3c(undefined8 *param_1)

{
  undefined8 local_10;
  undefined4 local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  local_10 = 0x3f800000bf800000;
  local_8 = 0xc0800000;
                    /* try { // try from 00434e74 to 00435073 has its CatchHandler @ 00435078 */
  FUN_0041e888(param_1,&local_10);
  local_10 = 0xc0400000bf800000;
  local_8 = 0xc0800000;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x3f800000c0400000;
  local_8 = 0xc0400000;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x40000000bfe66666;
  local_8 = 0x40accccd;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x40000000becccccd;
  local_8 = 0x3f99999a;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x3fc00000be4ccccd;
  local_8 = 0x3f19999a;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x3f99999abe4ccccd;
  local_8 = 0x3f19999a;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x3f800000bf4ccccd;
  local_8 = 0x4019999a;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x40000000bf800000;
  local_8 = 0x40400000;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x4080000000000000;
  local_8 = 0x40666666;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x40800000bf4ccccd;
  local_8 = 0x3f99999a;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x40400000be4ccccd;
  local_8 = 0x3f19999a;
  FUN_0041e888(param_1,&local_10);
  local_8 = 0x3e99999a;
  local_10 = 0x40000000bdcccccd;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x40000000bdcccccd;
  local_8 = 0x3e99999a;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x40000000bdcccccd;
  local_8 = 0x3e99999a;
  FUN_0041e888(param_1,&local_10);
  local_10 = 0x40000000bdcccccd;
  local_8 = 0x3e99999a;
  FUN_0041e888(param_1,&local_10);
  FUN_00434bcc(param_1);
  return;
}

