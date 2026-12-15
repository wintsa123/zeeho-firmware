// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: push_builtin
// address: 0x10103c
// body: available
// range: 0x10103c-0x101143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d26fe1b11401a8b670f44492950bea6a969f7140652c5f9d9275c9d182781e2d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101140 to 0x100f40 <EXTERNAL>::wait_for (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 push_builtin(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  int *piVar4;
  
  reset_internal_getopt();
  iVar1 = internal_getopt(param_1,"");
  if (iVar1 == -1) {
    pcVar3 = (char *)xmalloc(5);
    pcVar3 = strcpy(pcVar3,"push");
    iVar1 = make_child(pcVar3,0);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        adjust_shell_level(1);
        _dollar_dollar_pid = getpid();
        set_ppid();
        stop_making_children();
        cleanup_the_pipeline();
        delete_all_jobs(0);
        _last_asynchronous_pid = 0xffffffff;
        initialize_job_control(0);
        initialize_job_signals();
        reader_loop();
        exit_shell(_last_command_exit_value);
      }
      stop_pipeline(0,0);
      uVar2 = wait_for(iVar1);
      return uVar2;
    }
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    builtin_error("cannot fork: %s",pcVar3);
    uVar2 = 1;
  }
  else {
    builtin_usage();
    uVar2 = 0x102;
  }
  return uVar2;
}

