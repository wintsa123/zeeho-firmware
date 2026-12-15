// 功能：功能未能确认；可见对 _rl_reset_completion_state、rl_free_line_state 的调用。
// rea decompile_all
// name: FUN_0012c394
// address: 0x12c394
// body: available
// range: 0x12c394-0x12c4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c394(ulong param_1)

{
  __pid_t __pid;
  int iVar1;
  ulong uVar2;
  uint __signo;
  sigset_t sStack_80;
  
  rl_readline_state = rl_readline_state | 0x8000;
  if (_rl_sigcleanup != (code *)0x0) {
    (*_rl_sigcleanup)(param_1,_rl_sigcleanarg);
    _rl_sigcleanarg = 0;
    _rl_sigcleanup = (code *)0x0;
  }
  __signo = (uint)param_1;
  if (__signo < 0x17) {
    uVar2 = 1L << (param_1 & 0x3f);
    if ((uVar2 & 0x40c00a) == 0) {
      if ((uVar2 & 0x300000) == 0) {
        if (((uint)uVar2 >> 2 & 1) == 0) goto LAB_0012c4b8;
        _rl_reset_completion_state();
        rl_free_line_state();
        rl_callback_sigcleanup();
      }
      sigemptyset(&sStack_80);
      sigaddset(&sStack_80,0x16);
      sigprocmask(0,&sStack_80,(sigset_t *)0x0);
    }
    rl_echo_signal_char(param_1 & 0xffffffff);
    rl_cleanup_after_signal();
    if (__signo - 0x14 < 2) {
      sigprocmask(1,&sStack_80,(sigset_t *)0x0);
    }
    sigemptyset(&sStack_80);
    sigprocmask(0,(sigset_t *)0x0,&sStack_80);
    sigdelset(&sStack_80,__signo);
    __pid = getpid();
    kill(__pid,__signo);
    iVar1 = sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    rl_reset_after_signal(iVar1);
  }
LAB_0012c4b8:
  rl_readline_state = rl_readline_state & 0xffffffffffff7fff;
  return;
}

