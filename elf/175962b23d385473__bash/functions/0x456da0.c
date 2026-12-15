// 功能：功能未能确认；可见对 history_delimiting_chars、strlen 的调用。
// rea decompile_all
// name: bash_add_history
// address: 0x456da0
// body: available
// range: 0x456da0-0x456f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x456f24 to 0x417f80 <EXTERNAL>::using_history (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bash_add_history(char *param_1)

{
  int iVar1;
  size_t sVar2;
  long *plVar3;
  size_t sVar4;
  undefined8 uVar5;
  long lVar6;
  char *__s;
  char *pcVar7;
  
  if ((command_oriented_history != 0) && (1 < current_command_line_count)) {
    if ((parser_state >> 0x11 & 1) == 0) {
      if (literal_history == 0) goto LAB_00456f2c;
LAB_00456f3c:
      __s = "\n";
    }
    else if (literal_history == 0) {
LAB_00456f2c:
      __s = (char *)history_delimiting_chars(param_1);
    }
    else {
      if (current_command_line_count == 2) goto LAB_00456f3c;
      sVar2 = strlen(param_1);
      __s = "";
      if (param_1[sVar2 - 1] != '\n') {
        __s = "\n";
      }
    }
    using_history();
    plVar3 = (long *)previous_history();
    if (plVar3 != (long *)0x0) {
      pcVar7 = (char *)*plVar3;
      sVar2 = strlen(pcVar7);
      iVar1 = (int)sVar2;
      if (DAT_004af920 == 0) {
        lVar6 = (long)iVar1 + -1;
        if ((pcVar7[lVar6] == '\\') && (pcVar7[(long)iVar1 + -2] != '\\')) {
          __s = "";
          iVar1 = iVar1 + -1;
          pcVar7[lVar6] = '\0';
        }
      }
      if (((DAT_004af920 == 0) && (*(char *)(*plVar3 + (long)iVar1 + -1) == '\n')) && (*__s == ';'))
      {
        __s = __s + 1;
      }
      sVar2 = strlen(param_1);
      sVar4 = strlen(__s);
      pcVar7 = (char *)xmalloc(sVar2 + sVar4 + (long)(iVar1 + 1));
      iVar1 = sprintf(pcVar7,"%s%s%s",(char *)*plVar3,__s,param_1);
      uVar5 = where_history(iVar1);
      lVar6 = replace_history_entry(uVar5,pcVar7,plVar3[2]);
      free(pcVar7);
      if (lVar6 != 0) {
        free_history_entry(lVar6);
      }
      goto LAB_00456f14;
    }
  }
  hist_last_line_added = 1;
  hist_last_line_pushed = 0;
  add_history(param_1);
  history_lines_this_session = history_lines_this_session + 1;
LAB_00456f14:
  using_history();
  return;
}

