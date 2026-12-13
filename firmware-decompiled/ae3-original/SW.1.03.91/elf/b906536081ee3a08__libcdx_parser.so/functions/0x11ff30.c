// 功能：功能未能确认；可见对 CdxStreamSeek、AsfResetHeader 的调用。
// rea decompile_all
// name: AsfSeekToTime
// address: 0x11ff30
// body: available
// range: 0x11ff30-0x12061f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AsfSeekToTime(AsfContextT *ctx,cdx_int32 seconds)

{
  int iVar1;
  long lVar2;
  int iVar3;
  cdx_int32 cVar4;
  AsfIndexS *pAVar5;
  long lVar6;
  cdx_int32 seconds_local;
  AsfContextT *ctx_local;
  cdx_int32 seek_temp_time;
  cdx_int32 packetnum;
  cdx_int32 *PktIdxPtr;
  cdx_int32 curr_seconds;
  cdx_int64 pos;
  cdx_int32 cmpflag;
  cdx_int32 startpkt;
  cdx_int32 tmp_index_number;
  cdx_int32 times;
  
  if ((seconds < 0) || (ctx->durationMs < (long)(seconds * 1000))) {
    return -1;
  }
  if (ctx->index_ptr == (AsfIndexS *)0x0) {
    startpkt = 0;
    cmpflag = 0;
    if (ctx->nb_packets == 0xffffffff) {
      if (ctx->totalBitRate != 0) {
        lVar6 = ctx->totalBitRate * (long)seconds;
        lVar2 = lVar6 + 7;
        if (-1 < lVar6) {
          lVar2 = lVar6;
        }
        startpkt = 0;
        if ((ulong)ctx->packet_size != 0) {
          startpkt = (cdx_int32)((lVar2 >> 3) / (long)(ulong)ctx->packet_size);
        }
      }
    }
    else {
      startpkt = 0;
      if (ctx->durationMs != 0) {
        startpkt = (cdx_int32)((ctx->nb_packets * (long)seconds) / (ulong)ctx->durationMs);
      }
    }
    while( true ) {
      while( true ) {
        lVar2 = ctx->data_offset + (ulong)ctx->packet_size * (long)startpkt;
        cVar4 = CdxStreamSeek(ctx->ioStream,lVar2,0);
        if (cVar4 < 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: CdxStreamSeek error! pos[%x,%x]\n",_usleep,"awplayer",
                   "AsfSeekToTime",0x55d,(uint)((ulong)lVar2 >> 0x20),(uint)lVar2);
          }
          return -1;
        }
        AsfResetHeader(ctx);
        AsfGetPacket(ctx);
        iVar1 = ctx->packet_timestamp / 1000;
        if ((long)iVar1 <= ctx->durationMs / 1000) break;
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: invalid time (%d, %lld), maybe data error\n",_usleep,"awplayer",
                 "AsfSeekToTime",0x566,iVar1,ctx->durationMs);
        }
        startpkt = startpkt + 1;
      }
      if (iVar1 == seconds) break;
      if (iVar1 < seconds) {
        if (cmpflag == 1) break;
        cmpflag = -1;
        startpkt = startpkt + 1;
      }
      else {
        if (cmpflag == -1) break;
        cmpflag = 1;
        startpkt = startpkt + -1;
      }
    }
    lVar2 = ctx->data_offset + (ulong)ctx->packet_size * (long)startpkt;
    cVar4 = CdxStreamSeek(ctx->ioStream,lVar2,0);
    if (cVar4 < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: CdxStreamSeek error! pos[%x,%x]\n\n",_usleep,"awplayer",
               "AsfSeekToTime",0x585,(uint)((ulong)lVar2 >> 0x20),(uint)lVar2);
      }
      return -1;
    }
    if ((long)seconds < (long)(ctx->packet_frag_timestamp - (ulong)(ctx->hdr).preroll) / 1000) {
      while (ctx->packet_key_frame == 0) {
        AsfResetHeader(ctx);
        AsfGetPacket(ctx);
        AsfReadFrameHeader(ctx);
        if (0 < startpkt) {
          startpkt = startpkt + -1;
        }
        lVar2 = ctx->data_offset + (ulong)ctx->packet_size * (long)startpkt;
        cVar4 = CdxStreamSeek(ctx->ioStream,lVar2,0);
        if (cVar4 < 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: CdxStreamSeek error! pos[%x,%x]\n\n",_usleep,"awplayer",
                   "AsfSeekToTime",0x59a,(uint)((ulong)lVar2 >> 0x20),(uint)lVar2);
          }
          return -1;
        }
      }
    }
    AsfResetHeader(ctx);
  }
  else {
    pAVar5 = ctx->index_ptr;
    tmp_index_number = 0;
    iVar1 = (ctx->hdr).preroll / 1000 + seconds;
    times = 0;
    if (ctx->itimeMs != 0) {
      times = (iVar1 * 1000) / ctx->itimeMs;
    }
    if (ctx->ict <= times) {
      times = ctx->ict + -1;
    }
    ctx->curr_key_tbl_idx = times;
    lVar2 = ctx->data_offset +
            (ulong)ctx->packet_size * (long)(int)pAVar5[ctx->curr_key_tbl_idx].packet_number;
    CdxStreamSeek(ctx->ioStream,lVar2,0);
    AsfResetHeader(ctx);
    AsfGetPacket(ctx);
    AsfReadFrameHeader(ctx);
    iVar3 = (int)(ctx->packet_frag_timestamp / 1000);
    CdxStreamSeek(ctx->ioStream,lVar2,0);
    if (iVar3 != iVar1) {
      if (iVar3 < iVar1) {
        if ((times + iVar1) - iVar3 < ctx->ict) {
          tmp_index_number = (times + iVar1) - iVar3;
        }
        else {
          tmp_index_number = ctx->ict + -1;
        }
      }
      if ((iVar1 < iVar3) && (tmp_index_number = times - (iVar3 - iVar1), tmp_index_number < 0)) {
        tmp_index_number = 0;
      }
      ctx->curr_key_tbl_idx = tmp_index_number;
      CdxStreamSeek(ctx->ioStream,
                    ctx->data_offset +
                    (ulong)ctx->packet_size * (long)(int)pAVar5[ctx->curr_key_tbl_idx].packet_number
                    ,0);
    }
    AsfResetHeader(ctx);
  }
  return 0;
}

