// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: run_sigchld_trap
// address: 0x43ac1c
// body: available
// range: 0x43ac1c-0x43ad9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void run_sigchld_trap(int param_1)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  sVar1 = strlen(DAT_004b7600);
  pcVar2 = (char *)xmalloc(sVar1 + 1);
  pcVar2 = strcpy(pcVar2,DAT_004b7600);
  begin_unwind_frame("SIGCHLD trap");
  unwind_protect_mem(&last_command_exit_value,4);
  unwind_protect_mem(&last_command_exit_signal,4);
  unwind_protect_mem(&last_made_pid,4);
  unwind_protect_mem(&interrupt_immediately,4);
  unwind_protect_mem(&DAT_004b1070,4);
  unwind_protect_mem(&the_pipeline,8);
  unwind_protect_mem(&subst_assign_varlist,8);
  unwind_protect_mem(&this_shell_builtin,8);
  unwind_protect_mem(&temporary_env,8);
  add_unwind_protect(xfree,pcVar2);
  add_unwind_protect(maybe_set_sigchld_trap,pcVar2);
  temporary_env = 0;
  subst_assign_varlist = 0;
  the_pipeline = 0;
  running_trap = 0x12;
  set_impossible_sigchld_trap();
  DAT_004b1070 = 1;
  for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
    sVar1 = strlen(pcVar2);
    pcVar3 = (char *)xmalloc(sVar1 + 1);
    pcVar3 = strcpy(pcVar3,pcVar2);
    parse_and_execute(pcVar3,"trap",0x14);
  }
  run_unwind_frame("SIGCHLD trap");
  running_trap = 0;
  return;
}

