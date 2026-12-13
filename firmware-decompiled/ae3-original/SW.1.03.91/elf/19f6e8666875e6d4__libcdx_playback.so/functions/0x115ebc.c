// 功能：功能未能确认；可见对 CdxMonoTimeUs 的调用。
// rea decompile_all
// name: AvTimerSetPlayRate
// address: 0x115ebc
// body: available
// range: 0x115ebc-0x115fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AvTimerSetPlayRate(AvTimer *t,float rate)

{
  _func_int64_t_AvTimer_ptr *p_Var1;
  float rate_local;
  AvTimer *t_local;
  int64_t nPassedTime;
  int64_t nCurrentTime;
  AvTimerContext *pAvTimerCtx;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: set playrate to %f\n",_pthread_join,"awplayer","AvTimerSetPlayRate",0xbd
           ,(double)rate);
  }
  pthread_mutex_lock((pthread_mutex_t *)&t[1].PtsToSystemTime);
  *(float *)((long)&t[1].SetSpeed + 4) = rate;
  if (*(int *)&t[1].GetSpeed == 0x55) {
    p_Var1 = (_func_int64_t_AvTimer_ptr *)CdxMonoTimeUs();
    t[1].SetTime = t[1].SetTime +
                   (long)(((float)(((long)p_Var1 - (long)t[1].GetTime) *
                                  (long)*(int *)&t[1].SetSpeed) *
                          *(float *)((long)&t[1].SetSpeed + 4)) / 1000.0);
    t[1].GetTime = p_Var1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&t[1].PtsToSystemTime);
  return 0;
}

