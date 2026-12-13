// 功能：重置 shopt_options。
// rea decompile_all
// name: reset_shopt_options
// address: 0x4710a8
// body: available
// range: 0x4710a8-0x4711f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void reset_shopt_options(void)

{
  cdspelling = 0;
  cdable_vars = 0;
  autocd = 0;
  check_hashed_filenames = 0;
  check_window_size = 0;
  glob_dot_filenames = 0;
  allow_null_glob_expansion = 0;
  no_exit_on_failed_exec = 0;
  expand_aliases = 0;
  extended_quote = 1;
  fail_glob_expansion = 0;
  glob_asciirange = 0;
  glob_star = 0;
  gnu_error_format = 0;
  hup_on_exit = 0;
  inherit_errexit = 0;
  interactive_comments = 1;
  lastpipe_opt = 0;
  mail_warning = 0;
  match_ignore_case = 0;
  glob_ignore_case = 0;
  print_shift_error = 0;
  promptvars = 1;
  source_uses_path = 1;
  check_jobs_at_exit = 0;
  extended_glob = 0;
  literal_history = 0;
  force_append_history = 0;
  command_oriented_history = 1;
  complete_fullquote = 1;
  force_fignore = 1;
  history_reediting = 0;
  hist_verify = 0;
  perform_hostname_completion = 1;
  dircomplete_expand = 0;
  dircomplete_spelling = 0;
  no_empty_command_completion = 0;
  prog_completion_enabled = 1;
  xpg_echo = 0;
  DAT_004b2a1c = login_shell;
  return;
}

