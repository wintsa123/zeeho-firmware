// 功能：功能未能确认；检查条件 param_1[8] == 0。
// rea decompile_all
// name: FUN_00119418
// address: 0x119418
// body: available
// range: 0x119418-0x1194cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119418(long *param_1,uint param_2)

{
  uint *puVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if (param_1[8] == 0) {
    return;
  }
  lVar2 = *param_1;
  while (lVar2 != 0) {
    puVar1 = (uint *)(lVar2 + 0x30);
    lVar2 = *(long *)(lVar2 + 0x38);
    if (param_2 < *puVar1) {
      FUN_00113d34();
    }
  }
  if (((param_2 == 0) && ((int)param_1[3] != 0)) &&
     (puVar3 = (undefined8 *)(*DAT_001cb7a8)(param_1[8],1,0), puVar3 != (undefined8 *)0x0)) {
    param_2 = 1;
    memset((void *)*puVar3,0,(long)*(int *)((long)param_1 + 0x24));
  }
                    /* WARNING: Could not recover jumptable at 0x0011949c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_001cb7c0)(param_1[8],param_2 + 1);
  return;
}

