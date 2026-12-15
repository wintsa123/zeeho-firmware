// 功能：功能未能确认；函数体调用了 FUN_00120f80。
// rea decompile_all
// name: FUN_00124820
// address: 0x124820
// body: available
// range: 0x124820-0x124913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00124820(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_w9;
  long extraout_x10;
  
  if (0xfffff < param_2) {
    if (0 < *(int *)(param_1 + 0x90)) {
      iVar6 = *(int *)(param_1 + 0x90) + -1;
      iVar4 = 0;
      do {
        iVar1 = (iVar4 + iVar6) / 2;
        iVar5 = *(int *)(*(long *)(param_1 + 0x98) + (long)iVar1 * 4);
        if (param_2 == iVar5) {
          bVar3 = 1;
          goto LAB_001248fc;
        }
        if (iVar5 < param_2) {
          iVar4 = iVar1 + 1;
        }
        else {
          iVar6 = iVar1 + -1;
        }
      } while (iVar4 <= iVar6);
    }
    bVar3 = 0;
LAB_001248fc:
    return *(byte *)(param_1 + 0xa0) ^ bVar3;
  }
  iVar4 = FUN_00120f80(param_2);
  if (0 < *(int *)(extraout_x10 + 0x90)) {
    iVar5 = *(int *)(extraout_x10 + 0x90) + -1;
    iVar6 = 0;
    do {
      iVar2 = (iVar6 + iVar5) / 2;
      iVar1 = *(int *)(*(long *)(extraout_x10 + 0x98) + (long)iVar2 * 4);
      if (extraout_w9 == iVar1) {
        bVar3 = 1;
        goto LAB_00124890;
      }
      if (iVar1 < extraout_w9) {
        iVar6 = iVar2 + 1;
      }
      else {
        iVar5 = iVar2 + -1;
      }
    } while (iVar6 <= iVar5);
  }
  bVar3 = 0;
LAB_00124890:
  return *(byte *)(extraout_x10 + iVar4 + 0xa0) ^ bVar3;
}

