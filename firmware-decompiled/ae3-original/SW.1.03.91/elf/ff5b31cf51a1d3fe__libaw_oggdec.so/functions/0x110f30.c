// 功能：功能未能确认；通过 *plVar1 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00110f30
// address: 0x110f30
// body: available
// range: 0x110f30-0x110fdb inclusive
// range: 0x110fe0-0x110fe3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110fd8 to 0x103770 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110f30(void *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  lVar3 = 0;
  iVar4 = 0;
  if (0 < **(int **)((long)param_1 + 8)) {
    do {
      iVar4 = iVar4 + 1;
      (**(code **)(*(long *)(*(long *)((long)param_1 + 0x20) + lVar3) + 0x18))
                (*(undefined8 *)(*(long *)((long)param_1 + 0x10) + lVar3));
      plVar1 = (long *)(*(long *)((long)param_1 + 0x28) + lVar3);
      puVar2 = (undefined8 *)(*(long *)((long)param_1 + 0x18) + lVar3);
      lVar3 = lVar3 + 8;
      (**(code **)(*plVar1 + 0x18))(*puVar2);
    } while (iVar4 < **(int **)((long)param_1 + 8));
  }
  free(*(void **)((long)param_1 + 0x20));
  free(*(void **)((long)param_1 + 0x28));
  free(*(void **)((long)param_1 + 0x10));
  free(*(void **)((long)param_1 + 0x18));
  free(param_1);
  return;
}

