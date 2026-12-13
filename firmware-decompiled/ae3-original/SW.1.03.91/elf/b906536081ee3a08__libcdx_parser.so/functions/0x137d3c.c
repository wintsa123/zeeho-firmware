// 功能：功能未能确认；可见对 memcpy、CdxStreamRead 的调用。
// rea decompile_all
// name: __RemuxPsrPrefetch
// address: 0x137d3c
// body: available
// range: 0x137d3c-0x138053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __RemuxPsrPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  cdx_int32 cVar1;
  uint uVar2;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  CdxRtspPktHeaderT ptkHead;
  cdx_int32 ret;
  CdxRemuxParserImplS *impl;
  CdxParserT *__mptr;
  
  memset(pkt,0,0x50);
  if (*(uint *)((long)&parser[0x3bc].ops + 4) < *(uint *)&parser[0x3bc].ops) {
    memcpy(pkt,(&parser[0x3a3].ops)[*(uint *)((long)&parser[0x3bc].ops + 4)],0x50);
    cVar1 = 0;
  }
  else {
    uVar2 = CdxStreamRead(*(CdxStreamT **)(parser + 1),&ptkHead,0x10);
    if (uVar2 == 0) {
      pkt->type = ptkHead.type;
      pkt->length = ptkHead.length;
      pkt->pts = ptkHead.pts;
      pkt->streamIndex = 0;
      if (pkt->type == 1) {
        pkt->flags = pkt->flags | 6;
      }
      if (pkt->type == 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: impl->preVideopts = %lld, ptkHead.pts = %lld\n",_pthread_join,
                 "awplayer","__RemuxPsrPrefetch",0xf0,*(longlong *)(parser + 0x39c),ptkHead.pts);
        }
        if ((*(long *)(parser + 0x39c) != ptkHead.pts) || (*(long *)(parser + 0x39c) == 0)) {
          pkt->flags = pkt->flags | 2;
        }
        pkt->pts = ptkHead.pts;
        *(cdx_int64 *)(parser + 0x39c) = ptkHead.pts;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ==========prefetch pkt->type(%d),pkt->length(%d), pkt->pts(%lld), pkt->flags(%d)\n"
               ,_pthread_join,"awplayer","__RemuxPsrPrefetch",0xfc,pkt->type,pkt->length,pkt->pts,
               pkt->flags);
      }
      if ((pkt->type == 1) || (pkt->type == 0)) {
        cVar1 = 0;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: pkt type(%d), length(%d)\n",_pthread_join,"awplayer",
                 "__RemuxPsrPrefetch",0xff,pkt->type,pkt->length);
        }
        memset(pkt,0,0x50);
        cVar1 = 0;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mread failure..., req(%d), ret(%d)\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__RemuxPsrPrefetch",0xe1,0x10,(ulong)uVar2);
      }
      cVar1 = -1;
    }
  }
  return cVar1;
}

