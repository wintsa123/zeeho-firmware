// 功能：功能未能确认；可见对 strcmp、sh_contains_quotes 的调用。
// rea decompile_all
// name: FUN_004603c0
// address: 0x4603c0
// body: available
// range: 0x4603c0-0x46051b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x460458 to 0x417b10 <EXTERNAL>::rl_filename_completion_function (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004603c0(code *param_1,int param_2)

{
  code cVar1;
  code *pcVar2;
  int iVar3;
  size_t sVar4;
  char *__dest;
  
  if (param_2 != 0) goto LAB_00460444;
  if (DAT_004b2880 != (char *)0x0) {
    free(DAT_004b2880);
  }
  if ((((rl_readline_state & 0x4000) != 0 || this_shell_builtin != compgen_builtin) ||
      (rl_completion_found_quote != 0)) || (rl_filename_dequoting_function == (code *)0x0)) {
    if (((rl_readline_state & 0x4000) != 0 && this_shell_builtin == compgen_builtin) &&
       (pcomp_curtxt != (code *)0x0)) {
      if (*pcomp_curtxt == (code)0x0) {
        if (param_1 != (code *)0x0) {
          cVar1 = *param_1;
          pcVar2 = rl_filename_dequoting_function;
          if (((cVar1 != (code)0x27 && cVar1 != (code)0x22) || (param_1[1] != cVar1)) ||
             (param_1[2] != (code)0x0)) goto joined_r0x004604e0;
          if (rl_filename_dequoting_function != (code *)0x0) goto LAB_00460430;
        }
      }
      else {
        pcVar2 = param_1;
        if (rl_filename_dequoting_function != (code *)0x0) {
joined_r0x004604e0:
          if (((pcVar2 != (code *)0x0) &&
              (((*pcomp_curtxt != *param_1 ||
                (iVar3 = strcmp((char *)pcomp_curtxt,(char *)param_1), iVar3 != 0)) &&
               (variable_context != 0)))) && (iVar3 = sh_contains_quotes(param_1), iVar3 != 0))
          goto LAB_00460430;
        }
      }
    }
    sVar4 = strlen((char *)param_1);
    __dest = (char *)xmalloc(sVar4 + 1);
    DAT_004b2880 = strcpy(__dest,(char *)param_1);
  }
  else {
LAB_00460430:
    DAT_004b2880 = (char *)(*rl_filename_dequoting_function)(param_1,rl_completion_quote_character);
  }
LAB_00460444:
  rl_filename_completion_function(DAT_004b2880,param_2);
  return;
}

