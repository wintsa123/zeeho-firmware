// 功能：功能未能确认；可见对 indirection_level_string、fputs 的调用。
// rea decompile_all
// name: xtrace_print_cond_term
// address: 0x42a2c8
// body: available
// range: 0x42a2c8-0x42a423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42a3ac to 0x418260 <EXTERNAL>::fflush (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int xtrace_print_cond_term(int param_1,int param_2,undefined8 *param_3,char *param_4,char *param_5)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  __stream = xtrace_fp;
  if (xtrace_fp == (FILE *)0x0) {
    __stream = stderr;
  }
  command_string_index = 0;
  xtrace_fp = __stream;
  __s = (char *)indirection_level_string();
  fputs(__s,__stream);
  fputs("[[ ",xtrace_fp);
  if (param_2 != 0) {
    fputs("! ",xtrace_fp);
  }
  if (param_1 == 3) {
    fprintf(xtrace_fp,"%s ",*param_3);
    if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
      param_4 = "\'\'";
    }
  }
  else {
    if (param_1 != 4) goto LAB_0042a380;
    if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
      param_4 = "\'\'";
    }
    fputs(param_4,xtrace_fp);
    fprintf(xtrace_fp," %s ",*param_3);
    if ((param_5 == (char *)0x0) || (param_4 = param_5, *param_5 == '\0')) {
      param_4 = "\'\'";
    }
  }
  fputs(param_4,xtrace_fp);
LAB_0042a380:
  fputs(" ]]\n",xtrace_fp);
  iVar1 = fflush(xtrace_fp);
  return iVar1;
}

