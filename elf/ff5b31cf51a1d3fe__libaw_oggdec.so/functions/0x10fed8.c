// 功能：功能未能确认；函数体调用了 FUN_0010f458、FUN_0010f498。
// rea decompile_all
// name: AudioOGG_page_granulepos
// address: 0x10fed8
// body: available
// range: 0x10fed8-0x10fff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AudioOGG_page_granulepos(undefined8 *param_1)

{
  int iVar1;
  ulong uVar2;
  byte *pbVar4;
  byte *pbVar3;
  undefined1 *puVar5;
  long lVar6;
  byte bStack_29;
  byte local_28 [8];
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  long local_10;
  int local_8;
  int local_4;
  
  puVar5 = auStack_20;
  FUN_0010f458(puVar5,*param_1);
  if (6 < local_8) {
    FUN_0010f498(puVar5);
  }
  lVar6 = 0;
  do {
    iVar1 = (int)lVar6 + 6;
    if (local_4 <= iVar1) {
      local_4 = local_8 + *(int *)((long)local_18 + 0xc);
      do {
        local_8 = local_4;
        local_18 = (undefined8 *)local_18[2];
        local_4 = local_8 + *(int *)((long)local_18 + 0xc);
        local_10 = *(long *)*local_18 + (long)*(int *)(local_18 + 1);
      } while (local_4 <= iVar1);
    }
    local_28[lVar6] = *(byte *)(local_10 + (iVar1 - local_8));
    lVar6 = lVar6 + 1;
  } while (lVar6 != 7);
  if (local_4 < 0xe) {
    iVar1 = local_8 + *(int *)((long)local_18 + 0xc);
    do {
      local_8 = iVar1;
      local_18 = (undefined8 *)local_18[2];
      iVar1 = local_8 + *(int *)((long)local_18 + 0xc);
      local_10 = *(long *)*local_18 + (long)*(int *)(local_18 + 1);
    } while (iVar1 < 0xe);
  }
  uVar2 = (ulong)*(byte *)(local_10 + (0xd - local_8));
  pbVar4 = local_28 + 6;
  do {
    pbVar3 = pbVar4 + -1;
    uVar2 = (ulong)*pbVar4 | uVar2 << 8;
    pbVar4 = pbVar3;
  } while (&bStack_29 != pbVar3);
  return uVar2;
}

