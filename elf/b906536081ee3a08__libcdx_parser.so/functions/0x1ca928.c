// 功能：功能未能确认；可见对 fopen、WvReadBlockHeader 的调用。
// rea decompile_all
// name: WvInit
// address: 0x1ca928
// body: available
// range: 0x1ca928-0x1cab43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int WvInit(CdxParserT *parser)

{
  uint uVar1;
  uint uVar2;
  cdx_int32 cVar3;
  CdxStreamT *stream;
  cdx_int64 cVar4;
  CdxParserT *parser_local;
  cdx_int32 nRet;
  CdxStreamT *cdxStream;
  WvParserImplS *impl;
  
  stream = *(CdxStreamT **)(parser + 1);
  if (*(int *)((long)&parser[0xd].ops + 4) == 0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: save  Wv code stream fail! cause nSaveWvBitStreamFlag == 0\n",_usleep,
             "awplayer","WvInit",0x10c);
    }
  }
  else {
    fpStream = (FILE *)fopen(fpStreamPath,"wb");
    if ((fpStream == (FILE *)0x0) &&
       (*(undefined4 *)((long)&parser[0xd].ops + 4) = 0, _GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: open codestream file failed!\n",_usleep,"awplayer","WvInit",0x114);
    }
  }
  *(undefined4 *)&parser[0xc].field_0x4 = 0;
  while( true ) {
    cVar3 = WvReadBlockHeader(parser);
    if (cVar3 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mWvOpenThread fail!!!\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","WvInit",0x12a);
      }
      parser[6].type = CDX_PARSER_ASF;
      pthread_cond_signal((pthread_cond_t *)(parser + 2));
      return -1;
    }
    if (*(int *)&parser[9].ops != 0) break;
    CdxStreamSkip(stream,*(cdx_uint32 *)&parser[8].ops);
  }
  uVar1 = *(uint *)((long)&parser[10].ops + 4);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = (uint)(parser[9].type * 1000) / uVar1;
  }
  parser[1].ops = (CdxParserOpsS *)(ulong)uVar2;
  cVar4 = CdxStreamSize(*(CdxStreamT **)(parser + 1));
  *(cdx_int64 *)(parser + 5) = cVar4;
  parser[6].type = CDX_PARSER_MOV;
  pthread_cond_signal((pthread_cond_t *)(parser + 2));
  return 0;
}

