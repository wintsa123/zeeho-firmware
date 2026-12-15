// 功能：功能未能确认；可见对 stdin_redirects、reset_terminating_signals 的调用。
// rea decompile_all
// name: FUN_0042e818
// address: 0x42e818
// body: available
// range: 0x42e818-0x42ec5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42ea38 to 0x4176c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042e818(uint *param_1,int param_2,int param_3,int param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_c;
  uint *local_8;
  
  subshell_level = subshell_level + 1;
  uVar6 = 0;
  if ((param_2 != 0) && (uVar6 = param_1[1] & 0x400, (param_1[1] >> 10 & 1) != 0)) {
    if (param_3 == -1) {
      iVar3 = stdin_redirects(*(undefined8 *)(param_1 + 4));
      uVar6 = (uint)(iVar3 == 0);
    }
    else {
      uVar6 = 0;
    }
  }
  uVar5 = *param_1;
  uVar2 = param_1[1];
  uVar1 = uVar2 & 1;
  param_1[1] = uVar2 & 0xfffffff8;
  iVar3 = interactive_shell;
  if (uVar5 == 0xd) {
    uVar1 = 1;
  }
  if (param_2 != 0) {
    original_pgrp = 0xffffffff;
    interactive_shell = 0;
    if (iVar3 != 0) {
      expand_aliases = 0;
    }
  }
  interactive = 0;
  login_shell = 0;
  if (uVar1 == 0) {
    subshell_environment = (uint)(param_2 != 0);
    if (param_3 != -1 || param_4 != -1) {
      subshell_environment = subshell_environment | 0x10;
    }
    if (uVar5 == 0xe) {
      subshell_environment = subshell_environment | 0x40;
    }
  }
  else {
    subshell_environment = 2;
  }
  reset_terminating_signals();
  reset_signal_handlers();
  subshell_environment = subshell_environment | 0x80;
  local_c = param_2;
  if (param_2 != 0) {
    setup_async_signals();
    local_c = 0;
  }
  set_sigchld_handler();
  set_sigint_handler();
  without_job_control();
  if (param_5 != 0) {
    close_fd_bitmap(param_5);
  }
  FUN_0042bba0(param_3,param_4);
  coproc_closeall();
  if (uVar1 == 0) {
    if (((*param_1 < 0xd) && ((1L << ((ulong)*param_1 & 0x3f) & 0x1fafU) != 0)) && (param_3 != -1))
    {
      stdin_redir = 1;
      goto LAB_0042ea1c;
    }
  }
  else {
    iVar3 = stdin_redirects(*(undefined8 *)(param_1 + 4));
    if (iVar3 == 0) {
      stdin_redir = (uint)(param_3 != -1);
    }
    else {
      stdin_redir = uVar1;
    }
  }
  if ((uVar6 != 0) && (stdin_redir == 0)) {
    FUN_0042bb2c();
  }
LAB_0042ea1c:
  if (*(long *)(param_1 + 4) != 0) {
    iVar3 = do_redirections(*(long *)(param_1 + 4),1);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      exit((uint)((uVar2 & 4) == 0));
    }
    dispose_redirects(*(undefined8 *)(param_1 + 4));
    param_1[4] = 0;
    param_1[5] = 0;
  }
  if (*param_1 == 0xd) {
    local_8 = *(uint **)(*(long *)(param_1 + 6) + 8);
  }
  else if (uVar5 == 0xe) {
    local_8 = *(uint **)(*(long *)(param_1 + 6) + 0x10);
  }
  else {
    local_8 = param_1;
  }
  if ((param_1[1] >> 7 & 1) != 0) {
    local_8[1] = local_8[1] | 0x80;
  }
  if ((param_1[1] >> 8 & 1) != 0) {
    local_8[1] = local_8[1] | 0x100;
  }
  if (((param_1[1] >> 3 & 1) != 0) && (param_1 != local_8)) {
    local_8[1] = local_8[1] | 8;
  }
  if ((((uVar1 != 0) || (uVar5 == 0xe)) && ((*local_8 == 4 || (*local_8 == 0xd)))) &&
     ((((local_8[1] >> 7 & 1) == 0 && ((local_8[1] >> 2 & 1) == 0)) &&
      (local_8[1] = local_8[1] | 0x40, *local_8 == 4)))) {
    **(uint **)(local_8 + 6) = **(uint **)(local_8 + 6) | 0x40;
  }
  uVar6 = local_8[1] >> 2 & 1;
  local_8[1] = local_8[1] & 0xfffffffb;
  iVar4 = __sigsetjmp(top_level,0);
  iVar3 = 0;
  if (return_catch_flag != 0) {
    iVar3 = __sigsetjmp(return_catch,0);
  }
  uVar5 = last_command_exit_value;
  if (iVar4 == 3) {
    uVar6 = 0;
  }
  else if (iVar4 == 0) {
    if (iVar3 == 0) {
      uVar5 = execute_command_internal(local_8,local_c,0xffffffff,0xffffffff,param_5);
    }
    else {
      uVar5 = return_catch_value;
    }
  }
  else if (last_command_exit_value == 0) {
    uVar5 = 1;
  }
  if (uVar6 != 0) {
    uVar5 = (uint)(uVar5 == 0);
  }
  if ((uVar1 != 0) && (iVar3 = signal_is_trapped(0), iVar3 != 0)) {
    last_command_exit_value = uVar5;
    uVar5 = run_exit_trap();
  }
  return uVar5;
}

