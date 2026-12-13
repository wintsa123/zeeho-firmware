// 功能：解析 command。
// rea decompile_all
// name: parse_command
// address: 0x41d34c
// body: available
// range: 0x41d34c-0x41d427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 parse_command(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  void *pvVar4;
  void *__ptr;
  
  need_here_doc = 0;
  run_pending_traps();
  if (((interactive != 0) && (bash_input != 3)) && (iVar1 = parser_expanding_alias(), iVar1 == 0)) {
    lVar3 = get_string_value("PROMPT_COMMAND");
    if (lVar3 != 0) {
      execute_variable_command(lVar3,"PROMPT_COMMAND");
    }
    if (running_under_emacs == 2) {
      pvVar4 = (void *)get_string_value(&DAT_00480deb);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)get_working_directory("eterm");
        __ptr = pvVar4;
      }
      else {
        __ptr = (void *)0x0;
      }
      fprintf(stderr,"\x1a/%s\n",pvVar4);
      free(__ptr);
    }
  }
  current_command_line_count = 0;
  uVar2 = yyparse();
  if (need_here_doc != 0) {
    gather_here_documents();
  }
  return uVar2;
}

