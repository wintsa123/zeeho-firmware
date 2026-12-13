// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: wait_for_any_job
// address: 0x43c734
// body: available
// range: 0x43c734-0x43c9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43c938 to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wait_for_any_job(void)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  if (DAT_004b1070 == 0) {
    sigemptyset(&sStack_100);
    sigaddset(&sStack_100,0x11);
    sigemptyset(&sStack_80);
    sigprocmask(0,&sStack_100,&sStack_80);
    for (uVar3 = 0; (int)uVar3 < DAT_004a7f8c; uVar3 = uVar3 + 1) {
      lVar4 = *(long *)(jobs + uVar3 * 8);
      if (((lVar4 != 0) && (*(int *)(lVar4 + 0x14) == 4)) &&
         ((*(uint *)(lVar4 + 0x18) >> 1 & 1) == 0)) {
LAB_0043c848:
        uVar1 = job_exit_status(uVar3 & 0xffffffff);
        FUN_00439654();
        delete_job(uVar3 & 0xffffffff,0);
        coproc_reap();
        sigprocmask(2,&sStack_80,(sigset_t *)0x0);
        return uVar1;
      }
    }
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    while( true ) {
      sigemptyset(&sStack_100);
      sigaddset(&sStack_100,0x11);
      sigemptyset(&sStack_80);
      sigprocmask(0,&sStack_100,&sStack_80);
      for (lVar4 = 0; (int)lVar4 < DAT_004a7f8c; lVar4 = lVar4 + 1) {
        lVar6 = *(long *)(jobs + lVar4 * 8);
        if (((lVar6 != 0) && (*(int *)(lVar6 + 0x14) == 1)) && ((*(uint *)(lVar6 + 0x18) & 1) == 0))
        goto LAB_0043c8bc;
      }
      if (DAT_004a7f8c == (int)lVar4) break;
LAB_0043c8bc:
      sigprocmask(2,&sStack_80,(sigset_t *)0x0);
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (((wait_intr_flag != 0) && (wait_signal_received != 0)) &&
         ((this_shell_builtin != (code *)0x0 && (this_shell_builtin == wait_builtin)))) {
                    /* WARNING: Subroutine does not return */
        siglongjmp((__jmp_buf_tag *)wait_intr_buf,1);
      }
      piVar5 = __errno_location();
      *piVar5 = 0;
      iVar2 = wait_for(0xffffffff);
      if (((iVar2 == -1) && (*piVar5 == 10)) && (DAT_004a7f8c != 0)) {
        FUN_00438fc8();
      }
      sigemptyset(&sStack_100);
      sigaddset(&sStack_100,0x11);
      sigemptyset(&sStack_80);
      sigprocmask(0,&sStack_100,&sStack_80);
      for (uVar3 = 0; (int)uVar3 < DAT_004a7f8c; uVar3 = uVar3 + 1) {
        lVar4 = *(long *)(jobs + uVar3 * 8);
        if ((lVar4 != 0) && (*(int *)(lVar4 + 0x14) == 4)) goto LAB_0043c848;
      }
      sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    }
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  }
  return 0xffffffff;
}

