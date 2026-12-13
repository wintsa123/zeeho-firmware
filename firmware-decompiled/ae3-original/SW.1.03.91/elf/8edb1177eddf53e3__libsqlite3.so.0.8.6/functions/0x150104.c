// 功能：功能未能确认；可见对 sqlite3_realloc64 的调用。
// rea decompile_all
// name: FUN_00150104
// address: 0x150104
// body: available
// range: 0x150104-0x15018b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x150188 to 0x11c490 FUN_0011c490 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150104(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  puVar2 = (undefined8 *)param_1[0x14];
  if ((undefined8 *)param_1[0x14] == (undefined8 *)0x0) {
    puVar2 = param_1;
  }
  do {
    if (*(int *)(puVar2 + 0x22) <= (int)lVar4) {
      lVar4 = sqlite3_realloc64(puVar2[0x2d],(long)((*(int *)(puVar2 + 0x22) + 1) * 8));
      if (lVar4 == 0) {
        FUN_0011c490(*puVar2);
        return;
      }
      iVar3 = *(int *)(puVar2 + 0x22);
      puVar2[0x2d] = lVar4;
      *(int *)(puVar2 + 0x22) = iVar3 + 1;
      *(long *)(lVar4 + (long)iVar3 * 8) = param_2;
      return;
    }
    lVar1 = lVar4 * 8;
    lVar4 = lVar4 + 1;
  } while (*(long *)(puVar2[0x2d] + lVar1) != param_2);
  return;
}

