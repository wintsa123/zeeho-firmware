// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: TSRead
// address: 0x166268
// body: available
// range: 0x166268-0x1663bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 TSRead(CdxParserT *parser,CdxPacketT *cdx_pkt)

{
  cdx_int32 cVar1;
  void *__src;
  CdxPacketT *cdx_pkt_local;
  CdxParserT *parser_local;
  cdx_uint8 *data;
  TSParser *mTSParser;
  
  if (*(int *)((long)&parser[0x218].ops + 4) == 3) {
    __src = *(void **)(*(long *)(parser + 0x12) + 0x90);
    if (cdx_pkt->buflen < cdx_pkt->length) {
      memcpy(cdx_pkt->buf,__src,(long)cdx_pkt->buflen);
      memcpy(cdx_pkt->ringBuf,(void *)((long)__src + (long)cdx_pkt->buflen),
             (long)(cdx_pkt->length - cdx_pkt->buflen));
    }
    else {
      memcpy(cdx_pkt->buf,__src,(long)cdx_pkt->length);
    }
    *(undefined8 *)(parser + 0x12) = 0;
    *(undefined4 *)((long)&parser[0x218].ops + 4) = 1;
    cVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: status != CDX_PSR_PREFETCHED, TSRead invaild\n",_usleep,"awplayer",
             "TSRead",0x1212);
    }
    *(undefined4 *)&parser[0x21f].ops = 5;
    cVar1 = -1;
  }
  return cVar1;
}

