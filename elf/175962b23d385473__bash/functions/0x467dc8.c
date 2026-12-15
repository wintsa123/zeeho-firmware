// 功能：功能未能确认；可见对 get_exitstat、bash_logout 的调用。
// rea decompile_all
// name: FUN_00467dc8
// address: 0x467dc8
// body: available
// range: 0x467dc8-0x467f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x467f18 to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00467dc8(long param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *__s;
  long lVar3;
  long lVar4;
  
  if ((((interactive == 0) || (last_shell_builtin == exit_builtin)) ||
      (last_shell_builtin == logout_builtin)) || (last_shell_builtin == jobs_builtin)) {
LAB_00467eec:
    if ((running_trap == 1) && (param_1 == 0)) {
      uVar2 = trap_saved_exit_value;
    }
    else {
      uVar2 = get_exitstat();
    }
    bash_logout();
    last_command_exit_value = uVar2;
                    /* WARNING: Subroutine does not return */
    jump_to_top_level(3);
  }
  cVar1 = '\0';
  for (lVar3 = 0; (int)lVar3 < DAT_004a7f8c; lVar3 = lVar3 + 1) {
    lVar4 = *(long *)(jobs + lVar3 * 8);
    if (lVar4 == 0) {
LAB_00467eac:
      if (((check_jobs_at_exit != 0) && (cVar1 == '\0')) && (lVar4 != 0)) {
        cVar1 = *(int *)(lVar4 + 0x14) == 1;
      }
    }
    else {
      if (*(int *)(lVar4 + 0x14) != 2) goto LAB_00467eac;
      cVar1 = '\x02';
    }
  }
  if (cVar1 == '\x02') {
    __s = "There are stopped jobs.\n";
  }
  else {
    if (cVar1 != '\x01') goto LAB_00467eec;
    __s = "There are running jobs.\n";
  }
  fputs(__s,stderr);
  if (check_jobs_at_exit != 0) {
    list_all_jobs(0);
  }
  last_shell_builtin = exit_builtin;
  this_shell_builtin = exit_builtin;
  return 1;
}

