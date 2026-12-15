// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: wait_for
// address: 0x43bc4c
// body: available
// range: 0x43bc4c-0x43c31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43bda8 to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

int wait_for(int param_1)

{
  int iVar1;
  __pid_t __pid;
  int iVar2;
  code *pcVar3;
  long *plVar4;
  int *piVar5;
  long *plVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  sigemptyset(&sStack_80);
  sigprocmask(0,&sStack_100,&sStack_80);
  DAT_004b0ff4 = 0;
  DAT_004b10bc = 0;
  if ((job_control == 0) || ((subshell_environment >> 2 & 1) != 0)) {
    pcVar3 = (code *)set_signal_handler(2,FUN_00438d28);
    if (pcVar3 != FUN_00438d28) {
      PTR_wait_for_background_pids_004a7fb8 = pcVar3;
    }
    DAT_004b0ff0 = 0;
    if (PTR_wait_for_background_pids_004a7fb8 == (undefined *)0x1) {
      set_signal_handler(2);
    }
  }
  iVar1 = last_command_exit_value;
  if ((interactive != 0) && (job_control == 0)) {
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
  }
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if ((((wait_intr_flag != 0) && (wait_signal_received != 0)) && (this_shell_builtin != (code *)0x0)
      ) && (this_shell_builtin == wait_builtin)) {
LAB_0043bd9c:
                    /* WARNING: Subroutine does not return */
    siglongjmp((__jmp_buf_tag *)wait_intr_buf,1);
  }
  lVar11 = 0;
  uVar8 = 0xffffffff;
  do {
    if (param_1 == -1) {
      if ((int)uVar8 == -1) goto LAB_0043c13c;
LAB_0043c180:
      DAT_004b1058 = 1;
      DAT_004b0ff0 = DAT_004b0ff0 + 1;
      iVar2 = FUN_0043ad9c();
      DAT_004b1058 = 0;
      DAT_004b0ff0 = DAT_004b0ff0 + -1;
      if ((iVar2 == -1) && (piVar5 = __errno_location(), *piVar5 == 10)) {
        iVar2 = -1;
        if (this_shell_builtin == wait_builtin) goto LAB_0043bf64;
        if (lVar11 != 0) {
          *(undefined8 *)(lVar11 + 0xc) = 0;
        }
        DAT_004a7f78 = 0;
        if ((int)uVar8 != -1) {
          *(undefined4 *)(*(long *)(jobs + (long)(int)uVar8 * 8) + 0x14) = 4;
          DAT_004a7f7c = DAT_004a7f7c + 1;
          DAT_004a7f9c = DAT_004a7f9c + 1;
        }
        if (param_1 == -1) break;
      }
    }
    else {
      lVar11 = FUN_004387f4(param_1,0,0);
      if (lVar11 == 0) {
        give_terminal_to(shell_pgrp,0);
        sigprocmask(2,&sStack_80,(sigset_t *)0x0);
        internal_error("wait_for: No record of process %ld",(long)param_1);
        FUN_00438c7c();
        return 0x7f;
      }
      if ((int)uVar8 == -1) {
LAB_0043c13c:
        uVar8 = FUN_0043876c(param_1,0,0);
        uVar8 = uVar8 & 0xffffffff;
        if (param_1 == -1) goto LAB_0043c180;
      }
      if ((*(int *)(lVar11 + 0x10) == 1) ||
         (((int)uVar8 != -1 && (*(int *)(*(long *)(jobs + (long)(int)uVar8 * 8) + 0x14) == 1))))
      goto LAB_0043c180;
    }
    if ((interactive != 0) && (job_control == 0)) {
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
    }
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if ((((wait_intr_flag != 0) && (wait_signal_received != 0)) &&
        (this_shell_builtin != (code *)0x0)) && (this_shell_builtin == wait_builtin))
    goto LAB_0043bd9c;
    if (param_1 == -1) {
      iVar2 = iVar1;
      goto LAB_0043bf64;
    }
    if ((*(int *)(lVar11 + 0x10) != 1) &&
       (((int)uVar8 == -1 || (*(int *)(*(long *)(jobs + (long)(int)uVar8 * 8) + 0x14) != 1))))
    break;
  } while( true );
  FUN_00438c7c();
  iVar1 = (int)uVar8;
  if (iVar1 == -1) {
    if (lVar11 == 0) {
      iVar2 = 0;
      last_command_exit_signal = 0;
    }
    else {
      uVar7 = *(uint *)(lVar11 + 0xc);
      iVar2 = FUN_00438e78(uVar7);
      last_command_exit_signal = uVar7 & 0x7f;
      if ((int)((long)((ulong)(last_command_exit_signal + 1) << 0x38) >> 0x39) < 1) {
        last_command_exit_signal = 0;
      }
    }
  }
  else {
    iVar2 = job_exit_status(uVar8);
    last_command_exit_signal = job_exit_signal(uVar8);
  }
  if (iVar1 == -1) {
    if (lVar11 != 0) {
LAB_0043c058:
      if (*(char *)(lVar11 + 0xc) == '\x7f') goto LAB_0043c304;
      goto LAB_0043c064;
    }
LAB_0043c080:
    if ((running_in_background == 0) && ((subshell_environment & 0x11) == 0)) {
      give_terminal_to(shell_pgrp,0);
    }
    if (iVar1 == -1) goto LAB_0043bf64;
  }
  else {
    if (*(int *)(*(long *)(jobs + (long)iVar1 * 8) + 0x14) == 2) {
LAB_0043c304:
      iVar2 = *(byte *)(lVar11 + 0xd) + 0x80;
LAB_0043c064:
      if (iVar1 == -1) goto LAB_0043c080;
    }
    else if (lVar11 != 0) goto LAB_0043c058;
    if ((*(uint *)(*(long *)(jobs + (long)iVar1 * 8) + 0x18) >> 2 & 1) != 0) goto LAB_0043c080;
  }
  uVar9 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
  if ((interactive_shell == 0) || (subshell_environment != 0)) {
    if (((subshell_environment & 0x14) == 0) || (DAT_004b0ff4 == 0)) {
      if (((interactive_shell == 0) && ((*(uint *)(*(long *)(jobs + uVar9) + 0x18) & 1) != 0)) &&
         (check_window_size != 0)) {
        get_new_window_size(0,0,0);
      }
    }
    else if ((DAT_004b10bc == 0) && (iVar1 = signal_is_trapped(2), iVar1 == 0)) {
      sigprocmask(2,&sStack_80,(sigset_t *)0x0);
      PTR_wait_for_background_pids_004a7fb8 = (undefined *)set_signal_handler(2,0);
      if (PTR_wait_for_background_pids_004a7fb8 == (undefined *)0x1) {
        FUN_00438c7c();
      }
      else {
        __pid = getpid();
        kill(__pid,2);
      }
    }
  }
  else {
    plVar6 = *(long **)(*(long *)(jobs + uVar9) + 8);
    plVar4 = plVar6;
    do {
      uVar7 = *(uint *)((long)plVar4 + 0xc) & 0x7f;
      iVar10 = (int)((long)((ulong)(uVar7 + 1) << 0x38) >> 0x39);
      if ((0 < iVar10) || ((*(uint *)((long)plVar4 + 0xc) & 0xff) == 0x7f)) {
        set_tty_state();
        if ((check_window_size != 0) &&
           (((int)DAT_004a7fa0 == iVar1 || ((*(uint *)(*(long *)(jobs + uVar9) + 0x18) & 1) != 0))))
        {
          get_new_window_size(0,0,0);
        }
        goto LAB_0043beb8;
      }
      plVar4 = (long *)*plVar4;
    } while (plVar6 != plVar4);
    if (((uint)rl_readline_state >> 0xe & 1) == 0) {
      get_tty_state();
    }
LAB_0043beb8:
    if ((((job_control != 0) && ((*(uint *)(*(long *)(jobs + uVar9) + 0x18) & 5) == 5)) &&
        (0 < iVar10)) && (uVar7 == 2)) {
      iVar1 = signal_is_trapped(2);
      if (((iVar1 == 0) &&
          ((loop_level != 0 || ((0x20 < shell_compatibility_level && (executing_list != 0)))))) ||
         ((iVar1 = signal_is_trapped(2), iVar1 != 0 && (loop_level != 0)))) {
        interrupt_state = interrupt_state + 1;
      }
      else {
        putchar(10);
        fflush(stdout);
      }
    }
  }
  if ((*(int *)(*(long *)(jobs + uVar9) + 0x14) == 4) &&
     ((*(uint *)(*(long *)(jobs + uVar9) + 0x18) & 1) != 0)) {
    FUN_00438ea8(uVar8);
  }
  notify_and_cleanup();
LAB_0043bf64:
  sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  return iVar2;
}

