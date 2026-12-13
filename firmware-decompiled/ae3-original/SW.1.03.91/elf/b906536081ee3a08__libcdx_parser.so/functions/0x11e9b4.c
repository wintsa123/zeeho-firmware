// 功能：功能未能确认；可见对 CdxStreamRead、GetU8 的调用。
// rea decompile_all
// name: AsfReadFrameHeader
// address: 0x11e9b4
// body: available
// range: 0x11e9b4-0x11f183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AsfReadFrameHeader(AsfContextT *ctx)

{
  uint uVar1;
  undefined8 uVar2;
  cdx_uint32 cVar3;
  cdx_int32 cVar4;
  cdx_int64 cVar5;
  AsfContextT *ctx_local;
  cdx_uint8 data_15;
  cdx_uint8 data_14 [2];
  cdx_uint8 data_13 [4];
  cdx_uint8 data_12;
  cdx_uint8 data_11 [4];
  cdx_uint8 data_10 [4];
  cdx_uint8 data_9;
  cdx_uint8 data_8 [2];
  cdx_uint8 data_7 [4];
  cdx_uint8 data_6;
  cdx_uint8 data_5 [2];
  cdx_uint8 data_4 [4];
  cdx_uint8 data_3;
  cdx_uint8 data_2 [2];
  cdx_uint8 data_1 [4];
  cdx_uint8 data;
  cdx_uint32 num;
  CdxStreamT *ioStream;
  cdx_int32 nRsize;
  
  ioStream = ctx->ioStream;
  nRsize = 1;
  CdxStreamRead(ioStream,&data,1);
  num = GetU8(&data);
  ctx->packet_segments = ctx->packet_segments + -1;
  ctx->packet_key_frame = (uint)((num & 0x80) != 0);
  ctx->stream_index = (cdx_uint8)ctx->asfid2avid[num & 0x7f];
  uVar1 = ctx->packet_property >> 4 & 3;
  if (uVar1 == 2) {
    CdxStreamRead(ioStream,data_2,2);
    cVar3 = GetLE16(data_2);
    ctx->packet_seq = cVar3;
    nRsize = nRsize + 2;
  }
  else if (uVar1 == 3) {
    CdxStreamRead(ioStream,data_1,4);
    cVar3 = GetLE32(data_1);
    ctx->packet_seq = cVar3;
    nRsize = nRsize + 4;
  }
  else if (uVar1 == 1) {
    CdxStreamRead(ioStream,&data_3,1);
    cVar3 = GetU8(&data_3);
    ctx->packet_seq = cVar3;
    nRsize = nRsize + 1;
  }
  else {
    ctx->packet_seq = 0;
  }
  uVar1 = ctx->packet_property >> 2 & 3;
  if (uVar1 == 2) {
    CdxStreamRead(ioStream,data_5,2);
    cVar3 = GetLE16(data_5);
    ctx->packet_frag_offset = cVar3;
    nRsize = nRsize + 2;
  }
  else if (uVar1 == 3) {
    CdxStreamRead(ioStream,data_4,4);
    cVar3 = GetLE32(data_4);
    ctx->packet_frag_offset = cVar3;
    nRsize = nRsize + 4;
  }
  else if (uVar1 == 1) {
    CdxStreamRead(ioStream,&data_6,1);
    cVar3 = GetU8(&data_6);
    ctx->packet_frag_offset = cVar3;
    nRsize = nRsize + 1;
  }
  else {
    ctx->packet_frag_offset = 0;
  }
  uVar1 = ctx->packet_property & 3;
  if (uVar1 == 2) {
    CdxStreamRead(ioStream,data_8,2);
    cVar3 = GetLE16(data_8);
    ctx->packet_replic_size = cVar3;
    nRsize = nRsize + 2;
  }
  else if (uVar1 == 3) {
    CdxStreamRead(ioStream,data_7,4);
    cVar3 = GetLE32(data_7);
    ctx->packet_replic_size = cVar3;
    nRsize = nRsize + 4;
  }
  else if (uVar1 == 1) {
    CdxStreamRead(ioStream,&data_9,1);
    cVar3 = GetU8(&data_9);
    ctx->packet_replic_size = cVar3;
    nRsize = nRsize + 1;
  }
  else {
    ctx->packet_replic_size = 0;
  }
  if (ctx->packet_replic_size < 8) {
    if (ctx->packet_replic_size == 1) {
      ctx->packet_time_start = ctx->packet_frag_offset;
      ctx->packet_frag_offset = 0;
      ctx->packet_frag_timestamp = (long)ctx->packet_timestamp;
      CdxStreamRead(ioStream,&data_12,1);
      cVar3 = GetU8(&data_12);
      ctx->packet_time_delta = cVar3;
      nRsize = nRsize + 1;
    }
    else if (ctx->packet_replic_size != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31munexpected packet_replic_size of %d\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","AsfReadFrameHeader",0x3c1,
               (ulong)(uint)ctx->packet_replic_size);
      }
      return -1;
    }
  }
  else {
    CdxStreamRead(ioStream,data_10,4);
    cVar3 = GetLE32(data_10);
    ctx->packet_obj_size = cVar3;
    if ((0xffffff < ctx->packet_obj_size) || (ctx->packet_obj_size < 1)) {
      PrintCurPkt(ctx);
      uVar2 = _pthread_mutex_destroy;
      if (_GLOBAL_LOG_LEVEL < 7) {
        uVar1 = ctx->packet_obj_size;
        cVar5 = CdxStreamTell(ioStream);
        printf("%s: %s <%s:%u>: \x1b[40;31mpacket_obj_size(%d) invalid, pos(%lld)\x1b[0m\n",uVar2,
               "awplayer","AsfReadFrameHeader",0x3ac,(ulong)uVar1,cVar5);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: stream_index(%d) num(%d)\n",_MD5_Final,"awplayer",
               "AsfReadFrameHeader",0x3ad,(uint)ctx->stream_index,num & 0x7f);
      }
      ctx->packet_obj_size = 0;
      return -1;
    }
    CdxStreamRead(ioStream,data_11,4);
    cVar3 = GetLE32(data_11);
    ctx->packet_frag_timestamp = (ulong)cVar3;
    CdxStreamSkip(ioStream,ctx->packet_replic_size - 8);
    nRsize = nRsize + ctx->packet_replic_size;
  }
  if ((ctx->packet_flags & 1U) == 0) {
    ctx->packet_frag_size = ctx->packet_size_left - nRsize;
  }
  else {
    uVar1 = ctx->packet_segsizetype >> 6 & 3;
    if (uVar1 == 2) {
      CdxStreamRead(ioStream,data_14,2);
      cVar3 = GetLE16(data_14);
      ctx->packet_frag_size = cVar3;
      nRsize = nRsize + 2;
    }
    else if (uVar1 == 3) {
      CdxStreamRead(ioStream,data_13,4);
      cVar3 = GetLE32(data_13);
      ctx->packet_frag_size = cVar3;
      nRsize = nRsize + 4;
    }
    else if (uVar1 == 1) {
      CdxStreamRead(ioStream,&data_15,1);
      cVar3 = GetU8(&data_15);
      ctx->packet_frag_size = cVar3;
      nRsize = nRsize + 1;
    }
    else {
      ctx->packet_frag_size = 0;
    }
    if (ctx->packet_size_left - nRsize < ctx->packet_frag_size) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpacket_frag_size is invalid\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","AsfReadFrameHeader",0x3ca);
      }
      return -1;
    }
  }
  if ((ctx->packet_replic_size == 1) &&
     (ctx->packet_multi_size = ctx->packet_frag_size, ctx->packet_size_left < ctx->packet_multi_size
     )) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minvilad packet multi size, (%d, %d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","AsfReadFrameHeader",0x3db,
             (ulong)(uint)ctx->packet_multi_size,(ulong)(uint)ctx->packet_size_left);
    }
    cVar4 = -1;
  }
  else {
    ctx->packet_size_left = ctx->packet_size_left - nRsize;
    cVar4 = 0;
  }
  return cVar4;
}

