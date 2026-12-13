// 功能：功能未能确认；可见对 restore_token_state、restore_pipestatus_array 的调用。
// rea decompile_all
// name: restore_parser_state
// address: 0x4263f0
// body: available
// range: 0x4263f0-0x426513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void restore_parser_state(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  parser_state = *param_1;
  if (*(long *)(param_1 + 2) != 0) {
    restore_token_state();
    free(*(void **)(param_1 + 2));
  }
  DAT_004af868 = param_1[7];
  current_command_line_count = param_1[0xc];
  eof_encountered = param_1[8];
  prompt_string_pointer = *(undefined8 *)(param_1 + 10);
  remember_on_history = param_1[0xd];
  history_expansion_inhibited = param_1[0xe];
  last_command_exit_value = param_1[0xf];
  restore_pipestatus_array(*(undefined8 *)(param_1 + 0x10));
  last_shell_builtin = *(undefined8 *)(param_1 + 0x12);
  here_doc_first_line = param_1[0x19];
  this_shell_builtin = *(undefined8 *)(param_1 + 0x14);
  expand_aliases = param_1[0x16];
  echo_input_at_read = param_1[0x17];
  need_here_doc = param_1[0x18];
  if (need_here_doc == 0) {
    DAT_004af898 = 0;
  }
  else {
    memcpy(&DAT_004af898,param_1 + 0x1a,0x80);
  }
  if (DAT_004af980 != (void *)0x0) {
    free(DAT_004af980);
  }
  DAT_004af980 = (void *)*(undefined8 *)(param_1 + 4);
  DAT_004af970 = param_1[6];
  return;
}

