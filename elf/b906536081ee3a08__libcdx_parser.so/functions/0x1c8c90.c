// 功能：功能未能确认；可见对 CdxStreamRead 的调用。
// rea decompile_all
// name: __MmfParserRead
// address: 0x1c8c90
// body: available
// range: 0x1c8c90-0x1c8e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __MmfParserRead(CdxParserT *parser,CdxPacketT *pkt)

{
  cdx_int32 cVar1;
  cdx_int32 cVar2;
  CdxStreamT *stream;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  CdxParserT *__mptr;
  CdxStreamT *cdxStream;
  MmfParserImplS *impl;
  cdx_int64 read_length;
  
  stream = *(CdxStreamT **)(parser + 1);
  if (pkt->buflen < pkt->length) {
    cVar1 = CdxStreamRead(stream,pkt->buf,pkt->buflen);
    cVar2 = CdxStreamRead(stream,pkt->ringBuf,pkt->length - pkt->buflen);
    read_length = (long)cVar1 + (long)cVar2;
  }
  else {
    cVar1 = CdxStreamRead(stream,pkt->buf,pkt->length);
    read_length = (cdx_int64)cVar1;
  }
  if (read_length < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","__MmfParserRead",0xae);
    }
    *(undefined4 *)&parser[5].ops = 3;
    cVar1 = -1;
  }
  else if (read_length == 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: CdxStream EOS\n",_MD5_Final,"awplayer","__MmfParserRead",0xb4);
    }
    *(undefined4 *)&parser[5].ops = 7;
    cVar1 = -1;
  }
  else {
    parser[8].ops = (CdxParserOpsS *)((long)parser[8].ops - read_length);
    if (read_length == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: audio parse no data\n",_usleep,"awplayer","__MmfParserRead",0xbb);
      }
      cVar1 = -1;
    }
    else {
      cVar1 = 0;
    }
  }
  return cVar1;
}

