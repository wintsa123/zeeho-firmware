// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: HlsParserForceStop
// address: 0x175ed4
// body: available
// range: 0x175ed4-0x1761a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 HlsParserForceStop(CdxParserT *parser)

{
  cdx_int32 cVar1;
  CdxParserT *parser_local;
  int32_t ret;
  CdxHlsParser *hlsParser;
  int32_t i;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: HlsParserForceStop start\n",_MD5_Final,"awplayer","HlsParserForceStop",
           0x7c8);
  }
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  *(undefined4 *)((long)&parser[1].ops + 4) = 1;
  *(undefined4 *)&parser[1].field_0x4 = 4;
  if (((*(long *)(parser + 8) != 0) &&
      (cVar1 = CdxStreamControl(*(CdxStreamT **)(parser + 8),0x105,(void *)0x0), cVar1 < 0)) &&
     (_GLOBAL_LOG_LEVEL < 6)) {
    printf("%s: %s <%s:%u>: CdxStreamForceStop fail\n",_usleep,"awplayer","HlsParserForceStop",0x7d4
          );
  }
  for (i = 0; i < 3; i = i + 1) {
    if ((((&parser[0x1d].ops)[i] != (CdxParserOpsS *)0x0) &&
        (cVar1 = CdxParserControl((CdxParserT *)(&parser[0x1d].ops)[i],0xb,(void *)0x0), cVar1 < 0))
       && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamForceStop fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","HlsParserForceStop",0x7e0);
    }
    if (((*(long *)(&parser[0x1f].type + (long)i * 2) != 0) &&
        (cVar1 = CdxStreamControl(*(CdxStreamT **)(&parser[0x1f].type + (long)i * 2),0x105,
                                  (void *)0x0), cVar1 < 0)) && (_GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: CdxStreamForceStop fail\n",_usleep,"awplayer","HlsParserForceStop",
             0x7f1);
    }
  }
  while ((parser[1].type != CDX_PARSER_MKV && (parser[1].type != CDX_PARSER_TS))) {
    pthread_cond_wait((pthread_cond_t *)(parser + 5),(pthread_mutex_t *)(parser + 2));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  *(undefined4 *)&parser[1].field_0x4 = 4;
  parser[1].type = CDX_PARSER_MKV;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: HlsParserForceStop end\n",_pthread_join,"awplayer","HlsParserForceStop",
           0x7fe);
  }
  return 0;
}

