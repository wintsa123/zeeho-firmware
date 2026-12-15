// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: FUN_00124b0c
// address: 0x124b0c
// body: available
// range: 0x124b0c-0x124c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00124b0c(ulong param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  
  if (param_1 - 1 < 0x7ffffeff) {
    if (DAT_001cb6b8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00124c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar3 = (*DAT_001cb6e8)();
      return lVar3;
    }
    sqlite3_mutex_enter(DAT_001cde40);
    iVar1 = (*DAT_001cb708)(param_1 & 0xffffffff);
    if ((long)DAT_001cdd20 < (long)param_1) {
      DAT_001cdd20 = param_1;
    }
    if (0 < DAT_001cde48) {
      if (DAT_001cdca8 < DAT_001cde48 - iVar1) {
        DAT_001cde50._0_4_ = 0;
      }
      else {
        DAT_001cde50._0_4_ = 1;
        FUN_0011ba4c(iVar1);
      }
    }
    lVar3 = (*DAT_001cb6e8)(iVar1);
    if (lVar3 != 0) {
      uVar2 = FUN_00112d60();
      FUN_00112aac(0,uVar2);
      FUN_00112aac(9,1);
    }
    sqlite3_mutex_leave(DAT_001cde40);
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}

