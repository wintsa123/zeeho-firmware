// 功能：功能未能确认；可见调用方 QV4::Compiler::Codegen::referenceForName。
// rea decompile_all
// name: FUN_001ec0d4
// address: 0x1ec0d4
// body: available
// range: 0x1ec0d4-0x1ec19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec0d4(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  
  uVar4 = *(undefined8 *)(param_2 + 2);
  uVar1 = *(undefined8 *)(param_2 + 4);
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = uVar4;
  *(undefined8 *)(param_1 + 4) = uVar1;
  uVar4 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 8) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 10);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_2 + 10) = uVar4;
  bVar2 = *(byte *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  bVar3 = *(byte *)(param_1 + 0xe);
  *(byte *)(param_1 + 0xe) = bVar3 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (*(byte *)(param_2 + 0xe) >> 1 & 1) << 1;
  *(byte *)(param_1 + 0xe) = bVar3 & 0xfc | bVar2;
  bVar2 = bVar2 | (*(byte *)(param_2 + 0xe) >> 2 & 1) << 2;
  *(byte *)(param_1 + 0xe) = bVar3 & 0xf8 | bVar2;
  bVar2 = bVar2 | (*(byte *)(param_2 + 0xe) >> 3 & 1) << 3;
  *(byte *)(param_1 + 0xe) = bVar3 & 0xf0 | bVar2;
  bVar2 = bVar2 | (*(byte *)(param_2 + 0xe) >> 4 & 1) << 4;
  *(byte *)(param_1 + 0xe) = bVar3 & 0xe0 | bVar2;
  bVar2 = bVar2 | (*(byte *)(param_2 + 0xe) >> 5 & 1) << 5;
  *(byte *)(param_1 + 0xe) = bVar3 & 0xc0 | bVar2;
  bVar2 = bVar2 | (*(byte *)(param_2 + 0xe) >> 6 & 1) << 6;
  *(byte *)(param_1 + 0xe) = bVar3 & 0x80 | bVar2;
  *(byte *)(param_1 + 0xe) = bVar2 | *(byte *)(param_2 + 0xe) & 0x80;
  *(byte *)((long)param_1 + 0x39) =
       *(byte *)((long)param_1 + 0x39) & 0xfe | *(byte *)((long)param_2 + 0x39) & 1;
  return;
}

