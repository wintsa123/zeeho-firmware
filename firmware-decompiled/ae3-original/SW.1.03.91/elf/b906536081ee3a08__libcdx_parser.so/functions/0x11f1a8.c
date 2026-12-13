// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSkip 的调用。
// rea decompile_all
// name: AsfReadPacket
// address: 0x11f1a8
// body: available
// range: 0x11f1a8-0x11f9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f564 to 0x10e4a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AsfReadPacket(AsfContextT *ctx)

{
  cdx_int32 cVar1;
  cdx_uint32 cVar2;
  cdx_int64 cVar3;
  AsfContextT *ctx_local;
  cdx_uint8 data;
  cdx_int32 ret;
  CdxStreamT *ioStream;
  AsfPacketT *pkt;
  
  pkt = &ctx->pkt;
  ioStream = ctx->ioStream;
  ctx->frame_ctrl = 0;
LAB_0011f1d4:
  while( true ) {
    if (ctx->forceStop != 0) {
      return -1;
    }
    cVar3 = CdxStreamTell(ioStream);
    if (ctx->fileSize + -1 <= cVar3) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: stream eos...\n",_MD5_Final,"awplayer","AsfReadPacket",0x3f9);
      }
      return 7;
    }
    if ((5 < ctx->packet_size_left) && (0 < ctx->packet_segments)) break;
    ret = ctx->packet_size_left + ctx->packet_padsize;
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: padsize error!\n",_usleep,"awplayer","AsfReadPacket",0x403);
      }
      return -1;
    }
    CdxStreamSkip(ioStream,ret);
    cVar3 = CdxStreamTell(ctx->ioStream);
    ctx->packet_pos = cVar3;
    if ((ctx->dataObjectSize != 0xffffffffffffffff) &&
       (ctx->dataObjectSize <= ctx->packet_pos - ctx->data_object_offset)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: data object end...\n",_usleep,"awplayer","AsfReadPacket",0x40e);
      }
      return 7;
    }
    ret = AsfGetPacket(ctx);
    if ((ret < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: AsfGetPacket error!\n",_usleep,"awplayer","AsfReadPacket",0x415);
    }
    ctx->packet_time_start = 0;
  }
  if (ctx->packet_time_start == 0) {
    cVar1 = AsfReadFrameHeader(ctx);
    if (cVar1 < 0) {
      ctx->packet_segments = 0;
      goto LAB_0011f1d4;
    }
    if (ctx->stream_index == 0xff) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid stream index(%d)-----------\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","AsfReadPacket",0x427,(ulong)ctx->stream_index);
      }
      ctx->packet_time_start = 0;
      CdxStreamSkip(ioStream,ctx->packet_frag_size);
      ctx->packet_size_left = ctx->packet_size_left - ctx->packet_frag_size;
      goto LAB_0011f1d4;
    }
    ctx->asf_st = ctx->streams[(int)(uint)ctx->stream_index];
    if (ctx->asf_st == (AsfMediaStreamT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:stream index(%d)\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","AsfReadPacket",0x42f,"ctx->asf_st",
               (ulong)ctx->stream_index);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","AsfParser.c",0x42f,"AsfReadPacket");
    }
    if (((ctx->asf_st->codec).codec_type == CDX_MEDIA_VIDEO) && (ctx->asf_st->active == 0)) {
      ctx->packet_time_start = 0;
      CdxStreamSkip(ioStream,ctx->packet_frag_size);
      ctx->packet_size_left = ctx->packet_size_left - ctx->packet_frag_size;
      goto LAB_0011f1d4;
    }
    if ((ctx->asf_st->discard_data != 0) &&
       ((ctx->packet_key_frame == 0 ||
        ((ctx->packet_key_frame != 0 && (ctx->packet_frag_offset != 0)))))) {
      ctx->packet_time_start = 0;
      CdxStreamSkip(ioStream,ctx->packet_frag_size);
      ctx->packet_size_left = ctx->packet_size_left - ctx->packet_frag_size;
      goto LAB_0011f1d4;
    }
  }
  ctx->asf_st->discard_data = 0;
  if (ctx->packet_replic_size == 1) {
    ctx->packet_frag_timestamp = (long)ctx->packet_time_start;
    ctx->packet_time_start = ctx->packet_time_start + ctx->packet_time_delta;
    CdxStreamRead(ioStream,&data,1);
    cVar2 = GetU8(&data);
    ctx->packet_frag_size = cVar2;
    ctx->packet_obj_size = ctx->packet_frag_size;
    ctx->packet_size_left = ctx->packet_size_left + -1;
    ctx->packet_multi_size = ctx->packet_multi_size + -1;
    if (ctx->packet_multi_size < ctx->packet_obj_size) {
      ctx->packet_time_start = 0;
      CdxStreamSeek(ioStream,(long)ctx->packet_multi_size,1);
      ctx->packet_size_left = ctx->packet_size_left - ctx->packet_multi_size;
      goto LAB_0011f1d4;
    }
    ctx->packet_multi_size = ctx->packet_multi_size - ctx->packet_obj_size;
  }
  if ((ctx->asf_st->frag_offset + ctx->packet_frag_size <= (ctx->asf_st->pkt).size) &&
     (ctx->packet_obj_size < ctx->asf_st->frag_offset + ctx->packet_frag_size)) {
    ctx->packet_obj_size = (ctx->asf_st->pkt).size;
  }
  if (((ctx->asf_st->pkt).size != ctx->packet_obj_size) ||
     ((ctx->asf_st->pkt).size < ctx->asf_st->frag_offset + ctx->packet_frag_size)) {
    if (ctx->asf_st->frag_offset != 0) {
      ctx->asf_st->frag_offset = 0;
    }
    AsfNewPacket(&ctx->asf_st->pkt,ctx->packet_obj_size);
    ctx->asf_st->seq = (cdx_uint8)ctx->packet_seq;
  }
  ctx->packet_size_left = ctx->packet_size_left - ctx->packet_frag_size;
  if (((-1 < ctx->packet_size_left) && (ctx->packet_frag_offset < (ctx->asf_st->pkt).size)) &&
     (ctx->packet_frag_size <= (ctx->asf_st->pkt).size - ctx->packet_frag_offset)) {
    if (((ctx->asf_st->codec).codec_type == CDX_MEDIA_VIDEO) && (ctx->asf_st->frag_offset == 0)) {
      ctx->frame_ctrl = ctx->frame_ctrl | 1;
    }
    ctx->asf_st->frag_offset = ctx->asf_st->frag_offset + ctx->packet_frag_size;
    if (ctx->asf_st->frag_offset == (ctx->asf_st->pkt).size) {
      ctx->asf_st->frag_offset = 0;
      pkt->size = (ctx->asf_st->pkt).size;
      if ((ctx->asf_st->codec).codec_type == CDX_MEDIA_VIDEO) {
        ctx->frame_ctrl = ctx->frame_ctrl | 2;
      }
      (ctx->asf_st->pkt).size = 0;
    }
    return 0;
  }
  goto LAB_0011f1d4;
}

