// 功能：功能未能确认；可见对 CdxStreamRead、GetFrame 的调用。
// rea decompile_all
// name: __AacParserPrefetch
// address: 0x1c3800
// body: available
// range: 0x1c3800-0x1c3bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __AacParserPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  long lVar1;
  cdx_int32 cVar2;
  int iVar3;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  CdxParserT *__mptr;
  int nReadLen;
  int ret;
  AacParserImplS *impl;
  
  pkt->type = 1;
  if (*(int *)((long)&parser[7].ops + 4) == 2) {
    pkt->pts = -1;
    cVar2 = CdxStreamRead(*(CdxStreamT **)(parser + 1),&parser[8].ops,0x2400);
    if (cVar2 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__AacParserPrefetch",0x5dc);
      }
      parser[6].type = CDX_PARSER_TS;
      return -1;
    }
    if (cVar2 == 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: CdxStream EOS\n",_pthread_join,"awplayer","__AacParserPrefetch",
               0x5e2);
      }
      parser[6].type = CDX_PARSER_HLS;
      return -1;
    }
    if (cVar2 != 0x2400) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: CdxStream EOS\n",_pthread_join,"awplayer","__AacParserPrefetch",
               0x5e8);
      }
      parser[6].type = CDX_PARSER_HLS;
    }
    parser[0x1208].ops = (CdxParserOpsS *)&parser[8].ops;
    *(cdx_int32 *)&parser[8].field_0x4 = cVar2;
    pkt->length = cVar2;
  }
  else if (*(int *)((long)&parser[7].ops + 4) == 1) {
    iVar3 = GetFrame((AacParserImplS *)parser);
    if (iVar3 < 0) {
      if (parser[0x1209].type != CDX_PARSER_MOV) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: CdxStream EOS\n",_pthread_join,"awplayer","__AacParserPrefetch",
                 0x5f7);
        }
        parser[6].type = CDX_PARSER_HLS;
      }
      pkt->length = *(cdx_int32 *)&parser[8].field_0x4;
      pkt->pts = -1;
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: maybe sync err\n",_usleep,"awplayer","__AacParserPrefetch",0x5fc);
      }
    }
    else {
      pkt->length = iVar3;
      lVar1 = 0;
      if ((long)*(int *)&parser[7].field_0x4 != 0) {
        lVar1 = ((long)*(int *)((long)&parser[6].ops + 4) * 0x3d090000) /
                (long)*(int *)&parser[7].field_0x4;
      }
      pkt->pts = lVar1;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ****len:%d,\n",_pthread_join,"awplayer","__AacParserPrefetch",0x605,
           pkt->length);
  }
  if (pkt->length == 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: CdxStream EOS\n",_pthread_join,"awplayer","__AacParserPrefetch",0x608)
      ;
    }
    parser[6].type = CDX_PARSER_HLS;
    cVar2 = -1;
  }
  else {
    pkt->flags = pkt->flags | 6;
    cVar2 = 0;
  }
  return cVar2;
}

