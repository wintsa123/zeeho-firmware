// 功能：功能未能确认；可见对 begin_unwind_frame、unwind_protect_mem 的调用。
// rea decompile_all
// name: FUN_00418c70
// address: 0x418c70
// body: available
// range: 0x418c70-0x41906b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x418e9c to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00418c70(code *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int unaff_w27;
  
  if (param_4 == 0) {
    uVar6 = param_3 & 8;
    if ((param_3 >> 3 & 1) == 0) {
      pcVar5 = (char *)0x0;
LAB_00418d2c:
      if ((param_1 != source_builtin) && (param_1 != eval_builtin)) {
LAB_00418dd0:
        if (param_1 != unset_builtin) goto LAB_00418de0;
LAB_00418df0:
        if (param_4 != 0) goto LAB_00418e00;
      }
LAB_00418df4:
      begin_unwind_frame("builtin_env");
      goto LAB_00418e00;
    }
    if (((param_1 == eval_builtin) || (param_1 == command_builtin)) || (param_1 == source_builtin))
    {
      begin_unwind_frame("eval_builtin");
      unwind_protect_mem(&exit_immediately_on_error,4);
      unwind_protect_mem(&builtin_ignoring_errexit,4);
      iVar1 = signal_is_trapped(0x42);
      if (((iVar1 == 0) || (iVar1 = signal_is_ignored(0x42), pcVar5 = DAT_004b7788, iVar1 != 0)) ||
         (DAT_004b7788 == (char *)0x0)) {
        pcVar5 = (char *)0x0;
      }
      else {
        sVar3 = strlen(DAT_004b7788);
        pcVar4 = (char *)xmalloc(sVar3 + 1);
        pcVar5 = strcpy(pcVar4,pcVar5);
        add_unwind_protect(xfree,pcVar5);
        add_unwind_protect(set_error_trap,pcVar5);
        restore_default_signal(0x42);
      }
      unaff_w27 = builtin_ignoring_errexit;
      exit_immediately_on_error = 0;
      uVar6 = 1;
      builtin_ignoring_errexit = 1;
      goto LAB_00418d2c;
    }
    uVar6 = 0;
    pcVar5 = (char *)0x0;
    if (param_1 == unset_builtin) goto LAB_00418df4;
LAB_00418de0:
    if (param_1 == mapfile_builtin) goto LAB_00418df0;
    uVar7 = 0;
  }
  else {
    if (param_1 == source_builtin) {
      pcVar5 = (char *)0x0;
      uVar6 = 0;
    }
    else {
      pcVar5 = (char *)0x0;
      uVar6 = 0;
      if (param_1 != eval_builtin) goto LAB_00418dd0;
    }
LAB_00418e00:
    if (temporary_env != 0) {
      push_scope(8);
      if (param_4 == 0) {
        pcVar4 = "1";
        if ((param_3 & 0x800) != 0) {
          pcVar4 = (char *)0x0;
        }
        add_unwind_protect(pop_scope,pcVar4);
      }
      temporary_env = 0;
    }
    uVar7 = 1;
  }
  if (param_4 == 0) {
    if (param_1 == eval_builtin) {
      if ((0 < evalnest_max) && (evalnest_max <= evalnest)) {
        internal_error("eval: maximum eval nesting level exceeded (%d)");
        evalnest = 0;
LAB_00418e98:
                    /* WARNING: Subroutine does not return */
        jump_to_top_level(2);
      }
      unwind_protect_mem(&evalnest,4);
      evalnest = evalnest + 1;
    }
    else if (param_1 == source_builtin) {
      if ((0 < sourcenest_max) && (sourcenest_max <= sourcenest)) {
        internal_error("%s: maximum source nesting level exceeded (%d)",this_command_name);
        sourcenest = 0;
        goto LAB_00418e98;
      }
      unwind_protect_mem(&sourcenest,4);
      sourcenest = sourcenest + 1;
    }
  }
  if ((((posixly_correct != 0) && (param_4 == 0)) && (param_1 == return_builtin)) &&
     (temporary_env != 0)) {
    begin_unwind_frame("return_temp_env");
    add_unwind_protect(merge_temporary_env,0);
  }
  executing_builtin = executing_builtin + 1;
  executing_command_builtin = param_1 == command_builtin | executing_command_builtin;
  uVar2 = (*param_1)(*param_2);
  if (((posixly_correct != 0) && (param_4 == 0)) &&
     ((param_1 == return_builtin && (temporary_env != 0)))) {
    discard_unwind_frame("return_temp_env");
  }
  if (((param_4 ^ 1) & uVar7) != 0) {
    run_unwind_frame("builtin_env");
  }
  if (uVar6 != 0) {
    exit_immediately_on_error = errexit_flag;
    if (unaff_w27 != 0) {
      exit_immediately_on_error = 0;
    }
    builtin_ignoring_errexit = unaff_w27;
    if (pcVar5 != (char *)0x0) {
      set_error_trap(pcVar5);
      xfree(pcVar5);
    }
    discard_unwind_frame("eval_builtin");
  }
  return uVar2;
}

