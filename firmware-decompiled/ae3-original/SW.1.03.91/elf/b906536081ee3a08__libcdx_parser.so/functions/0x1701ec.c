// 功能：功能未能确认；可见对 CdxGetNowUs、CdxStreamOpen 的调用。
// rea decompile_all
// name: CdxStreamOpen_Retry
// address: 0x1701ec
// body: available
// range: 0x1701ec-0x1703ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t CdxStreamOpen_Retry(CdxDataSourceT_conflict *source,pthread_mutex_t *mutex,cdx_bool *exit,
                           CdxStreamT **stream,ContorlTask *streamTasks,int64_t timeout)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int64_t timeout_local;
  ContorlTask *streamTasks_local;
  CdxStreamT **stream_local;
  cdx_bool *exit_local;
  pthread_mutex_t *mutex_local;
  CdxDataSourceT_conflict *source_local;
  int32_t ret;
  int64_t firstConnectTimeUs;
  int32_t count;
  
  lVar2 = CdxGetNowUs();
  count = -1;
  while( true ) {
    count = count + 1;
    iVar1 = CdxStreamOpen(source,mutex,exit,stream,streamTasks);
    if (-1 < iVar1) {
      return count;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mopen stream fail, uri(%s)\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","CdxStreamOpen_Retry",0x5b,source->uri);
    }
    if ((*exit != 0) || (lVar3 = CdxGetNowUs(), timeout < lVar3 - lVar2)) break;
    if (*stream == (CdxStreamT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mMaybe it is a bug.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","CdxStreamOpen_Retry",99);
      }
      return iVar1;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamOpen fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","CdxStreamOpen_Retry",0x66);
    }
    pthread_mutex_lock((pthread_mutex_t *)mutex);
    CdxStreamClose(*stream);
    *stream = (CdxStreamT *)0x0;
    pthread_mutex_unlock((pthread_mutex_t *)mutex);
    usleep(50000);
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mforceStop or STREAM_OPEN_TIMEOUT, forceStop=(%d)\x1b[0m\n",
           _pthread_mutex_destroy,"awplayer","CdxStreamOpen_Retry",0x5e,(ulong)(uint)*exit);
  }
  return iVar1;
}

