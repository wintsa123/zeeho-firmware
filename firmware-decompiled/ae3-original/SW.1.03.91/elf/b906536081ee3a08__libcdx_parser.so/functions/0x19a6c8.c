// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: OggParserInit
// address: 0x19a6c8
// body: available
// range: 0x19a6c8-0x19a93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int OggParserInit(CdxParserT *parser)

{
  cdx_uint32 cVar1;
  int iVar2;
  CdxParserOpsS *pCVar3;
  CdxParserT *parser_local;
  int ret;
  CdxOggParser *oggParser;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: OggParserInit start\n",_MD5_Update,"awplayer","OggParserInit",0x754);
  }
  pCVar3 = (CdxParserOpsS *)CdxStreamSize(*(CdxStreamT **)(parser + 8));
  parser[8].ops = pCVar3;
  cVar1 = CdxStreamAttribute(*(CdxStreamT **)(parser + 8));
  parser[9].type = (uint)((cVar1 & 1) != 0);
  iVar2 = ogg_read_header((CdxOggParser *)parser);
  if (iVar2 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mogg_read_header fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","OggParserInit",0x75e);
    }
  }
  else {
    iVar2 = MakeSpecificData((CdxOggParser *)parser);
    if (iVar2 == 1) {
      SetMediaInfo((CdxOggParser *)parser);
      parser[0x3aa].ops = (CdxParserOpsS *)0xffffffffffffffff;
      *(undefined4 *)&parser[7].ops = 0;
      pthread_mutex_lock((pthread_mutex_t *)&parser[1].ops);
      *(undefined4 *)&parser[1].field_0x4 = 1;
      pthread_mutex_unlock((pthread_mutex_t *)&parser[1].ops);
      pthread_cond_signal((pthread_cond_t *)&parser[4].ops);
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: CdxOggOpenThread success\n",_MD5_Update,"awplayer","OggParserInit",
               0x770);
      }
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMakeSpecificData fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","OggParserInit",0x764);
    }
  }
  *(undefined4 *)&parser[7].ops = 2;
  pthread_mutex_lock((pthread_mutex_t *)&parser[1].ops);
  *(undefined4 *)&parser[1].field_0x4 = 1;
  pthread_mutex_unlock((pthread_mutex_t *)&parser[1].ops);
  pthread_cond_signal((pthread_cond_t *)&parser[4].ops);
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: CdxOggOpenThread fail\n",_MD5_Update,"awplayer","OggParserInit",0x779);
  }
  return -1;
}

