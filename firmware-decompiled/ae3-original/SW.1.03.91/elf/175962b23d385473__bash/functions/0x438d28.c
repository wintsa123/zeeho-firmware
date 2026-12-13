// 功能：功能未能确认；可见对 signal_is_trapped、trap_to_sighandler 的调用。
// rea decompile_all
// name: FUN_00438d28
// address: 0x438d28
// body: available
// range: 0x438d28-0x438e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x438de0 to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x438e74 to 0x417940 <EXTERNAL>::kill (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00438d28(void)

{
  int iVar1;
  __pid_t _Var2;
  code *pcVar3;
  
  if ((interrupt_immediately != 0) ||
     ((this_shell_builtin != (code *)0x0 && (this_shell_builtin == wait_builtin)))) {
    last_command_exit_value = 0x82;
    FUN_00438c7c();
    if ((this_shell_builtin != (code *)0x0) &&
       (((this_shell_builtin == wait_builtin && (iVar1 = signal_is_trapped(2), iVar1 != 0)) &&
        (pcVar3 = (code *)trap_to_sighandler(2), pcVar3 == trap_handler)))) {
      trap_handler(2);
      wait_signal_received = 2;
      if (interrupt_immediately == 0) {
        wait_signal_received = 2;
        return 0;
      }
      if (wait_intr_flag != 0) {
        interrupt_immediately = 0;
                    /* WARNING: Subroutine does not return */
        siglongjmp((__jmp_buf_tag *)wait_intr_buf,1);
      }
      wait_signal_received = 2;
      return 0;
    }
    if (interrupt_immediately == 0) {
      _Var2 = getpid();
      kill(_Var2,2);
    }
    else {
      interrupt_state = interrupt_state + 1;
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
    }
  }
  if (DAT_004b0ff0 == 0) {
    last_command_exit_value = 0x82;
    FUN_00438c7c();
    _Var2 = getpid();
    iVar1 = kill(_Var2,2);
    return iVar1;
  }
  DAT_004b0ff4 = 1;
  return 0x4b0fc0;
}

