// 功能：功能未能确认；可见对 CdxStreamRead、read_frame_header_ 的调用。
// rea decompile_all
// name: __FlacParserPrefetch
// address: 0x1b7d00
// body: available
// range: 0x1b7d00-0x1b81db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __FlacParserPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  long lVar1;
  int iVar2;
  cdx_int32 cVar3;
  cdx_bool cVar4;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  CdxParserT *__mptr;
  FlacParserImplS *impl;
  cdx_int32 buf_end;
  cdx_int32 ret;
  cdx_int64 syncoff;
  cdx_int32 buf_ptr;
  cdx_int32 framesizetarget;
  cdx_int32 framesize;
  
  framesizetarget = 0;
  buf_ptr = 0;
  syncoff = 0;
  cVar3 = CdxStreamRead(*(CdxStreamT **)(parser + 1),parser[0xc].ops,*(int *)&parser[7].ops + 2);
  if (cVar3 == 0) {
    printf("%s: %s <%s:%u>: \x1b[40;31mNot enough data!\x1b[0m\n",_pthread_mutex_destroy,
           "CdxFlacParser","__FlacParserPrefetch",0x356);
    cVar3 = -1;
  }
  else {
    if ((CONCAT11(*(undefined1 *)&(parser[0xc].ops)->control,
                  *(undefined1 *)((long)&(parser[0xc].ops)->control + 1)) & 0xfffe) != 0xfff8) {
      printf("%s: %s <%s:%u>: Prefetch Frame Header, but NOT HERE\n",_usleep,"CdxFlacParser",
             "__FlacParserPrefetch",0x35b);
      while ((buf_ptr + 2 < cVar3 &&
             ((CONCAT11(*(undefined1 *)((long)&(parser[0xc].ops)->control + (long)buf_ptr),
                        *(undefined1 *)((long)&(parser[0xc].ops)->control + (long)buf_ptr + 1)) &
              0xfffe) != 0xfff8))) {
        buf_ptr = buf_ptr + 1;
        syncoff = syncoff + 1;
      }
    }
    cVar4 = read_frame_header_((cdx_uint8 *)((long)&(parser[0xc].ops)->control + (long)buf_ptr),
                               (FlacParserImplS *)parser);
    if (cVar4 == 0) {
      printf("%s: %s <%s:%u>: After seek is not right header,we need resync!\n",_usleep,
             "CdxFlacParser","__FlacParserPrefetch",0x370);
LAB_001b7f04:
      do {
        iVar2 = buf_ptr;
        buf_ptr = iVar2 + 1;
        syncoff = syncoff + 1;
        if (iVar2 + 3 < cVar3) {
          if ((CONCAT11(*(undefined1 *)((long)&(parser[0xc].ops)->control + (long)buf_ptr),
                        *(undefined1 *)((long)&(parser[0xc].ops)->control + (long)buf_ptr + 1)) &
              0xfffe) != 0xfff8) goto LAB_001b7f04;
        }
        if (cVar3 <= iVar2 + 3) {
          printf("%s: %s <%s:%u>: \x1b[40;31mSync out of range while find 2nd frame\x1b[0m\n",
                 _pthread_mutex_destroy,"CdxFlacParser","__FlacParserPrefetch",0x37c);
          return -1;
        }
        cVar4 = read_frame_header_((cdx_uint8 *)((long)&(parser[0xc].ops)->control + (long)buf_ptr),
                                   (FlacParserImplS *)parser);
      } while (cVar4 == 0);
      printf("%s: %s <%s:%u>: \x1b[40;31mfind a valid frameheader, break out \x1b[0m\n",
             _pthread_mutex_destroy,"CdxFlacParser","__FlacParserPrefetch",0x381);
    }
    while( true ) {
      buf_ptr = buf_ptr + 2;
      framesize = 2;
      while ((buf_ptr + 2 < cVar3 &&
             ((CONCAT11(*(undefined1 *)((long)&(parser[0xc].ops)->control + (long)buf_ptr),
                        *(undefined1 *)((long)&(parser[0xc].ops)->control + (long)buf_ptr + 1)) &
              0xfffe) != 0xfff8))) {
        buf_ptr = buf_ptr + 1;
        framesize = framesize + 1;
      }
      if (cVar3 == buf_ptr + 2) {
        printf("%s: %s <%s:%u>: Give up last frame!!\n",_usleep,"CdxFlacParser",
               "__FlacParserPrefetch",0x394);
        return -1;
      }
      cVar4 = read_frame_header_((cdx_uint8 *)((long)&(parser[0xc].ops)->control + (long)buf_ptr),
                                 (FlacParserImplS *)parser);
      if (cVar4 != 0) break;
      if (*(int *)&parser[7].ops + -1 < framesizetarget) goto LAB_001b8124;
      framesizetarget = framesizetarget + framesize;
    }
    framesizetarget = framesizetarget + framesize;
LAB_001b8124:
    pkt->type = 1;
    pkt->length = framesizetarget;
    lVar1 = 0;
    if ((long)parser[8].type != 0) {
      lVar1 = (*(long *)(parser + 10) * 1000000) / (long)parser[8].type;
    }
    pkt->pts = lVar1;
    pkt->flags = pkt->flags | 6;
    parser[5].ops = (CdxParserOpsS *)((long)&(parser[5].ops)->control + syncoff);
    CdxStreamSeek(*(CdxStreamT **)(parser + 1),(cdx_int64)parser[5].ops,0);
    if (*(int *)((long)&parser[0xb].ops + 4) == 0) {
      *(undefined4 *)((long)&parser[0xb].ops + 4) = 1;
    }
    cVar3 = 0;
  }
  return cVar3;
}

