// 功能：功能未能确认；函数体调用了 FUN_00142400、FUN_0015b864。
// rea decompile_all
// name: FUN_0015b8e0
// address: 0x15b8e0
// body: available
// range: 0x15b8e0-0x15b9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015b8e0(char *param_1)

{
  long lVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  uint local_4;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar7 = *(undefined8 *)(param_1 + 0x48);
  if (*param_1 == '\0') {
    uVar5 = FUN_00142400();
    local_4 = (uint)uVar5;
    if (local_4 != 0) {
      return uVar5;
    }
  }
  else {
    local_4 = 0;
  }
  uVar3 = *(ushort *)(param_1 + 0x16);
  for (lVar6 = 0; lVar6 != (ulong)uVar3 * 2; lVar6 = lVar6 + 2) {
    lVar1 = *(long *)(param_1 + 0x50) +
            (long)(int)(uint)(CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x60) + lVar6),
                                       *(undefined1 *)(*(long *)(param_1 + 0x60) + lVar6 + 1)) &
                             *(ushort *)(param_1 + 0x18));
    FUN_0015b864(param_1,lVar1,&local_4);
    if (param_1[8] == '\0') {
      uVar4 = FUN_0011349c(lVar1);
      FUN_0015b774(uVar7,uVar4,5,uVar2,&local_4);
    }
  }
  if (param_1[8] == '\0') {
    uVar4 = FUN_0011349c(*(long *)(param_1 + 0x50) + (ulong)(byte)param_1[9] + 8);
    FUN_0015b774(uVar7,uVar4,5,uVar2,&local_4);
  }
  return (ulong)local_4;
}

