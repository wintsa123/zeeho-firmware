// 功能：功能未能确认；可见对 pthread_mutex_lock、printf 的调用。
// rea decompile_all
// name: AvTimerPtsToSystemTime
// address: 0x1160e8
// body: available
// range: 0x1160e8-0x11639b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int64_t AvTimerPtsToSystemTime(AvTimer *t,int64_t pts)

{
  _func_int_AvTimer_ptr **pp_Var1;
  _func_int64_t_AvTimer_ptr *p_Var2;
  long param6;
  int64_t pts_local;
  AvTimer *t_local;
  int64_t nPtsAbs;
  int64_t nFrameDura;
  videoTimerInfo *vi;
  AvTimerContext *pAvTimerCtx;
  
  pthread_mutex_lock((pthread_mutex_t *)&t[1].PtsToSystemTime);
  if (*(int *)&t[1].GetSpeed == 0x55) {
    pp_Var1 = &t[2].GetSpeed;
    param6 = pts - (long)*pp_Var1;
    if (param6 < 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: pts %lld, nFrameDura %lld, vi->nFrameDura %lld\n",_pthread_join,
               "awplayer","AvTimerPtsToSystemTime",0x115,pts,param6,(longlong)t[2].SetTime);
      }
      pts_local = (int64_t)(*pp_Var1 + (long)t[2].SetTime);
      t[2].SetTime = (_func_int_AvTimer_ptr_int64_t *)(long)((double)(long)t[2].SetTime * 0.95);
    }
    else if ((long)t[2].SetTime * 2 < param6) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: pts %lld, nFrameDura %lld, vi->nFrameDura %lld\n",_pthread_join,
               "awplayer","AvTimerPtsToSystemTime",0x120,pts,param6,(longlong)t[2].SetTime);
      }
      pts_local = (int64_t)(*pp_Var1 + (long)t[2].SetTime * 2);
      t[2].SetTime = (_func_int_AvTimer_ptr_int64_t *)(long)((double)(long)t[2].SetTime * 1.05);
    }
    else {
      t[2].SetTime = (_func_int_AvTimer_ptr_int64_t *)
                     (long)((double)(long)t[2].SetTime * 0.95 + (double)param6 * 0.05);
      pts_local = pts;
    }
    p_Var2 = t[1].GetTime + (pts_local - (long)t[1].SetTime);
    if ((long)t[2].SetTime < 5000) {
      t[2].SetTime = (_func_int_AvTimer_ptr_int64_t *)0x1388;
    }
    else if (100000 < (long)t[2].SetTime) {
      t[2].SetTime = (_func_int_AvTimer_ptr_int64_t *)0x186a0;
    }
    *pp_Var1 = (_func_int_AvTimer_ptr *)pts_local;
    pthread_mutex_unlock((pthread_mutex_t *)&t[1].PtsToSystemTime);
  }
  else {
    p_Var2 = t[1].GetTime;
    pthread_mutex_unlock((pthread_mutex_t *)&t[1].PtsToSystemTime);
  }
  return (long)p_Var2 * 1000;
}

