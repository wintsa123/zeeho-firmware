// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00194474
// address: 0x194474
// body: available
// range: 0x194474-0x19452b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00194474(undefined8 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = (long)param_3;
  piVar1 = param_2 + lVar4 * 8 + 2;
  iVar2 = FUN_001213c8(piVar1);
  if (((iVar2 != 0) && (param_3 + 1 < *param_2)) &&
     (FUN_00194474(param_1,param_2), piVar1[0xb] == 0)) {
    sqlite3_free(*(undefined8 *)(param_2 + lVar4 * 8 + 2));
    piVar1[0] = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    lVar3 = FUN_00194324(param_1,((long)param_2[1] << 0x25) + 0x1000000000 + lVar4 * 0x80000000 +
                                 (long)piVar1[0xd]);
    *(long *)(param_2 + lVar4 * 8 + 2) = lVar3;
    if (lVar3 != 0) {
      FUN_001213c8(piVar1);
    }
  }
  return param_2[5];
}

