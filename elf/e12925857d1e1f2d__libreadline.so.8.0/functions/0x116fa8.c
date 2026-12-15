// 功能：功能未能确认；可见对 _rl_enable_meta_key、rl_vi_insertion_mode 的调用。
// rea decompile_all
// name: readline_internal_setup
// address: 0x116fa8
// body: available
// range: 0x116fa8-0x117143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1170e8 to 0x116620 _rl_signal_handler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void readline_internal_setup(void)

{
  char *__s;
  
  _rl_in_stream = rl_instream;
  _rl_out_stream = rl_outstream;
  if ((rl_readline_state & 4 & (long)_rl_enable_meta) != 0) {
    _rl_enable_meta_key();
  }
  if (rl_startup_hook != (code *)0x0) {
    (*rl_startup_hook)();
  }
  if (rl_editing_mode == 0) {
    rl_vi_insertion_mode(1,0x69);
  }
  else if (_rl_show_mode_in_prompt != 0) {
    _rl_reset_prompt();
  }
  if (_rl_echoing_p == 0) {
    if ((code *)rl_redisplay_function == rl_redisplay) {
      if ((rl_prompt != 0) && (rl_already_prompted == 0)) {
        __s = (char *)_rl_strip_prompt();
        fputs(__s,_rl_out_stream);
        fflush(_rl_out_stream);
        xfree(__s);
      }
      goto LAB_001170b4;
    }
  }
  if ((rl_prompt == 0) || (rl_already_prompted == 0)) {
    rl_on_new_line();
  }
  else {
    rl_on_new_line_with_prompt();
  }
  (*(code *)rl_redisplay_function)();
LAB_001170b4:
  if (rl_pre_input_hook != (code *)0x0) {
    (*rl_pre_input_hook)();
  }
  if (_rl_caught_signal == 0) {
    return;
  }
  _rl_signal_handler(_rl_caught_signal);
  return;
}

