// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00370c40
// address: 0x370c40
// body: available
// range: 0x370c40-0x370cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00370c40(undefined4 *param_1,long param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  
  lVar4 = (param_2 - (long)param_1 >> 3) * 0x6db6db6db6db6db7;
  puVar5 = param_3;
  for (lVar6 = lVar4; 0 < lVar6; lVar6 = lVar6 + -1) {
    *puVar5 = *param_1;
    bVar2 = *(byte *)(puVar5 + 1);
    bVar3 = *(byte *)(param_1 + 1);
    *(byte *)(puVar5 + 1) = bVar2 & 0xfe | bVar3 & 1;
    *(byte *)(puVar5 + 1) = bVar2 & 0xfc | bVar3 & 1 | (*(byte *)(param_1 + 1) >> 1 & 1) << 1;
    uVar1 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(puVar5 + 4) = uVar1;
    *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(param_1 + 6);
    puVar5[8] = param_1[8];
    puVar5[9] = param_1[9];
    puVar5[10] = param_1[10];
    puVar5[0xb] = param_1[0xb];
    puVar5[0xc] = param_1[0xc];
    param_1 = param_1 + 0xe;
    puVar5 = puVar5 + 0xe;
  }
  if (lVar4 < 0) {
    lVar4 = 0;
  }
  return param_3 + lVar4 * 0xe;
}

