// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: make_child
// address: 0x43b8b0
// body: available
// range: 0x43b8b0-0x43bc4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

__pid_t make_child(long param_1,int param_2)

{
  int iVar1;
  __pid_t __pid;
  uint uVar2;
  __pid_t __pid_00;
  int *piVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  uint __seconds;
  long local_108;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  sigaddset(&sStack_100,2);
  sigemptyset(&sStack_80);
  iVar1 = sigprocmask(0,&sStack_100,&sStack_80);
  making_children(iVar1);
  if ((default_buffered_input != -1) && ((param_2 == 0 || (0 < default_buffered_input)))) {
    sync_buffered_stream();
  }
  sigterm_received = 0;
  iVar1 = 5;
  __seconds = 1;
  while( true ) {
    __pid = fork();
    if (-1 < __pid) break;
    piVar3 = __errno_location();
    if ((*piVar3 != 0xb) || (iVar1 = iVar1 + -1, iVar1 == 0)) goto LAB_0043b9b0;
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    FUN_0043ad9c(0);
    *piVar3 = 0xb;
    sys_error("fork: retry");
    sigterm_received = 0;
    uVar2 = sleep(__seconds);
    if ((uVar2 != 0) || (__seconds = __seconds << 1, interrupt_state != 0)) goto LAB_0043b9b0;
    sigprocmask(2,&sStack_100,(sigset_t *)0x0);
  }
  if (__pid == 0) {
    __pid_00 = getpid();
    unset_bash_input(0);
    interrupt_state = 0;
    sigprocmask(2,(sigset_t *)top_level_mask,(sigset_t *)0x0);
    if (job_control == 0) {
      if (pipeline_pgrp == 0) {
        pipeline_pgrp = shell_pgrp;
      }
      default_tty_job_signals();
    }
    else {
      if (pipeline_pgrp == 0) {
        pipeline_pgrp = __pid_00;
      }
      if (pipeline_pgrp == shell_pgrp) {
        ignore_tty_job_signals();
      }
      else {
        default_tty_job_signals();
      }
      iVar1 = setpgid(__pid_00,pipeline_pgrp);
      if (iVar1 < 0) {
        sys_error("child setpgid (%ld to %ld)",(long)__pid_00,(long)pipeline_pgrp);
      }
      if ((((param_2 == 0) && (pipeline_pgrp != shell_pgrp)) && ((subshell_environment & 0x11) == 0)
          ) && (running_in_background == 0)) {
        give_terminal_to();
      }
    }
  }
  else {
LAB_0043b9b0:
    sigterm_received = 0;
    if (__pid < 0) {
      sys_error(&DAT_004822c7);
      terminate_current_pipeline();
      if (the_pipeline != (long *)0x0) {
        kill_current_pipeline();
      }
      last_command_exit_value = 0x7e;
      throw_to_top_level();
    }
    if (job_control == 0) {
      if (pipeline_pgrp == 0) {
        pipeline_pgrp = shell_pgrp;
      }
    }
    else {
      if (pipeline_pgrp == 0) {
        pipeline_pgrp = __pid;
      }
      setpgid(__pid,pipeline_pgrp);
    }
    plVar4 = (long *)xmalloc(0x20);
    *(__pid_t *)(plVar4 + 1) = __pid;
    *(undefined8 *)((long)plVar4 + 0xc) = 0x100000000;
    *plVar4 = (long)the_pipeline;
    plVar4[3] = param_1;
    if (the_pipeline == (long *)0x0) {
      the_pipeline = plVar4;
      *plVar4 = (long)plVar4;
    }
    else {
      plVar6 = the_pipeline;
      while (the_pipeline != (long *)*plVar6) {
        plVar6 = (long *)*plVar6;
      }
      the_pipeline = plVar4;
      *plVar6 = (long)plVar4;
    }
    if (param_2 != 0) {
      last_asynchronous_pid = __pid;
    }
    uVar5 = FUN_0043876c(__pid,0,&local_108);
    if ((int)uVar5 != -1) {
      if (*(int *)(*(long *)(jobs + (long)(int)uVar5 * 8) + 0x14) == 4) {
        delete_job(uVar5,2);
      }
      else if (local_108 != 0) {
        *(undefined4 *)(local_108 + 8) = 0;
      }
    }
    FUN_00438bbc(__pid);
    _DAT_004a7f84 = _DAT_004a7f84 + 1;
    DAT_004a7f78 = DAT_004a7f78 + 1;
    last_made_pid = __pid;
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  }
  return __pid;
}

