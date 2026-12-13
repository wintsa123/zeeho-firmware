// 功能：功能未能确认；可见对 no_options、builtin_error 的调用。
// rea decompile_all
// name: source_builtin
// address: 0x46ed28
// body: available
// range: 0x46ed28-0x46ef9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46ee80 to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 source_builtin(void)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  void *__ptr;
  char *__dest;
  char *pcVar6;
  
  iVar2 = no_options();
  plVar1 = loptend;
  if (iVar2 != 0) {
    return 0x102;
  }
  if (loptend == (long *)0x0) {
    builtin_error("filename argument required");
    builtin_usage();
    return 0x102;
  }
  pcVar6 = *(char **)loptend[1];
  if ((restricted != 0) && (pcVar4 = strchr(pcVar6,0x2f), pcVar4 != (char *)0x0)) {
    sh_restricted(pcVar6);
    return 1;
  }
  if ((posixly_correct == 0) || (pcVar4 = strchr(pcVar6,0x2f), pcVar4 == (char *)0x0)) {
    iVar2 = absolute_pathname(pcVar6);
    if (iVar2 == 0) {
      if ((source_uses_path != 0) &&
         (pcVar6 = (char *)find_path_file(*(undefined8 *)plVar1[1]), pcVar6 != (char *)0x0))
      goto LAB_0046ee94;
      pcVar6 = *(char **)plVar1[1];
      if (source_searches_cwd == 0) {
        __ptr = (void *)printable_filename(pcVar6,0);
        builtin_error("%s: file not found",__ptr);
        if (*(void **)plVar1[1] != __ptr) {
          free(__ptr);
        }
        if (posixly_correct == 0) {
          return 1;
        }
        if (interactive_shell != 0) {
          return 1;
        }
        if (executing_command_builtin == 0) {
          last_command_exit_value = 1;
                    /* WARNING: Subroutine does not return */
          jump_to_top_level(3);
        }
        return 1;
      }
    }
    else {
      pcVar6 = *(char **)plVar1[1];
    }
  }
  sVar5 = strlen(pcVar6);
  pcVar6 = (char *)xmalloc(sVar5 + 1);
  pcVar6 = strcpy(pcVar6,*(char **)plVar1[1]);
LAB_0046ee94:
  begin_unwind_frame("source");
  add_unwind_protect(xfree,pcVar6);
  if (*plVar1 != 0) {
    push_dollar_vars();
    add_unwind_protect(FUN_0046ece0,0);
    remember_args(*plVar1,1);
    if (debugging_mode != 0) {
      push_args(*plVar1);
    }
  }
  set_dollar_vars_unchanged();
  iVar2 = signal_is_trapped(0x41);
  if (iVar2 != 0) {
    iVar2 = signal_is_ignored(0x41);
    pcVar4 = DAT_004b7780;
    if (((iVar2 == 0) && (DAT_004b7780 != (char *)0x0)) && (function_trace_mode == 0)) {
      sVar5 = strlen(DAT_004b7780);
      __dest = (char *)xmalloc(sVar5 + 1);
      pcVar4 = strcpy(__dest,pcVar4);
      add_unwind_protect(xfree,pcVar4);
      add_unwind_protect(maybe_set_debug_trap,pcVar4);
      restore_default_signal(0x41);
    }
  }
  uVar3 = source_file(pcVar6,*plVar1 != 0);
  run_unwind_frame("source");
  return uVar3;
}

