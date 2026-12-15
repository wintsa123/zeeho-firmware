// 功能：功能未能确认；可见对 set_signal_block、can_http 的调用。
// rea decompile_all
// name: FUN_00415e88
// address: 0x415e88
// body: available
// range: 0x415e88-0x416003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x416000 to 0x40a430 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415e88(char param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  __pid_t _Var4;
  char *pcVar5;
  
  set_signal_block();
  uVar1 = DAT_004a5c92 | 0x400;
  if (((DAT_004a5c92 & 4) != 0) && ((DAT_004a5c92 & 1) == 0)) {
    DAT_004a5c92 = uVar1;
    cVar2 = can_http();
    if (cVar2 != '\0') {
      monit_http(2);
    }
    if ((DAT_004a5e58 != 0) && (DAT_004a2934 != '\0')) {
      iVar3 = pthread_cond_signal((pthread_cond_t *)heartbeatCond);
      if (iVar3 != 0x6e && iVar3 != 0) {
        pcVar5 = System_getError(iVar3);
        Exception_throw(&AssertException,"do_exit","src/monit.c",0x1f7,"%s -- %s",
                        "pthread_cond_signal(&heartbeatCond)",pcVar5,0);
      }
      iVar3 = pthread_join(heartbeatThread,(void **)0x0);
      if (iVar3 != 0x6e && iVar3 != 0) {
        pcVar5 = System_getError(iVar3);
        Exception_throw(&AssertException,"do_exit","src/monit.c",0x1f8,"%s -- %s",
                        "pthread_join(heartbeatThread, NULL)",pcVar5,0);
      }
      DAT_004a2934 = '\0';
    }
    _Var4 = getpid();
    LogInfo("Monit daemon with pid [%d] stopped\n",_Var4);
    Event_post(DAT_004a5da0,0x10000,2,*(undefined8 *)(DAT_004a5da0 + 0x178),"Monit %s stopped",
               "5.25.2");
    uVar1 = DAT_004a5c92;
  }
  DAT_004a5c92 = uVar1;
  if (param_1 != '\0') {
    State_save();
  }
  gc();
                    /* WARNING: Subroutine does not return */
  exit(0);
}

