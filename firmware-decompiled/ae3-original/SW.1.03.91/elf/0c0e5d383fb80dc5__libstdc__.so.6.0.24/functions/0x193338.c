// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00193338
// address: 0x193338
// body: available
// range: 0x193338-0x1933c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00193338(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long extraout_x8;
  
  if (**(char **)(param_1 + 0x18) != 'T') {
    return 0;
  }
  *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
  iVar3 = FUN_001932c0(param_1);
  if (-1 < iVar3) {
    iVar2 = *(int *)(extraout_x8 + 0x28);
    *(int *)(extraout_x8 + 0x40) = *(int *)(extraout_x8 + 0x40) + 1;
    if (iVar2 < *(int *)(extraout_x8 + 0x2c)) {
      lVar4 = *(long *)(extraout_x8 + 0x20);
      lVar1 = lVar4 + (long)iVar2 * 0x18;
      *(undefined4 *)(lVar1 + 4) = 0;
      *(int *)(extraout_x8 + 0x28) = iVar2 + 1;
      *(undefined4 *)(lVar4 + (long)iVar2 * 0x18) = 5;
      *(long *)(lVar1 + 8) = (long)iVar3;
      return lVar1;
    }
  }
  return 0;
}

