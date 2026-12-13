// 功能：功能未能确认；可见对 CdxHttpStreamForceStop、httpStreamQuit 的调用。
// rea decompile_all
// name: __CdxHttpStreamClose
// address: 0x10e7d4
// body: available
// range: 0x10e7d4-0x10ecc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxHttpStreamClose(CdxStreamT *stream)

{
  CdxStreamT *stream_local;
  CdxHttpStreamImplT *impl;
  CdxStreamT *__mptr;
  int i;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: xxxx http close begin. stream(%p)\n",_pthread_join,"awplayer",
           "__CdxHttpStreamClose",0xcb5,stream);
  }
  CdxHttpStreamForceStop(stream);
  for (i = 0; i < *(int *)&stream[0x39].ops; i = i + 1) {
    httpStreamQuit((DownloadCtxT *)((long)stream[0x38].ops + (long)i * 0x248));
    if (*(long *)((long)stream[0x38].ops + (long)i * 0x248 + 0x18) != 0) {
      AwMessageQueueDestroy(*(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x18));
      *(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x18) = 0;
    }
    sem_destroy((sem_t *)((long)stream[0x38].ops + (long)i * 0x248 + 0x1b0));
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: xxxx http close (%d)\n",_pthread_join,"awplayer",
             "__CdxHttpStreamClose",0xcc2,i);
    }
    pthread_join(*(pthread_t *)((long)stream[0x38].ops + (long)i * 0x248 + 0x10),(void **)0x0);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: xxxx http close end. (%d)\n",_pthread_join,"awplayer",
             "__CdxHttpStreamClose",0xcc4,i);
    }
    clearHttpHeader(*(CdxHttpHeaderFieldT **)((long)stream[0x38].ops + (long)i * 0x248 + 0xd8),
                    *(cdx_int32 *)((long)stream[0x38].ops + (long)i * 0x248 + 0xd0),
                    *(AwPoolT **)((long)stream[0x38].ops + (long)i * 0x248 + 0x1a8));
    *(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0xd8) = 0;
    CdxUrlFree(*(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x88));
    *(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x88) = 0;
    AwPfree(*(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x1a8),
            *(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x90));
    clearHttpExtraDataContainer
              ((ExtraDataContainerT *)((long)stream[0x38].ops + (long)i * 0x248 + 0xe8));
    if (*(long *)((long)stream[0x38].ops + (long)i * 0x248 + 0x208) != 0) {
      free(*(void **)((long)stream[0x38].ops + (long)i * 0x248 + 0x208));
      *(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x208) = 0;
    }
    DestroyBandwidthEst(*(HttpBandwidthT **)((long)stream[0x38].ops + (long)i * 0x248 + 0x238));
    *(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x238) = 0;
  }
  CacheManagerDestroy((HttpCacheManagerT *)stream[1].ops);
  stream[1].ops = (CdxStreamOpsS *)0x0;
  if (stream[0x38].ops != (CdxStreamOpsS *)0x0) {
    free(stream[0x38].ops);
  }
  if (stream[3].ops != (CdxStreamOpsS *)0x0) {
    CdxUrlFree(stream[3].ops);
    stream[3].ops = (CdxStreamOpsS *)0x0;
  }
  if (stream[0xb].ops != (CdxStreamOpsS *)0x0) {
    CdxHttpFree((CdxHttpHeaderT *)stream[0xb].ops);
    stream[0xb].ops = (CdxStreamOpsS *)0x0;
  }
  ClearDataSourceFields((CdxHttpStreamImplT *)stream);
  clearHttpExtraDataContainer((ExtraDataContainerT *)(stream + 0x10));
  if (stream[4].ops != (CdxStreamOpsS *)0x0) {
    free(stream[4].ops);
    stream[4].ops = (CdxStreamOpsS *)0x0;
  }
  inflateEnd(stream + 0x28);
  free(stream[0x36].ops);
  pthread_mutex_destroy((pthread_mutex_t *)(stream + 0x13));
  pthread_cond_destroy((pthread_cond_t *)(stream + 0x19));
  pthread_cond_destroy((pthread_cond_t *)(stream + 0x83));
  if (stream[0x20].ops != (CdxStreamOpsS *)0x0) {
    AwPoolDestroy(stream[0x20].ops);
  }
  free(stream);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: xxxx http close finish.\n",_pthread_join,"awplayer",
           "__CdxHttpStreamClose",0xd01);
  }
  return 0;
}

