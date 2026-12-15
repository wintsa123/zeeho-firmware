// 功能：功能未能确认；可见对 initialize_readline、give_terminal_to 的调用。
// rea decompile_all
// name: FUN_0041dd64
// address: 0x41dd64
// body: available
// range: 0x41dd64-0x41dec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041dd64(void)

{
  char *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  size_t sVar5;
  long lVar6;
  
  do {
    if (current_readline_line == (void *)0x0) {
      if (bash_readline_initialized == 0) {
        initialize_readline();
      }
      if (job_control != 0) {
        give_terminal_to(shell_pgrp,0);
      }
      iVar2 = signal_is_ignored(2);
      if (iVar2 == 0) {
        pcVar3 = (code *)set_signal_handler(2,sigint_sighandler);
      }
      else {
        pcVar3 = initialize_traps;
      }
      puVar4 = current_readline_prompt;
      if (current_readline_prompt == (undefined1 *)0x0) {
        puVar4 = &DAT_00492f93;
      }
      current_readline_line = (char *)readline(puVar4);
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      iVar2 = signal_is_ignored(2);
      if ((iVar2 == 0) && (pcVar3 != initialize_traps)) {
        set_signal_handler(2,pcVar3);
      }
      pcVar1 = current_readline_line;
      if (current_readline_line == (char *)0x0) {
        return 0xffffffff;
      }
      current_readline_line_index = 0;
      sVar5 = strlen(current_readline_line);
      iVar2 = (int)sVar5;
      current_readline_line = (char *)xrealloc(pcVar1,(long)(iVar2 + 2));
      *(undefined1 *)((long)current_readline_line + (long)iVar2) = 10;
      *(undefined1 *)((long)current_readline_line + (long)(iVar2 + 1)) = 0;
    }
    lVar6 = (long)current_readline_line_index;
    if (*(char *)((long)current_readline_line + lVar6) != '\0') {
      current_readline_line_index = current_readline_line_index + 1;
      return (ulong)*(byte *)((long)current_readline_line + lVar6);
    }
    free(current_readline_line);
    current_readline_line = (void *)0x0;
  } while( true );
}

