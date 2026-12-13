// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_00134250
// address: 0x134250
// body: available
// range: 0x134250-0x134323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00134250(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)sqlite3_malloc(0x94);
    if (piVar3 == (int *)0x0) {
      return 7;
    }
    *piVar3 = 0;
    piVar3[4] = 100;
    *(int **)(piVar3 + 2) = piVar3 + 0xc;
  }
  else if (piVar3[4] <= *piVar3 + 10) {
    iVar1 = piVar3[4] * 2;
    piVar3 = (int *)sqlite3_realloc(piVar3,iVar1 + 0x30);
    if (piVar3 == (int *)0x0) {
      sqlite3_free(*param_1);
      *param_1 = 0;
      return 7;
    }
    *(int **)(piVar3 + 2) = piVar3 + 0xc;
    piVar3[4] = iVar1;
  }
  iVar2 = FUN_00116cb4(*(long *)(piVar3 + 2) + (long)*piVar3,param_2);
  iVar1 = *piVar3;
  *piVar3 = iVar2 + iVar1;
  *(undefined1 *)(*(long *)(piVar3 + 2) + (long)(iVar2 + iVar1)) = 0;
  *param_1 = piVar3;
  return 0;
}

