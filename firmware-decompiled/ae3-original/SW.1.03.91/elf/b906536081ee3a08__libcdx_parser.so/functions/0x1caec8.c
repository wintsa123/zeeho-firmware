// 功能：功能未能确认；可见对 memcpy、CdxStreamRead 的调用。
// rea decompile_all
// name: __WvParserRead
// address: 0x1caec8
// body: available
// range: 0x1caec8-0x1cb217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __WvParserRead(CdxParserT *parser,CdxPacketT *pkt)

{
  int iVar1;
  cdx_int32 cVar2;
  cdx_int32 cVar3;
  CdxStreamT *stream;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  CdxStreamT *cdxStream;
  WvParserImplS *impl;
  CdxParserT *__mptr;
  cdx_int32 nReadLength;
  
  stream = *(CdxStreamT **)(parser + 1);
  if (pkt->buflen < pkt->length) {
    memcpy(pkt->buf,&parser[6].ops,0x20);
    cVar2 = CdxStreamRead(stream,(void *)((long)pkt->buf + 0x20),pkt->buflen);
    cVar3 = CdxStreamRead(stream,pkt->ringBuf,(pkt->length - pkt->buflen) + -0x20);
    nReadLength = cVar2 + cVar3;
  }
  else {
    memcpy(pkt->buf,&parser[6].ops,0x20);
    nReadLength = CdxStreamRead(stream,(void *)((long)pkt->buf + 0x20),pkt->length + -0x20);
  }
  if (((*(int *)((long)&parser[0xd].ops + 4) == 1) && (fpStream != (FILE *)0x0)) &&
     (0 < pkt->length)) {
    fwrite(pkt->buf,1,(long)pkt->length,(FILE *)fpStream);
  }
  if (nReadLength < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","__WvParserRead",0x191);
    }
    parser[6].type = CDX_PARSER_TS;
    cVar2 = -1;
  }
  else if (nReadLength == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStream EOS\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "__WvParserRead",0x197);
    }
    parser[6].type = CDX_PARSER_HLS;
    cVar2 = -1;
  }
  else {
    *(undefined4 *)&parser[0xc].field_0x4 = 1;
    iVar1 = nReadLength + 0x20;
    pkt->length = iVar1;
    parser[5].ops = (CdxParserOpsS *)((long)&(parser[5].ops)->control + (long)iVar1);
    *(int *)&parser[0xb].field_0x4 = *(int *)&parser[0xb].field_0x4 + 1;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: pkt length :%d,file_offset:%lld,  impl frames:%d\n",_MD5_Final,
             "awplayer","__WvParserRead",0x1a1,pkt->length,(longlong)parser[5].ops,
             *(int *)&parser[0xb].field_0x4);
    }
    if (iVar1 == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: audio parse no data\n",_usleep,"awplayer","__WvParserRead",0x1a4);
      }
      cVar2 = -1;
    }
    else {
      cVar2 = 0;
    }
  }
  return cVar2;
}

