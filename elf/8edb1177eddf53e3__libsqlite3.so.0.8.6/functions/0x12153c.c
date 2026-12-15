// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_0012153c
// address: 0x12153c
// body: available
// range: 0x12153c-0x121613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012153c(long *param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long extraout_x9;
  int iVar6;
  int extraout_w10;
  uint local_4;
  
  if (*(int *)((long)param_1 + 0x34) != 0) {
    return;
  }
  iVar3 = *(int *)(param_2 + 0x20);
  plVar4 = *(long **)(param_2 + 0x10);
  if (*(int *)(*param_1 + 0x5c) != 1) {
    bVar2 = *(byte *)(*plVar4 + (long)iVar3);
    local_4 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      iVar3 = FUN_0012102c(*plVar4 + (long)iVar3,&local_4);
      iVar3 = extraout_w10 + iVar3;
      param_2 = extraout_x9;
    }
    else {
      iVar3 = iVar3 + 1;
    }
    *(int *)(param_2 + 0x20) = iVar3;
    *(byte *)(param_2 + 0x74) = (byte)local_4 & 1;
    *(int *)(param_2 + 0x70) = (int)local_4 >> 1;
    return;
  }
  iVar1 = *(int *)((long)plVar4 + 0xc);
  *(undefined4 *)(param_2 + 0x70) = 1;
  *(undefined1 *)(param_2 + 0x74) = 0;
  if (*(int *)(param_2 + 0x3c) < iVar1) {
    iVar1 = *(int *)(param_2 + 0x3c);
  }
  iVar6 = iVar3;
  if ((iVar3 < iVar1) && (lVar5 = *plVar4, *(char *)(lVar5 + iVar3) == '\0')) {
    *(undefined1 *)(param_2 + 0x74) = 1;
    iVar6 = iVar3 + 1;
    if ((iVar6 < iVar1) && (*(char *)(lVar5 + iVar6) == '\0')) {
      iVar6 = iVar3 + 2;
    }
    else {
      *(undefined4 *)(param_2 + 0x70) = 0;
    }
  }
  *(int *)(param_2 + 0x20) = iVar6;
  return;
}

