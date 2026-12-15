// 功能：功能未能确认；可见对 memcpy、ReadPacket 的调用。
// rea decompile_all
// name: OggParserRead
// address: 0x19a93c
// body: available
// range: 0x19a93c-0x19aba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 OggParserRead(CdxParserT *parser,CdxPacketT *pkt)

{
  cdx_int32 cVar1;
  void *__src;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  cdx_uint8 *data;
  int ret;
  CdxOggParser *oggParser;
  
  if (*(int *)&parser[1].field_0x4 == 3) {
    if ((uint)*(CdxParserTypeE *)&parser[0x5ab].field_0x4 < (uint)parser[0x5ab].type) {
      __src = (void *)**(undefined8 **)
                        (&parser[0x3ab].type + (ulong)*(uint *)&parser[0x5ab].field_0x4 * 2);
      if (pkt->buflen < pkt->length) {
        memcpy(pkt->buf,__src,(long)pkt->buflen);
        memcpy(pkt->ringBuf,(void *)((long)__src + (long)pkt->buflen),
               (long)(pkt->length - pkt->buflen));
      }
      else {
        memcpy(pkt->buf,__src,(long)pkt->length);
      }
      if (*(long *)(&parser[0x3ab].type + (ulong)*(uint *)&parser[0x5ab].field_0x4 * 2) != 0) {
        if (**(long **)(&parser[0x3ab].type + (ulong)*(uint *)&parser[0x5ab].field_0x4 * 2) != 0) {
          free((void *)**(undefined8 **)
                         (&parser[0x3ab].type + (ulong)*(uint *)&parser[0x5ab].field_0x4 * 2));
        }
        free(*(void **)(&parser[0x3ab].type + (ulong)*(uint *)&parser[0x5ab].field_0x4 * 2));
        *(undefined8 *)(&parser[0x3ab].type + (ulong)*(uint *)&parser[0x5ab].field_0x4 * 2) = 0;
      }
      *(int *)&parser[0x5ab].field_0x4 = *(int *)&parser[0x5ab].field_0x4 + 1;
      *(undefined4 *)&parser[1].field_0x4 = 1;
      cVar1 = 0;
    }
    else {
      cVar1 = ReadPacket((CdxOggParser *)parser,pkt);
      *(undefined4 *)&parser[1].field_0x4 = 1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mstatus != CDX_PSR_PREFETCHED, we can not read!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","OggParserRead",0x782);
    }
    *(undefined4 *)&parser[7].ops = 5;
    cVar1 = -1;
  }
  return cVar1;
}

