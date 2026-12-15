// 功能：功能未能确认；可见对 HlsParserForceStop、sem_post 的调用。
// rea decompile_all
// name: HlsParserClose
// address: 0x177794
// body: available
// range: 0x177794-0x177b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 HlsParserClose(CdxParserT *parser)

{
  cdx_int32 cVar1;
  uint uVar2;
  CdxParserT *parser_local;
  int32_t ret;
  CdxHlsParser *hlsParser;
  int32_t i;
  
  cVar1 = HlsParserForceStop(parser);
  if ((cVar1 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
    printf("%s: %s <%s:%u>: HlsParserForceStop fail\n",_usleep,"awplayer","HlsParserClose",0x9fd);
  }
  if (*(int *)&parser[0x3cb].ops != 0) {
    sem_post((sem_t *)(parser + 0x3c9));
    sem_post((sem_t *)(parser + 0x3cc));
    pthread_join(*(pthread_t *)(parser + 0x3cb),(void **)0x0);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: pthread_join for PeriodicTask finish\n",_pthread_join,"awplayer",
             "HlsParserClose",0xa05);
    }
    sem_destroy((sem_t *)(parser + 0x3c9));
    sem_destroy((sem_t *)(parser + 0x3cc));
  }
  for (i = 0; i < 3; i = i + 1) {
    if ((&parser[0x1d].ops)[i] == (CdxParserOpsS *)0x0) {
      if (*(long *)(&parser[0x1f].type + (long)i * 2) != 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: hlsParser->cdxStream close, hlsParser->childStream[i](%p)\n",
                 _pthread_join,"awplayer","HlsParserClose",0xa17,
                 *(void **)(&parser[0x1f].type + (long)i * 2));
        }
        cVar1 = CdxStreamClose(*(CdxStreamT **)(&parser[0x1f].type + (long)i * 2));
        if ((cVar1 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: CdxStreamForceStop fail\n",_usleep,"awplayer","HlsParserClose",
                 0xa1b);
        }
      }
    }
    else {
      cVar1 = CdxParserClose((CdxParserT *)(&parser[0x1d].ops)[i]);
      if ((cVar1 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserClose fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","HlsParserClose",0xa11);
      }
    }
  }
  if (*(long *)(parser + 8) != 0) {
    uVar2 = CdxStreamClose(*(CdxStreamT **)(parser + 8));
    if (((int)uVar2 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamClose fail, ret(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","HlsParserClose",0xa25,(ulong)uVar2);
    }
  }
  ClearHlsExtraDataContainer((CdxHlsParser *)parser);
  if (parser[0xb].ops != (CdxParserOpsS *)0x0) {
    free(parser[0xb].ops);
  }
  if (*(long *)(parser + 0xc) != 0) {
    free(*(void **)(parser + 0xc));
  }
  if (*(long *)(parser + 0xd) != 0) {
    destroyPlaylist(*(Playlist **)(parser + 0xd));
  }
  if (parser[0x3c0].ops != (CdxParserOpsS *)0x0) {
    free(parser[0x3c0].ops);
  }
  free(*(void **)(parser + 9));
  FreeExtraDataOfDataSource((CdxDataSourceT_conflict *)&parser[8].ops);
  pthread_mutex_destroy((pthread_mutex_t *)(parser + 2));
  pthread_cond_destroy((pthread_cond_t *)(parser + 5));
  pthread_rwlock_destroy((pthread_rwlock_t *)&parser[0xd].ops);
  free(parser);
  return 0;
}

