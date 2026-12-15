// 功能：功能未能确认；可见对 CdxStreamClose、CdxGetNowUs 的调用。
// rea decompile_all
// name: RefreshPlaylist
// address: 0x172604
// body: available
// range: 0x172604-0x1729e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t RefreshPlaylist(CdxHlsParser *hlsParser)

{
  cdx_int32 cVar1;
  int iVar2;
  int32_t iVar3;
  void *pvVar4;
  int64_t iVar5;
  char *pcVar6;
  CdxHlsParser *hlsParser_local;
  char *tmpUrl;
  ContorlTask streamContorlTask1;
  ContorlTask streamContorlTask;
  CallBack_conflict cb;
  CdxDataSourceT_conflict dataSource;
  int32_t ret;
  CdxHlsParser *father;
  
  pthread_mutex_lock((pthread_mutex_t *)&hlsParser->statusLock);
  if (hlsParser->forceStop == 0) {
    if (hlsParser->cdxStream != (CdxStreamT *)0x0) {
      if ((hlsParser->callback == CallbackProcess) && (hlsParser->pUserData != (void *)0x0)) {
        pvVar4 = hlsParser->pUserData;
        pthread_mutex_lock((pthread_mutex_t *)((long)pvVar4 + 0x20));
        cVar1 = CdxStreamClose(hlsParser->cdxStream);
        if ((cVar1 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamClose fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","RefreshPlaylist",0x308);
        }
        hlsParser->cdxStream = (CdxStreamT *)0x0;
        *(undefined8 *)((long)pvVar4 + 0x1f0) = 0;
        pthread_mutex_unlock((pthread_mutex_t *)((long)pvVar4 + 0x20));
      }
      else {
        cVar1 = CdxStreamClose(hlsParser->cdxStream);
        if ((cVar1 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamClose fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","RefreshPlaylist",0x312);
        }
        hlsParser->cdxStream = (CdxStreamT *)0x0;
      }
    }
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&hlsParser->statusLock);
    iVar5 = CdxGetNowUs(iVar2);
    (hlsParser->u).media.mLastPlaylistFetchTimeUs = iVar5;
    memset(&dataSource,0,0x30);
    dataSource.uri = (cdx_char *)hlsParser->m3u8Url;
    SetDataSourceByExtraDataContainer(&dataSource,&hlsParser->extraDataContainer);
    hlsParser->curDownloadObject = -1;
    hlsParser->curDownloadUri = (char *)dataSource.uri;
    cb.callback = CallbackProcess;
    streamContorlTask.cmd = 0x109;
    streamContorlTask.param = &cb;
    streamContorlTask.next = &streamContorlTask1;
    streamContorlTask1.cmd = 0x110;
    streamContorlTask1.param = (void *)0x0;
    streamContorlTask1.next = (ContorlTask *)0x0;
    cb.pUserData = hlsParser;
    iVar3 = CdxStreamOpen_Retry(&dataSource,&hlsParser->statusLock,&hlsParser->forceStop,
                                &hlsParser->cdxStream,&streamContorlTask,
                                hlsParser->streamOpenTimeout);
    FreeExtraDataOfDataSource(&dataSource);
    if (iVar3 < 0) {
      if (hlsParser->forceStop == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamOpen error\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","RefreshPlaylist",0x33b);
        }
        hlsParser->mErrno = 3;
      }
      iVar3 = -1;
    }
    else {
      cVar1 = CdxStreamGetMetaData(hlsParser->cdxStream,"uri",&tmpUrl);
      if (cVar1 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mget the uri of the stream error!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","RefreshPlaylist",0x344);
        }
        iVar3 = -1;
      }
      else {
        iVar2 = strcmp(tmpUrl,hlsParser->m3u8Url);
        if (iVar2 != 0) {
          free(hlsParser->m3u8Url);
          pcVar6 = strdup(tmpUrl);
          hlsParser->m3u8Url = pcVar6;
        }
        iVar3 = DownloadParseM3u8(hlsParser);
        if (iVar3 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mdownloadParseM3u8 fail\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","RefreshPlaylist",0x34e);
          }
          if (hlsParser->forceStop == 0) {
            hlsParser->mErrno = 3;
          }
          iVar3 = -1;
        }
        else {
          iVar3 = 0;
        }
      }
    }
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)&hlsParser->statusLock);
    iVar3 = -1;
  }
  return iVar3;
}

