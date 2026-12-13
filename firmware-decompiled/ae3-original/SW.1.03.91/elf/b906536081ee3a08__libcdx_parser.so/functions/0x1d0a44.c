// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: PlsParserForceStop
// address: 0x1d0a44
// body: available
// range: 0x1d0a44-0x1d0d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 PlsParserForceStop(CdxParserT *parser)

{
  uint uVar1;
  cdx_int32 cVar2;
  CdxParserT *parser_local;
  int ret;
  CdxPlsParser *plsParser;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: PlsParserForceStop start\n",_MD5_Update,"awplayer","PlsParserForceStop",
           0x327);
  }
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  *(undefined4 *)((long)&parser[1].ops + 4) = 1;
  if (parser[0xe].ops == (CdxParserOpsS *)0x0) {
    if (*(long *)(parser + 0xf) != 0) {
      cVar2 = CdxStreamControl(*(CdxStreamT **)(parser + 0xf),0x105,(void *)0x0);
      if ((cVar2 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: CdxStreamForceStop fail\n",_usleep,"awplayer","PlsParserForceStop",
               0x339);
      }
    }
  }
  else {
    uVar1 = CdxParserControl((CdxParserT *)parser[0xe].ops,0xb,(void *)0x0);
    if (((int)uVar1 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserForceStop fail, ret(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","PlsParserForceStop",0x331,(ulong)uVar1);
    }
  }
  if (parser[0xf].ops == (CdxParserOpsS *)0x0) {
    if (*(long *)(parser + 0x10) != 0) {
      cVar2 = CdxStreamControl(*(CdxStreamT **)(parser + 0x10),0x105,(void *)0x0);
      if ((cVar2 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: CdxStreamForceStop fail\n",_usleep,"awplayer","PlsParserForceStop",
               0x34c);
      }
    }
  }
  else {
    uVar1 = CdxParserControl((CdxParserT *)parser[0xf].ops,0xb,(void *)0x0);
    if (((int)uVar1 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserForceStop fail, ret(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","PlsParserForceStop",0x342,(ulong)uVar1);
    }
  }
  while ((parser[1].type != CDX_PARSER_MKV && (parser[1].type != CDX_PARSER_TS))) {
    pthread_cond_wait((pthread_cond_t *)(parser + 5),(pthread_mutex_t *)(parser + 2));
  }
  *(undefined4 *)&parser[1].field_0x4 = 4;
  parser[1].type = CDX_PARSER_MKV;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: PlsParserForceStop end\n",_pthread_join,"awplayer","PlsParserForceStop",
           0x357);
  }
  return 0;
}

