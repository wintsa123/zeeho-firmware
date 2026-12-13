// 功能：功能未能确认；可见对 rl_newline、using_history 的调用。
// rea decompile_all
// name: FUN_00457a44
// address: 0x457a44
// body: available
// range: 0x457a44-0x457c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00457a44(int param_1,undefined8 param_2,int param_3,char *param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined4 uVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_e8 [232];
  
  uVar2 = rl_readline_state;
  saved_command_line_count = current_command_line_count;
  rl_newline(1);
  if (rl_explicit_arg == 0) {
    using_history();
    current_command_line_count = current_command_line_count + 1;
    bash_add_history(rl_line_buffer);
    current_command_line_count = 0;
    bash_add_history(&DAT_00492f93);
    history_lines_this_session = history_lines_this_session + 1;
    using_history();
    sVar5 = strlen(param_4);
    pcVar6 = (char *)xmalloc(sVar5 + 1);
    pcVar6 = strcpy(pcVar6,param_4);
  }
  else {
    sVar5 = strlen(param_4);
    pcVar6 = (char *)xmalloc(sVar5 + 8);
    sprintf(pcVar6,"%s %d",param_4,param_1);
  }
  pcVar7 = (char *)rl_variable_value("input-meta");
  if ((*pcVar7 == 'o') && (pcVar7[1] == 'n')) {
    bVar3 = pcVar7[2] == '\0';
  }
  else {
    bVar3 = false;
  }
  if (rl_deprep_term_function != (code *)0x0) {
    (*rl_deprep_term_function)();
  }
  save_parser_state(auStack_e8);
  puVar1 = &DAT_00494acf;
  if (param_3 != 0) {
    puVar1 = &DAT_00482e4c;
  }
  uVar4 = parse_and_execute(pcVar6,puVar1,4);
  restore_parser_state(auStack_e8);
  if (rl_prep_term_function != (code *)0x0) {
    (*rl_prep_term_function)(bVar3);
  }
  rl_readline_state = (long)(int)uVar2;
  current_command_line_count = saved_command_line_count;
  *rl_line_buffer = 0;
  rl_end = 0;
  rl_point = 0;
  rl_done = 0;
  rl_forced_update_display();
  return uVar4;
}

