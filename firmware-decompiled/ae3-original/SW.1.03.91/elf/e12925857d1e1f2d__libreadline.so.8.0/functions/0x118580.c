// 功能：功能未能确认。
// rea decompile_all
// name: rl_restore_state
// address: 0x118580
// body: available
// range: 0x118580-0x11873b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_restore_state(undefined4 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    rl_point = *param_1;
    rl_end = param_1[1];
    rl_mark = param_1[2];
    DAT_00153060 = *(undefined8 *)(param_1 + 4);
    rl_line_buffer_len = param_1[3];
    rl_undo_list = *(undefined8 *)(param_1 + 6);
    rl_prompt = *(undefined8 *)(param_1 + 8);
    rl_readline_state = (long)(int)param_1[10];
    rl_done = param_1[0xb];
    _rl_keymap = *(undefined **)(param_1 + 0xc);
    rl_last_func = *(undefined8 *)(param_1 + 0xe);
    rl_insert_mode = param_1[0x10];
    rl_editing_mode = param_1[0x11];
    rl_executing_keyseq = *(undefined8 *)(param_1 + 0x12);
    rl_key_sequence_length = param_1[0x14];
    rl_instream = *(undefined8 *)(param_1 + 0x16);
    rl_outstream = *(undefined8 *)(param_1 + 0x18);
    rl_pending_input = param_1[0x15];
    rl_executing_macro = *(undefined8 *)(param_1 + 0x1a);
    rl_catch_signals = param_1[0x1c];
    rl_catch_sigwinch = param_1[0x1d];
    rl_completion_entry_function = *(undefined8 *)(param_1 + 0x1e);
    rl_menu_completion_entry_function = *(undefined8 *)(param_1 + 0x20);
    rl_ignore_some_completions_function = *(undefined8 *)(param_1 + 0x22);
    rl_attempted_completion_function = *(undefined8 *)(param_1 + 0x24);
    rl_completer_word_break_characters = *(undefined8 *)(param_1 + 0x26);
    uVar1 = 0;
    rl_line_buffer = DAT_00153060;
  }
  return uVar1;
}

