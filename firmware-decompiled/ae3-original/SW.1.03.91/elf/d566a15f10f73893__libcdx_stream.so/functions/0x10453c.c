// 功能：功能未能确认；可见对 CdxStreamCreate、CdxStreamControl 的调用。
// rea decompile_all
// name: CdxStreamOpen
// address: 0x10453c
// body: available
// range: 0x10453c-0x10470f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxStreamOpen(CdxDataSourceT *source,pthread_mutex_t *mutex,cdx_bool *exit,CdxStreamT **stream,
                 ContorlTask *streamTasks)

{
  cdx_int32 cVar1;
  CdxStreamT *pCVar2;
  ContorlTask *streamTasks_local;
  CdxStreamT **stream_local;
  cdx_bool *exit_local;
  pthread_mutex_t *mutex_local;
  CdxDataSourceT *source_local;
  int ret;
  
  if (mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)mutex);
  }
  if ((exit == (cdx_bool *)0x0) || (*exit == 0)) {
    pCVar2 = CdxStreamCreate(source);
    *stream = pCVar2;
    if (mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)mutex);
    }
    streamTasks_local = streamTasks;
    if (*stream == (CdxStreamT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: open stream failure.\n",_usleep,"awplayer","CdxStreamOpen",0xbf);
      }
      cVar1 = -1;
    }
    else {
      for (; streamTasks_local != (ContorlTask *)0x0; streamTasks_local = streamTasks_local->next) {
        cVar1 = CdxStreamControl(*stream,streamTasks_local->cmd,streamTasks_local->param);
        if ((cVar1 < 0) && (_GLOBAL_LOG_LEVEL < 3)) {
          printf("%s: %s <%s:%u>: CdxStreamControl fail, cmd=%d\n",_pthread_join,"awplayer",
                 "CdxStreamOpen",200,streamTasks_local->cmd);
        }
      }
      cVar1 = CdxStreamConnect(*stream);
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: open stream user cancel.\n",_pthread_join,"awplayer","CdxStreamOpen",
             0xb6);
    }
    if (mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)mutex);
    }
    cVar1 = -1;
  }
  return cVar1;
}

