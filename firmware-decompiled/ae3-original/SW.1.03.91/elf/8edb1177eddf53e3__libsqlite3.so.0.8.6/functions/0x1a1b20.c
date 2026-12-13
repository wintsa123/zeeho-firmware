// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_001a1b20
// address: 0x1a1b20
// body: available
// range: 0x1a1b20-0x1a1bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a1b20(undefined8 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*param_3 == 0) {
    if (*param_2 == 5) {
      iVar2 = *(int *)(*(long *)(param_2 + 8) + 0x50);
      if (iVar2 != 0) {
        lVar4 = 0;
        do {
          iVar3 = (int)lVar4;
          if (iVar2 <= iVar3) break;
          lVar4 = lVar4 + 1;
        } while (*(long *)(*(long *)(param_2 + 8) + lVar4 * 0x28 + 0x48) != 0);
        *(bool *)((long)param_2 + 0x32) = iVar3 == iVar2;
      }
      iVar2 = FUN_001a06c8(param_1,1);
      *param_3 = iVar2;
    }
    else {
      FUN_001a1b20(param_1,*(undefined8 *)(param_2 + 4));
      FUN_001a1b20(param_1,*(undefined8 *)(param_2 + 6),param_3);
      bVar1 = false;
      if (*(char *)(*(long *)(param_2 + 4) + 0x32) != '\0') {
        bVar1 = *(char *)(*(long *)(param_2 + 6) + 0x32) != '\0';
      }
      *(bool *)((long)param_2 + 0x32) = bVar1;
    }
  }
  return;
}

