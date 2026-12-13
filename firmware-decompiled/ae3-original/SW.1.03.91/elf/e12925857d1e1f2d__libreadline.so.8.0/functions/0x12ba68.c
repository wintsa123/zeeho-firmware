// 功能：功能未能确认；可见对 rl_crlf、_rl_move_vert 的调用。
// rea decompile_all
// name: _rl_redisplay_after_sigwinch
// address: 0x12ba68
// body: available
// range: 0x12ba68-0x12bb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12bb14 to 0x128914 FUN_00128914 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12bb48 to 0x115520 rl_forced_update_display (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _rl_redisplay_after_sigwinch(void)

{
  long lVar1;
  char *pcVar2;
  
  if (_rl_term_cr == 0) {
    rl_crlf();
  }
  else {
    _rl_move_vert(_rl_vis_botlin);
    tputs(_rl_term_cr,1,_rl_output_character_function);
    _rl_last_c_pos = 0;
    if (_rl_term_clreol == 0) {
      FUN_00127348(_rl_screenwidth);
      lVar1 = _rl_term_cr;
    }
    else {
      lVar1 = _rl_term_clreol;
    }
    tputs(lVar1,1,_rl_output_character_function);
    if (0 < _rl_last_v_pos) {
      _rl_move_vert(0);
    }
  }
  pcVar2 = strrchr(rl_display_prompt,10);
  if (pcVar2 == (char *)0x0) {
    rl_forced_update_display();
    return;
  }
  FUN_00128914(pcVar2 + 1);
  return;
}

