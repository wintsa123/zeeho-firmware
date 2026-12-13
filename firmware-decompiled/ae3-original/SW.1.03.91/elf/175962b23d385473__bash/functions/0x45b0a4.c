// 功能：初始化 readline。
// rea decompile_all
// name: initialize_readline
// address: 0x45b0a4
// body: available
// range: 0x45b0a4-0x45b7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void initialize_readline(void)

{
  code *pcVar1;
  undefined2 local_8 [4];
  
  if (bash_readline_initialized == 0) {
    rl_terminal_name = get_string_value("TERM");
    rl_instream = stdin;
    rl_outstream = stderr;
    rl_readline_name = &DAT_00482ffb;
    rl_add_defun("shell-expand-line",FUN_00459f48,0xffffffff);
    rl_add_defun("history-expand-line",FUN_0045a38c,0xffffffff);
    rl_add_defun("magic-space",FUN_0045a3c0,0xffffffff);
    rl_add_defun("shell-forward-word",FUN_0045928c,0xffffffff);
    rl_add_defun("shell-backward-word",FUN_00459698,0xffffffff);
    rl_add_defun("shell-kill-word",&DAT_0045a494,0xffffffff);
    rl_add_defun("shell-backward-kill-word",&DAT_0045a430,0xffffffff);
    rl_add_defun("alias-expand-line",FUN_0045a358,0xffffffff);
    rl_add_defun("history-and-alias-expand-line",FUN_0045a300,0xffffffff);
    rl_add_defun("insert-last-argument",rl_yank_last_arg,0xffffffff);
    rl_add_defun("operate-and-get-next",FUN_00459040,0xffffffff);
    rl_add_defun("display-shell-version",FUN_00458ff8,0xffffffff);
    rl_add_defun("edit-and-execute-command",&DAT_00457c08,0xffffffff);
    rl_add_defun("complete-into-braces",bash_brace_completion,0xffffffff);
    rl_add_defun("complete-filename",FUN_0045a6fc,0xffffffff);
    rl_add_defun("possible-filename-completions",&DAT_0045a6f4,0xffffffff);
    rl_add_defun("complete-username",FUN_004589d0,0xffffffff);
    rl_add_defun("possible-username-completions",&DAT_0045a560,0xffffffff);
    rl_add_defun("complete-hostname",FUN_004589ac,0xffffffff);
    rl_add_defun("possible-hostname-completions",&DAT_0045a570,0xffffffff);
    rl_add_defun("complete-variable",FUN_00458988,0xffffffff);
    rl_add_defun("possible-variable-completions",&DAT_0045a580,0xffffffff);
    rl_add_defun("complete-command",FUN_00458964,0xffffffff);
    rl_add_defun("possible-command-completions",&DAT_0045a590,0xffffffff);
    rl_add_defun("glob-complete-word",FUN_0045a5b0,0xffffffff);
    rl_add_defun("glob-expand-word",&DAT_0045a5a0,0xffffffff);
    rl_add_defun("glob-list-expansions",&DAT_0045a550,0xffffffff);
    rl_add_defun("dynamic-complete-history",FUN_0045870c,0xffffffff);
    rl_add_defun("dabbrev-expand",FUN_00458414,0xffffffff);
    if (((uint)rl_readline_state >> 1 & 1) == 0) {
      rl_initialize();
    }
    rl_bind_key_if_unbound_in_map(5,FUN_00459f48,emacs_meta_keymap);
    rl_bind_key_if_unbound_in_map(0x5e,FUN_0045a38c,emacs_meta_keymap);
    rl_bind_key_if_unbound_in_map(0xf,FUN_00459040,emacs_standard_keymap);
    rl_bind_key_if_unbound_in_map(0x16,FUN_00458ff8,emacs_ctlx_keymap);
    local_8[0] = 10;
    pcVar1 = (code *)rl_function_of_keyseq(local_8,emacs_meta_keymap,0);
    if (pcVar1 == rl_vi_editing_mode) {
      rl_unbind_key_in_map(10,emacs_meta_keymap);
    }
    local_8[0] = CONCAT11(local_8[0]._1_1_,0xd);
    pcVar1 = (code *)rl_function_of_keyseq(local_8,emacs_meta_keymap,0);
    if (pcVar1 == rl_vi_editing_mode) {
      rl_unbind_key_in_map(0xd,emacs_meta_keymap);
    }
    rl_unbind_key_in_map(5,vi_movement_keymap);
    rl_bind_key_if_unbound_in_map(0x7b,bash_brace_completion,emacs_meta_keymap);
    rl_bind_key_if_unbound_in_map(0x2f,FUN_0045a6fc,emacs_meta_keymap);
    rl_bind_key_if_unbound_in_map(0x2f,&DAT_0045a6f4,emacs_ctlx_keymap);
    local_8[0] = 0x7e;
    pcVar1 = (code *)rl_function_of_keyseq(local_8,emacs_meta_keymap,0);
    if ((pcVar1 == (code *)0x0) || (pcVar1 == rl_tilde_expand)) {
      rl_bind_keyseq_in_map(local_8,FUN_004589d0,emacs_meta_keymap);
    }
    rl_bind_key_if_unbound_in_map(0x7e,&DAT_0045a560,emacs_ctlx_keymap);
    rl_bind_key_if_unbound_in_map(0x40,FUN_004589ac,emacs_meta_keymap);
    rl_bind_key_if_unbound_in_map(0x40,&DAT_0045a570,emacs_ctlx_keymap);
    rl_bind_key_if_unbound_in_map(0x24,FUN_00458988,emacs_meta_keymap);
    rl_bind_key_if_unbound_in_map(0x24,&DAT_0045a580,emacs_ctlx_keymap);
    rl_bind_key_if_unbound_in_map(0x21,FUN_00458964,emacs_meta_keymap);
    rl_bind_key_if_unbound_in_map(0x21,&DAT_0045a590,emacs_ctlx_keymap);
    rl_bind_key_if_unbound_in_map(0x67,FUN_0045a5b0,emacs_meta_keymap);
    rl_bind_key_if_unbound_in_map(0x2a,&DAT_0045a5a0,emacs_ctlx_keymap);
    rl_bind_key_if_unbound_in_map(0x67,&DAT_0045a550,emacs_ctlx_keymap);
    local_8[0] = 9;
    pcVar1 = (code *)rl_function_of_keyseq(local_8,emacs_meta_keymap,0);
    if ((pcVar1 == (code *)0x0) || (pcVar1 == rl_tab_insert)) {
      rl_bind_key_in_map(9,FUN_0045870c,emacs_meta_keymap);
    }
    rl_attempted_completion_function = FUN_0045b7c8;
    set_directory_hook();
    rl_filename_rewrite_hook = FUN_00458124;
    rl_filename_stat_hook = FUN_00457fb4;
    rl_ignore_some_completions_function = FUN_00457e6c;
    rl_bind_key_if_unbound_in_map(5,&DAT_00457c08,emacs_ctlx_keymap);
    rl_bind_key_if_unbound_in_map(0x76,&DAT_00459d90,vi_movement_keymap);
    rl_bind_key_if_unbound_in_map(0x40,FUN_004579e4,vi_movement_keymap);
    rl_bind_key_in_map(0x5c,FUN_0045a718,vi_movement_keymap);
    rl_bind_key_in_map(0x2a,FUN_0045a718,vi_movement_keymap);
    rl_bind_key_in_map(0x3d,FUN_0045a718,vi_movement_keymap);
    rl_completer_quote_characters = &DAT_0048325d;
    enable_hostname_completion(perform_hostname_completion);
    rl_filename_quote_characters = &DAT_00482eca;
    FUN_00459234();
    rl_filename_quoting_function = FUN_0045772c;
    rl_filename_dequoting_function = FUN_004574c0;
    rl_char_is_quoted_p = char_is_quoted;
    bash_readline_initialized = 1;
  }
  return;
}

