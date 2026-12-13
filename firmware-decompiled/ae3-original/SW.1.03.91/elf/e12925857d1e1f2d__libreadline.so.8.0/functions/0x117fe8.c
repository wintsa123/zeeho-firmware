// 功能：功能未能确认；可见对 xmalloc、sh_get_env_value 的调用。
// rea decompile_all
// name: rl_initialize
// address: 0x117fe8
// body: available
// range: 0x117fe8-0x118317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rl_initialize(void)

{
  undefined *puVar1;
  
  if (DAT_0015306c == 0) {
    rl_readline_state = rl_readline_state | 1;
    if (rl_instream == 0) {
      rl_instream = _stdin;
    }
    if (rl_outstream == 0) {
      rl_outstream = _stdout;
    }
    _rl_in_stream = rl_instream;
    _rl_out_stream = rl_outstream;
    if (rl_line_buffer == 0) {
      rl_line_buffer_len = 0x100;
      rl_line_buffer = xmalloc(0x100);
    }
    if (rl_terminal_name == (char *)0x0) {
      rl_terminal_name = sh_get_env_value("TERM");
    }
    _rl_init_terminal_io(rl_terminal_name);
    if (_rl_bind_stty_chars != 0) {
      rl_tty_set_default_bindings(_rl_keymap);
    }
    rl_initialize_funmap();
    _rl_init_eightbit();
    rl_read_init_file(0);
    if ((_rl_horizontal_scroll_mode != 0) && (_rl_term_autowrap != 0)) {
      _rl_screenwidth = _rl_screenwidth + -1;
      _rl_screenchars = _rl_screenchars - _rl_screenheight;
    }
    rl_set_keymap_from_edit_mode();
    FUN_00116d7c(&emacs_standard_keymap);
    FUN_00116d7c(vi_movement_keymap);
    if (vi_movement_keymap[0x1b0] == '\x01') {
      rl_bind_keyseq_in_map(&DAT_00139b58,0,vi_movement_keymap);
    }
    FUN_00116d7c(&vi_insertion_keymap);
    puVar1 = _rl_keymap;
    _rl_keymap = &emacs_standard_keymap;
    rl_bind_keyseq_if_unbound(&DAT_00139b5a,rl_bracketed_paste_begin);
    _rl_keymap = &vi_insertion_keymap;
    rl_bind_keyseq_if_unbound(&DAT_00139b5a,rl_bracketed_paste_begin);
    if (rl_completer_word_break_characters == (undefined *)0x0) {
      rl_completer_word_break_characters = rl_basic_word_break_characters;
    }
    _rl_keymap = puVar1;
    if ((_rl_colored_stats != 0) || (_rl_colored_completion_prefix != 0)) {
      _rl_parse_colors();
    }
    _rl_executing_keyseq_size = 0x10;
    rl_executing_keyseq = malloc(0x10);
    if (rl_executing_keyseq != (undefined1 *)0x0) {
      *rl_executing_keyseq = 0;
    }
    DAT_0015306c = DAT_0015306c + 1;
    rl_readline_state = rl_readline_state & 0xfffffffffffffffe | 2;
  }
  else {
    _rl_init_locale();
  }
  _rl_init_line_state();
  rl_done = 0;
  rl_readline_state = rl_readline_state & 0xfffffffffdffffff;
  _rl_start_using_history();
  rl_reset_line_state();
  rl_last_func = 0;
  _rl_parsing_conditionalized_out = 0;
  if (rl_editing_mode == 0) {
    _rl_vi_initialize_line();
  }
  _rl_set_insert_mode(1);
  return 0;
}

