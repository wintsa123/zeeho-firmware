// 功能：功能未能确认；可见对 __sigsetjmp、unlink_fifo_list 的调用。
// rea decompile_all
// name: reader_loop
// address: 0x41d53c
// body: available
// range: 0x41d53c-0x41d813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int reader_loop(void)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char *__s;
  long local_8;
  
  iVar1 = indirection_level + 1;
  local_8 = 0;
  indirection_level = iVar1;
  do {
    if (EOF_Reached != 0) {
      indirection_level = indirection_level + -1;
      return last_command_exit_value;
    }
    iVar3 = __sigsetjmp(top_level,0);
    unlink_fifo_list();
    if ((interactive_shell != 0) && (iVar4 = signal_is_ignored(2), iVar4 == 0)) {
      set_signal_handler(2,sigint_sighandler);
    }
    if (iVar3 == 0) goto LAB_0041d5d8;
    switch(iVar3) {
    case 1:
    case 3:
    case 4:
      if (exit_immediately_on_error != 0) {
        variable_context = 0;
      }
LAB_0041d6a8:
      local_8 = 0;
      EOF_Reached = -1;
      indirection_level = iVar1;
      goto LAB_0041d6b4;
    case 2:
      if (last_command_exit_value == 0) {
        last_command_exit_value = 1;
      }
      if (subshell_environment != 0) goto LAB_0041d6a8;
      indirection_level = iVar1;
      if (local_8 != 0) {
        dispose_command(local_8);
        local_8 = 0;
      }
      sigprocmask(2,(sigset_t *)top_level_mask,(sigset_t *)0x0);
      break;
    default:
      indirection_level = iVar1;
      command_error("reader_loop",3,iVar3,0);
    }
LAB_0041d5d8:
    executing = 0;
    if (temporary_env != 0) {
      dispose_used_env_vars();
    }
    iVar3 = read_command();
    lVar2 = global_command;
    if (iVar3 == 0) {
      if ((interactive_shell == 0) && (read_but_dont_execute != 0)) {
        last_command_exit_value = 0;
        dispose_command();
        global_command = 0;
      }
      else {
        local_8 = global_command;
        if (global_command != 0) {
          global_command = 0;
          current_command_number = current_command_number + 1;
          executing = 1;
          stdin_redir = 0;
          if ((interactive != 0) && (ps0_prompt != 0)) {
            __s = (char *)decode_prompt_string();
            if ((__s != (char *)0x0) && (*__s != '\0')) {
              fputs(__s,stderr);
              fflush(stderr);
            }
            free(__s);
          }
          execute_command(lVar2);
LAB_0041d6b4:
          if (terminating_signal != 0) {
            termsig_handler(terminating_signal);
          }
          if (interrupt_state != 0) {
            throw_to_top_level();
          }
          if (local_8 != 0) {
            dispose_command(local_8);
            local_8 = 0;
          }
        }
      }
    }
    else if (interactive == 0) {
      EOF_Reached = -1;
    }
    if (just_one_command != 0) {
      EOF_Reached = -1;
    }
  } while( true );
}

