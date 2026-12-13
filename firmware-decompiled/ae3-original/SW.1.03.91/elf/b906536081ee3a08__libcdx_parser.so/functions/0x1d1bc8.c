// 功能：功能未能确认；可见对 calloc、CdxStreamClose 的调用。
// rea decompile_all
// name: __PlsParserOpen
// address: 0x1d1bc8
// body: available
// range: 0x1d1bc8-0x1d1eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CdxParserStatus": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxParserT * __PlsParserOpen(CdxStreamT *stream,cdx_uint32 flags)

{
  size_t sVar1;
  char *pcVar2;
  cdx_uint32 flags_local;
  CdxStreamT *stream_local;
  char *tmpUrl;
  int urlLen;
  int ret;
  CdxPlsParser *plsParser;
  
  plsParser = calloc(1,0x3aa8);
  if (plsParser == (CdxPlsParser *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail!\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "__PlsParserOpen",0x4ae);
    }
    CdxStreamClose(stream);
  }
  else {
    ret = pthread_cond_init((pthread_cond_t *)&plsParser->cond,(pthread_condattr_t *)0x0);
    ret = pthread_mutex_init((pthread_mutex_t *)&plsParser->statusLock,(pthread_mutexattr_t *)0x0);
    ret = CdxStreamGetMetaData(stream,"uri",&tmpUrl);
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget uri of the stream fail!\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__PlsParserOpen",0x4bc);
      }
    }
    else {
      plsParser->cdxStream = stream;
      sVar1 = strlen(tmpUrl);
      urlLen = (int)sVar1 + 1;
      pcVar2 = calloc(1,(long)urlLen);
      plsParser->plsUrl = pcVar2;
      if (plsParser->plsUrl == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail!\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","__PlsParserOpen",0x4c4);
        }
      }
      else {
        memcpy(plsParser->plsUrl,tmpUrl,(long)urlLen);
        plsParser->plsBufSize = 0x20000;
        pcVar2 = calloc(1,plsParser->plsBufSize);
        plsParser->plsBuf = pcVar2;
        if (plsParser->plsBuf != (char *)0x0) {
          (plsParser->base).ops = &plsParserOps;
          (plsParser->base).type = CDX_PARSER_PLS;
          plsParser->mErrno = 1;
          plsParser->status = CDX_PLS_INITIALIZED;
          return &plsParser->base;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mallocate memory fail for pls file\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","__PlsParserOpen",0x4ce);
        }
      }
    }
    CdxStreamClose(stream);
    if (plsParser->plsBuf != (char *)0x0) {
      free(plsParser->plsBuf);
    }
    if (plsParser->plsUrl != (char *)0x0) {
      free(plsParser->plsUrl);
    }
    pthread_mutex_destroy((pthread_mutex_t *)&plsParser->statusLock);
    pthread_cond_destroy((pthread_cond_t *)&plsParser->cond);
    free(plsParser);
  }
  return (CdxParserT *)0x0;
}

