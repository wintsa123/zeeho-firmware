// 功能：功能未能确认；可见对 internal_error、jump_to_top_level 的调用。
// rea decompile_all
// name: FUN_0042ee40
// address: 0x42ee40
// body: available
// range: 0x42ee40-0x42f4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42eea4 to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042ee40(undefined8 *param_1,undefined8 *param_2,uint param_3,undefined8 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char *__dest;
  size_t sVar9;
  char *pcVar10;
  void *__ptr;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *__s;
  char *__s_00;
  
  if ((0 < funcnest_max) && (funcnest_max <= funcnest)) {
    internal_error("%s: maximum function nesting level exceeded (%d)",*param_1);
    funcnest = 0;
                    /* WARNING: Subroutine does not return */
    jump_to_top_level(2);
  }
  lVar3 = find_variable("FUNCNAME");
  if ((lVar3 == 0) || ((*(uint *)(lVar3 + 0x28) >> 2 & 1) == 0)) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined8 *)(lVar3 + 8);
  }
  lVar4 = find_variable("BASH_SOURCE");
  if ((lVar4 == 0) || ((*(uint *)(lVar4 + 0x28) >> 2 & 1) == 0)) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined8 *)(lVar4 + 8);
  }
  lVar5 = find_variable("BASH_LINENO");
  if ((lVar5 == 0) || ((*(uint *)(lVar5 + 0x28) >> 2 & 1) == 0)) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined8 *)(lVar5 + 8);
  }
  lVar6 = copy_command(param_1[1]);
  if ((lVar6 != 0) && ((param_3 >> 3 & 1) != 0)) {
    *(uint *)(lVar6 + 4) = *(uint *)(lVar6 + 4) | 8;
  }
  lVar7 = sh_getopt_save_istate();
  if (param_6 == 0) {
    begin_unwind_frame("function_calling");
    push_context(*param_1,0,temporary_env);
    add_unwind_protect(&LAB_0042b6fc,lVar7);
    add_unwind_protect(pop_context,0);
    unwind_protect_mem(&line_number,4);
    unwind_protect_mem(&line_number_for_err_trap,4);
    unwind_protect_mem(&DAT_004b0ccc,4);
    unwind_protect_mem(&return_catch_flag,4);
    unwind_protect_mem(return_catch,0x138);
    add_unwind_protect(dispose_command,lVar6);
    unwind_protect_mem(&this_shell_function,8);
    unwind_protect_mem(&funcnest,4);
    unwind_protect_mem(&loop_level,4);
  }
  else {
    push_context(*param_1,1,temporary_env);
  }
  temporary_env = 0;
  this_shell_function = param_1;
  make_funcname_visible(1);
  iVar1 = signal_is_trapped(0x41);
  if ((iVar1 == 0) || (iVar1 = signal_is_ignored(0x41), iVar1 != 0)) {
    pcVar10 = (char *)0x0;
  }
  else {
    pcVar10 = DAT_004b7780;
  }
  iVar1 = signal_is_trapped(0x42);
  if ((iVar1 == 0) || (iVar1 = signal_is_ignored(0x42), iVar1 != 0)) {
    __s_00 = (char *)0x0;
  }
  else {
    __s_00 = DAT_004b7788;
  }
  iVar1 = signal_is_trapped(0x43);
  if ((iVar1 == 0) || (iVar1 = signal_is_ignored(0x43), iVar1 != 0)) {
    __s = (char *)0x0;
  }
  else {
    __s = DAT_004b7790;
  }
  if (((pcVar10 != (char *)0x0) && ((*(uint *)(param_1 + 5) >> 7 & 1) == 0)) &&
     (function_trace_mode == 0)) {
    if (param_6 == 0) {
      sVar9 = strlen(pcVar10);
      __dest = (char *)xmalloc(sVar9 + 1);
      strcpy(__dest,pcVar10);
      add_unwind_protect(xfree,__dest);
      add_unwind_protect(maybe_set_debug_trap,__dest);
    }
    restore_default_signal(0x41);
  }
  if ((__s_00 != (char *)0x0) && (error_trace_mode == 0)) {
    if (param_6 == 0) {
      sVar9 = strlen(__s_00);
      pcVar10 = (char *)xmalloc(sVar9 + 1);
      strcpy(pcVar10,__s_00);
      add_unwind_protect(xfree,pcVar10);
      add_unwind_protect(maybe_set_error_trap,pcVar10);
    }
    restore_default_signal(0x42);
  }
  if ((__s != (char *)0x0) &&
     ((iVar1 = signal_in_progress(0x41), iVar1 != 0 ||
      (((*(uint *)(param_1 + 5) >> 7 & 1) == 0 && (function_trace_mode == 0)))))) {
    if (param_6 == 0) {
      sVar9 = strlen(__s);
      pcVar10 = (char *)xmalloc(sVar9 + 1);
      strcpy(pcVar10,__s);
      add_unwind_protect(xfree,pcVar10);
      add_unwind_protect(maybe_set_return_trap,pcVar10);
    }
    restore_default_signal(0x43);
  }
  funcnest = funcnest + 1;
  lVar8 = find_function_def(*this_shell_function);
  if (lVar8 == 0) {
    puVar12 = &DAT_00492f93;
  }
  else {
    puVar12 = *(undefined1 **)(lVar8 + 0x18);
  }
  array_rshift(uVar13,1,*this_shell_function);
  array_rshift(uVar15,1,puVar12);
  iVar1 = executing_line_number();
  __ptr = (void *)itos((long)iVar1);
  array_rshift(uVar14,1,__ptr);
  free(__ptr);
  puVar11 = (undefined8 *)xmalloc(0x30);
  *puVar11 = uVar13;
  puVar11[1] = lVar3;
  puVar11[2] = uVar15;
  puVar11[3] = lVar4;
  puVar11[4] = uVar14;
  puVar11[5] = lVar5;
  if (param_6 == 0) {
    add_unwind_protect(restore_funcarray_state,puVar11);
  }
  remember_args(*param_2,1);
  if ((debugging_mode != 0) && (push_args(*param_2), param_6 == 0)) {
    add_unwind_protect(pop_args,0);
  }
  line_number = *(undefined4 *)(lVar6 + 8);
  DAT_004b0ccc = line_number;
  if (param_6 != 0) {
    stop_pipeline(param_5,0);
  }
  if (0x2b < shell_compatibility_level) {
    loop_level = 0;
  }
  from_return_trap = 0;
  return_catch_flag = return_catch_flag + 1;
  iVar2 = __sigsetjmp(return_catch,0);
  iVar1 = return_catch_value;
  uVar13 = DAT_004b0cb0;
  if (iVar2 == 0) {
    DAT_004b0ca8 = 1;
    iVar1 = run_debug_trap();
    if ((debugging_mode == 0) || (iVar1 == 0)) {
      DAT_004b0ca8 = 0;
      DAT_004b0cb0 = uVar13;
      iVar1 = execute_command_internal(lVar6,0,0xffffffff,0xffffffff,param_4);
      uVar13 = DAT_004b0cb0;
      run_return_trap();
      DAT_004b0cb0 = uVar13;
    }
    DAT_004b0ca8 = 0;
  }
  else {
    if (from_return_trap == 0) {
      run_return_trap();
    }
    DAT_004b0cb0 = uVar13;
  }
  lVar3 = find_variable("OPTIND");
  if ((lVar3 != 0) && (*(int *)(lVar3 + 0x2c) == variable_context)) {
    *(uint *)(lVar7 + 0x1c) = *(uint *)(lVar7 + 0x1c) | 1;
  }
  if (param_6 == 0) {
    run_unwind_frame("function_calling");
  }
  else {
    restore_funcarray_state(puVar11);
    if (debugging_mode != 0) {
      pop_args();
    }
  }
  if ((variable_context == 0) || (this_shell_function == (undefined8 *)0x0)) {
    make_funcname_visible(0);
    unlink_fifo_list();
  }
  return iVar1;
}

