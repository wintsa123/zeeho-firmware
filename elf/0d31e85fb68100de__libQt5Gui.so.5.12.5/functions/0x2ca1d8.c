// 功能：功能未能确认；可见对 QFont::QFont、memcpy 的调用。
// rea decompile_all
// name: FUN_002ca1d8
// address: 0x2ca1d8
// body: available
// range: 0x2ca1d8-0x2ca28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ca1d8(undefined4 *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(param_2 + 8);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = uVar3;
  FUN_001f36c8();
  QFont::QFont((QFont *)(param_1 + 4),(QFont *)(param_2 + 0x10));
  uVar3 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)(param_1 + 10) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0xc) = 0xbff0000000000000;
  memcpy(param_1 + 0x12,(void *)(param_2 + 0x48),0x58);
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0x2a] = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  QTextOption::QTextOption((QTextOption *)(param_1 + 0x30),(QTextOption *)(param_2 + 0xc0));
  bVar2 = *(byte *)(param_1 + 0x38);
  *(byte *)(param_1 + 0x38) = bVar2 | 1;
  bVar1 = (*(byte *)(param_2 + 0xe0) >> 1 & 1) << 1 | 1;
  *(byte *)(param_1 + 0x38) = bVar2 & 0xfc | bVar1;
  bVar1 = bVar1 | (*(byte *)(param_2 + 0xe0) >> 2 & 3) << 2;
  *(byte *)(param_1 + 0x38) = bVar2 & 0xf0 | bVar1;
  *(byte *)(param_1 + 0x38) = bVar2 & 0xe0 | bVar1 | (*(byte *)(param_2 + 0xe0) >> 4 & 1) << 4;
  return;
}

