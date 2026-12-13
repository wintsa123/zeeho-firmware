// 功能：功能未能确认；可见将 10 写入 puVar2 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_00126334
// address: 0x126334
// body: available
// range: 0x126334-0x12643b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00126334(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar3 = &DAT_001cddb0;
  puVar2 = (undefined8 *)FUN_001260a0((long)(DAT_001cde04 * 0x50 + 0x58));
  puVar4 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    if (DAT_001cde04 != 0) {
      puVar3 = puVar2 + 0xb;
      *(undefined4 *)(puVar2 + 0xd) = 10;
    }
    if (*(char *)((long)puVar3 + 0x2d) == '\0') {
      *(undefined1 *)((long)puVar3 + 0x2d) = 1;
      puVar3[8] = puVar3 + 3;
      puVar3[9] = puVar3 + 3;
    }
    *(int *)(puVar2 + 2) = param_1;
    *(int *)((long)puVar2 + 0x14) = param_2;
    *puVar2 = puVar3;
    *(int *)(puVar2 + 3) = param_1 + param_2 + 0x38;
    *(uint *)((long)puVar2 + 0x1c) = (uint)(param_3 != 0);
    FUN_00126270(puVar2);
    if (param_3 == 0) {
      puVar2[1] = &DAT_001cdf10;
    }
    else {
      *(undefined4 *)(puVar2 + 4) = 10;
      iVar1 = *(int *)((long)puVar3 + 0xc) + 10;
      *(int *)((long)puVar3 + 0xc) = iVar1;
      *(int *)(puVar3 + 2) = (*(int *)(puVar3 + 1) + 10) - iVar1;
      puVar2[1] = (long)puVar3 + 0x14;
    }
    if (*(int *)(puVar2 + 7) == 0) {
      puVar4 = (undefined8 *)0x0;
      FUN_0011d6b8(puVar2);
    }
  }
  return puVar4;
}

