// 功能：功能未能确认；可见对 maybe_make_export_env、kill_current_pipeline 的调用。
// rea decompile_all
// name: FUN_0041a464
// address: 0x41a464
// body: available
// range: 0x41a464-0x41a68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41a558 to 0x4176c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41a658 to 0x41cfd4 sh_exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a464(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4,int param_5
                 ,int param_6,int param_7,long param_8,undefined4 param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = subshell_environment & 1;
  interactive = 0;
  login_shell = 0;
  if (param_3 == eval_builtin) {
    evalnest = 0;
  }
  else if (param_3 == source_builtin) {
    sourcenest = 0;
  }
  if (param_7 != 0) {
    subshell_environment = subshell_environment | 1;
  }
  if (param_6 != -1 || param_5 != -1) {
    subshell_environment = subshell_environment | 0x10;
  }
  maybe_make_export_env();
  if (param_3 == jobs_builtin && (uVar1 == 0 || param_6 != -1)) {
    kill_current_pipeline();
  }
  else {
    without_job_control();
  }
  set_sigchld_handler();
  set_sigint_handler();
  if (param_8 != 0) {
    close_fd_bitmap(param_8);
  }
  FUN_0042bba0(param_5,param_6);
  iVar2 = do_redirections(param_2,1);
  if (iVar2 == 0) {
    if (param_3 == (code *)0x0) {
      iVar2 = FUN_0042ee40(param_4,param_1,param_9,param_8,param_7,1);
      fflush(stdout);
LAB_0041a658:
                    /* WARNING: Subroutine does not return */
      sh_exit(iVar2);
    }
    iVar2 = __sigsetjmp(top_level,0);
    if (return_catch_flag == 0) {
      iVar3 = 0;
    }
    else if (param_3 == return_builtin) {
      iVar3 = __sigsetjmp(return_catch,0);
    }
    else {
      iVar3 = 0;
    }
    if (iVar2 == 3) {
      iVar2 = last_command_exit_value;
      goto LAB_0041a558;
    }
    if (iVar2 == 0) {
      if (iVar3 == 0) {
        iVar2 = FUN_00418c70(param_3,param_1,param_9,1);
        fflush(stdout);
        if (iVar2 == 0x102) {
          iVar2 = 2;
        }
        goto LAB_0041a658;
      }
      iVar2 = return_catch_value;
      goto LAB_0041a558;
    }
  }
  iVar2 = 1;
LAB_0041a558:
                    /* WARNING: Subroutine does not return */
  exit(iVar2);
}

