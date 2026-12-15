// 功能：功能未能确认；可见对 rl_get_next_history、history_list 的调用。
// rea decompile_all
// name: rl_get_previous_history
// address: 0x134504
// body: available
// range: 0x134504-0x1345db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134528 to 0x1164e0 rl_get_next_history (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_get_previous_history(int param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  if (param_1 < 0) {
    uVar1 = rl_get_next_history(-param_1);
    return uVar1;
  }
  if (param_1 == 0) {
    return 0;
  }
  lVar2 = history_list();
  if (lVar2 == 0) {
    return 0;
  }
  if (_rl_history_saved_point == -1) {
    iVar4 = rl_point;
    if (rl_point == 0) {
      if (rl_end == 0) goto LAB_0013456c;
    }
    else if (rl_point == rl_end) {
      iVar4 = -1;
    }
    _rl_history_saved_point = iVar4;
  }
LAB_0013456c:
  rl_maybe_save_line();
  rl_maybe_replace_line();
  lVar2 = 0;
  do {
    lVar3 = previous_history();
    if (lVar3 == 0) break;
    param_1 = param_1 + -1;
    lVar2 = lVar3;
  } while (param_1 != 0);
  if ((lVar3 == 0 && lVar2 != 0) || (lVar2 = lVar3, lVar3 != 0)) {
    rl_replace_from_history(lVar2,0);
    FUN_00133a78();
    return 0;
  }
  rl_maybe_unsave_line();
  rl_ding();
  return 0;
}

