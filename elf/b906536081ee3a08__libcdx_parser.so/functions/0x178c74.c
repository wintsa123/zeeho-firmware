// 功能：功能未能确认；可见对 CdxStreamClose、pthread_mutex_init 的调用。
// rea decompile_all
// name: HlsParserOpen
// address: 0x178c74
// body: available
// range: 0x178c74-0x1790df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CdxParserStatus": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxParserT * HlsParserOpen(CdxStreamT *stream,cdx_uint32 flags)

{
  size_t sVar1;
  char *pcVar2;
  cdx_uint32 flags_local;
  CdxStreamT *stream_local;
  char *tmpUrl;
  CdxHttpHeaderFieldsT *hdr;
  int32_t urlLen;
  int32_t ret;
  CdxHlsParser *hlsParser;
  int32_t i;
  
  hlsParser = malloc(0x3d00);
  if (hlsParser == (CdxHlsParser *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail!\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "HlsParserOpen",0xbab);
    }
    CdxStreamClose(stream);
  }
  else {
    memset(hlsParser,0,0x3d00);
    hlsParser->flags = flags;
    if ((flags & 0x2000) != 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: ---- cmcc timeShift\n",_MD5_Final,"awplayer","HlsParserOpen",0xbb3);
      }
      hlsParser->mIsTimeShift = 1;
    }
    ret = pthread_mutex_init((pthread_mutex_t *)&hlsParser->statusLock,(pthread_mutexattr_t *)0x0);
    ret = pthread_cond_init((pthread_cond_t *)&hlsParser->cond,(pthread_condattr_t *)0x0);
    ret = CdxStreamGetMetaData(stream,"uri",&tmpUrl);
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget the uri of the stream error!\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","HlsParserOpen",0xbbf);
      }
    }
    else {
      hlsParser->cdxStream = stream;
      sVar1 = strlen(tmpUrl);
      urlLen = (int)sVar1 + 1;
      pcVar2 = malloc((long)urlLen);
      hlsParser->m3u8Url = pcVar2;
      if (hlsParser->m3u8Url == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail!\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","HlsParserOpen",0xbc7);
        }
      }
      else {
        memcpy(hlsParser->m3u8Url,tmpUrl,(long)urlLen);
        GetExtraDataContainer(hlsParser,stream,(CdxParserT *)0x0);
        hlsParser->m3u8BufSize = 0x80000;
        pcVar2 = malloc(hlsParser->m3u8BufSize);
        hlsParser->m3u8Buf = pcVar2;
        if (hlsParser->m3u8Buf != (char *)0x0) {
          memset(hlsParser->streamPts,0xff,0x18);
          hlsParser->isMasterParser = -1;
          hlsParser->mPlayQuality = 2;
          (hlsParser->base).ops = &hlsParserOps;
          (hlsParser->base).type = CDX_PARSER_HLS;
          hlsParser->mErrno = 1;
          hlsParser->status = CDX_PLS_INITIALIZED;
          pthread_rwlock_init((pthread_rwlock_t *)&hlsParser->rwlockPlaylist,
                              (pthread_rwlockattr_t *)0x0);
          hlsParser->streamOpenTimeout = 0x7fffffffffffffff;
          hlsParser->firstPts = -1;
          return &hlsParser->base;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mallocate memory fail for m3u8 file\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","HlsParserOpen",0xbd2);
        }
      }
    }
    CdxStreamClose(stream);
    if (hlsParser->m3u8Url != (char *)0x0) {
      free(hlsParser->m3u8Url);
    }
    if (hlsParser->m3u8Buf != (char *)0x0) {
      free(hlsParser->m3u8Buf);
    }
    if ((hlsParser->extraDataContainer).extraData != (void *)0x0) {
      if (((hlsParser->extraDataContainer).extraDataType == EXTRA_DATA_HTTP_HEADER) &&
         (hdr = (hlsParser->extraDataContainer).extraData,
         hdr->pHttpHeader != (CdxHttpHeaderFieldT *)0x0)) {
        for (i = 0; i < hdr->num; i = i + 1) {
          free(hdr->pHttpHeader[i].key);
          free(hdr->pHttpHeader[i].val);
        }
        free(hdr->pHttpHeader);
      }
      free((hlsParser->extraDataContainer).extraData);
    }
    pthread_mutex_destroy((pthread_mutex_t *)&hlsParser->statusLock);
    pthread_cond_destroy((pthread_cond_t *)&hlsParser->cond);
    free(hlsParser);
  }
  return (CdxParserT *)0x0;
}

