// 功能：初始化 job_control。
// rea decompile_all
// name: initialize_job_control
// address: 0x43cd34
// body: available
// range: 0x43cd34-0x43d08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43cd74 to 0x4176c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int initialize_job_control(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  __pid_t _Var4;
  int *piVar5;
  undefined8 uVar6;
  
  shell_pgrp = getpgrp();
  if (shell_pgrp == -1) {
    sys_error("initialize_job_control: getpgrp failed");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (param_1 == 0 && interactive == 0) {
    original_pgrp = -1;
    job_control = 0;
    shell_tty = fileno(stderr);
    terminal_pgrp = tcgetpgrp(shell_tty);
    goto LAB_0043cdac;
  }
  shell_tty = -1;
  if (forced_interactive == 0) {
LAB_0043cea8:
    iVar1 = fileno(stderr);
    shell_tty = dup(iVar1);
  }
  else {
    iVar1 = fileno(stderr);
    iVar1 = isatty(iVar1);
    if (iVar1 == 0) {
      shell_tty = open64("/dev/tty",0x802);
    }
    if (shell_tty == -1) goto LAB_0043cea8;
  }
  if (shell_tty != -1) {
    shell_tty = move_to_high_fd(shell_tty,1,0xffffffff);
  }
  if (shell_pgrp == 0) {
    shell_pgrp = getpid();
    setpgid(0,shell_pgrp);
    if (shell_tty != -1) {
      tcsetpgrp(shell_tty,shell_pgrp);
    }
  }
  while (terminal_pgrp = tcgetpgrp(shell_tty), terminal_pgrp != -1) {
    if (shell_pgrp == terminal_pgrp) {
      iVar1 = -1;
      goto LAB_0043cf70;
    }
    uVar6 = set_signal_handler(0x15,0);
    kill(0,0x15);
    set_signal_handler(0x15,uVar6);
  }
  piVar5 = __errno_location();
  iVar1 = *piVar5;
LAB_0043cf70:
  original_pgrp = shell_pgrp;
  shell_pgrp = getpid();
  if ((shell_pgrp != original_pgrp) && (iVar3 = setpgid(0,shell_pgrp), iVar3 < 0)) {
    sys_error("initialize_job_control: setpgid");
    shell_pgrp = original_pgrp;
  }
  job_control = 1;
  if (((shell_pgrp != original_pgrp) && (shell_pgrp != terminal_pgrp)) &&
     (iVar3 = give_terminal_to(shell_pgrp,0), iVar3 < 0)) {
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    setpgid(0,original_pgrp);
    shell_pgrp = original_pgrp;
    *piVar5 = iVar1;
    sys_error("cannot set terminal process group (%d)",shell_pgrp);
    job_control = 0;
  }
  if (job_control != 0) {
    _Var4 = tcgetpgrp(shell_tty);
    if ((_Var4 == -1) || (shell_pgrp != _Var4)) {
      if (iVar1 != -1) {
        piVar5 = __errno_location();
        *piVar5 = iVar1;
      }
      sys_error("cannot set terminal process group (%d)",_Var4);
      job_control = 0;
    }
    if (job_control != 0) goto LAB_0043cdac;
  }
  internal_error("no job control in this shell");
LAB_0043cdac:
  running_in_background = (uint)(terminal_pgrp != shell_pgrp);
  iVar1 = fileno(stderr);
  if (iVar1 != shell_tty) {
    fcntl(shell_tty,2,1);
  }
  set_signal_handler(0x11,FUN_0043b6b8);
  uVar2 = 0x2d;
  if (job_control == 0) {
    uVar2 = 0x2b;
  }
  change_flag(0x6d,uVar2);
  if (interactive != 0) {
    get_tty_state();
  }
  if (js < 0) {
    js = getmaxchild();
  }
  if (js < 0) {
    js = 0x20;
  }
  return job_control;
}

