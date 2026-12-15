// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00163330
// address: 0x163330
// body: available
// range: 0x163330-0x1633e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1633b4 to 0x162d1c FUN_00162d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1633bc to 0x159a50 FUN_00159a50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00163330(undefined8 *param_1,char *param_2)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    if (cVar1 == '\x01') {
      lVar3 = *(long *)(param_2 + 0x30);
      if (lVar3 != 0) {
        uVar4 = *param_1;
        FUN_0012bb38(uVar4,lVar3);
        sqlite3_free(*(undefined8 *)(lVar3 + 0x40));
        FUN_001269e8(uVar4,lVar3);
        param_2[0x30] = '\0';
        param_2[0x31] = '\0';
        param_2[0x32] = '\0';
        param_2[0x33] = '\0';
        param_2[0x34] = '\0';
        param_2[0x35] = '\0';
        param_2[0x36] = '\0';
        param_2[0x37] = '\0';
      }
      return;
    }
    if (cVar1 != '\0') {
      if (cVar1 == '\x02') {
        plVar2 = (long *)**(long **)(param_2 + 0x30);
        *(int *)(plVar2 + 1) = (int)plVar2[1] + -1;
                    /* WARNING: Could not recover jumptable at 0x001633dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x38))();
        return;
      }
      return;
    }
    if ((param_2[5] & 1U) == 0) {
      FUN_00159a50(*(undefined8 *)(param_2 + 0x30));
      return;
    }
    if (*(long *)(param_2 + 8) != 0) {
      FUN_00162d1c();
      return;
    }
  }
  return;
}

