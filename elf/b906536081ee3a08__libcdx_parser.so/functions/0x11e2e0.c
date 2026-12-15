// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamRead 的调用。
// rea decompile_all
// name: AsfGetPacket
// address: 0x11e2e0
// body: available
// range: 0x11e2e0-0x11e9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AsfGetPacket(AsfContextT *ctx)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *param1;
  undefined8 uVar4;
  cdx_bool cVar5;
  cdx_int32 cVar6;
  cdx_uint32 cVar7;
  cdx_int64 cVar8;
  ulong uVar9;
  AsfContextT *ctx_local;
  cdx_uint8 data_13;
  cdx_uint8 data_12 [4];
  cdx_uint8 data_11;
  cdx_uint8 data_10 [2];
  cdx_uint8 data_9 [4];
  cdx_uint8 data_8;
  cdx_uint8 data_7 [2];
  cdx_uint8 data_6 [4];
  cdx_uint8 data_5;
  cdx_uint8 data_4 [2];
  cdx_uint8 data_3 [4];
  cdx_uint8 data_2;
  cdx_uint8 data_1;
  cdx_uint8 data;
  cdx_uint32 dummyVal;
  CdxStreamT *ioStream;
  cdx_int32 off;
  cdx_int32 e;
  cdx_int32 d;
  cdx_int32 c;
  cdx_int32 nRsize;
  cdx_uint32 padsize;
  cdx_uint32 packetLength;
  
  ioStream = ctx->ioStream;
  nRsize = 8;
  cVar8 = CdxStreamTell(ctx->ioStream);
  uVar9 = cVar8 - ctx->data_offset;
  uVar2 = ctx->packet_size;
  iVar3 = 0;
  if ((ulong)uVar2 != 0) {
    iVar3 = (int)(uVar9 / uVar2);
  }
  off = ((int)uVar9 - iVar3 * uVar2) + 3;
  e = -1;
  d = -1;
  c = -1;
  do {
    iVar3 = off + -1;
    bVar1 = off < 1;
    off = iVar3;
    if (bVar1) break;
    c = d;
    d = e;
    CdxStreamRead(ioStream,&data,1);
    e = GetU8(&data);
  } while (((c != 0x82) || (d != 0)) || (e != 0));
  if (((c != 0x82) && (cVar5 = CdxStreamEos(ioStream), param1 = _usleep, cVar5 == 0)) &&
     (_GLOBAL_LOG_LEVEL < 6)) {
    cVar8 = CdxStreamTell(ioStream);
    printf("%s: %s <%s:%u>: ff asf bad header %x  at:%lld\n",param1,"awplayer","AsfGetPacket",0x34c,
           c,cVar8);
  }
  if ((c & 0x8fU) == 0x82) {
    if ((d != 0) || (e != 0)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: ff asf bad non zero\n",_usleep,"awplayer","AsfGetPacket",0x354);
      }
      return -1;
    }
    CdxStreamRead(ioStream,&data_1,1);
    c = GetU8(&data_1);
    CdxStreamRead(ioStream,&data_2,1);
    d = GetU8(&data_2);
    nRsize = nRsize + 3;
  }
  else {
    CdxStreamSeek(ioStream,-1,1);
  }
  ctx->packet_flags = c;
  ctx->packet_property = d;
  uVar2 = ctx->packet_flags >> 5 & 3;
  if (uVar2 == 2) {
    CdxStreamRead(ioStream,data_4,2);
    packetLength = GetLE16(data_4);
    nRsize = nRsize + 2;
  }
  else if (uVar2 == 3) {
    CdxStreamRead(ioStream,data_3,4);
    packetLength = GetLE32(data_3);
    nRsize = nRsize + 4;
  }
  else if (uVar2 == 1) {
    CdxStreamRead(ioStream,&data_5,1);
    packetLength = GetU8(&data_5);
    nRsize = nRsize + 1;
  }
  else {
    packetLength = ctx->packet_size;
  }
  uVar2 = ctx->packet_flags >> 1 & 3;
  if (uVar2 == 2) {
    CdxStreamRead(ioStream,data_7,2);
    dummyVal = GetLE16(data_7);
    nRsize = nRsize + 2;
  }
  else if (uVar2 == 3) {
    CdxStreamRead(ioStream,data_6,4);
    dummyVal = GetLE32(data_6);
    nRsize = nRsize + 4;
  }
  else if (uVar2 == 1) {
    CdxStreamRead(ioStream,&data_8,1);
    dummyVal = GetU8(&data_8);
    nRsize = nRsize + 1;
  }
  else {
    dummyVal = 0;
  }
  uVar2 = ctx->packet_flags >> 3 & 3;
  if (uVar2 == 2) {
    CdxStreamRead(ioStream,data_10,2);
    padsize = GetLE16(data_10);
    nRsize = nRsize + 2;
  }
  else if (uVar2 == 3) {
    CdxStreamRead(ioStream,data_9,4);
    padsize = GetLE32(data_9);
    nRsize = nRsize + 4;
  }
  else if (uVar2 == 1) {
    CdxStreamRead(ioStream,&data_11,1);
    padsize = GetU8(&data_11);
    nRsize = nRsize + 1;
  }
  else {
    padsize = 0;
  }
  uVar4 = _pthread_mutex_destroy;
  if (packetLength < 0x20000000) {
    if (padsize < packetLength) {
      CdxStreamRead(ioStream,data_12,4);
      cVar7 = GetLE32(data_12);
      ctx->packet_timestamp = cVar7;
      CdxStreamSkip(ioStream,2);
      cVar8 = CdxStreamTell(ioStream);
      ctx->packet_hdr_size = (int)cVar8 - (int)ctx->packet_pos;
      if ((ctx->packet_flags & 1U) == 0) {
        ctx->packet_segments = 1;
        ctx->packet_segsizetype = 0x80;
      }
      else {
        CdxStreamRead(ioStream,&data_13,1);
        cVar7 = GetU8(&data_13);
        ctx->packet_segsizetype = cVar7;
        nRsize = nRsize + 1;
        ctx->packet_segments = ctx->packet_segsizetype & 0x3f;
      }
      ctx->packet_size_left = (packetLength - padsize) - nRsize;
      if (packetLength < (ctx->hdr).min_pktsize) {
        padsize = padsize + ((ctx->hdr).min_pktsize - packetLength);
      }
      ctx->packet_padsize = padsize;
      cVar6 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        cVar8 = CdxStreamTell(ioStream);
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid padsize %d at:%lld\n\x1b[0m\n",uVar4,"awplayer",
               "AsfGetPacket",0x370,(ulong)padsize,cVar8);
      }
      cVar6 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      cVar8 = CdxStreamTell(ioStream);
      printf("%s: %s <%s:%u>: \x1b[40;31minvalid packetLength %d at:%lld\n\x1b[0m\n",uVar4,
             "awplayer","AsfGetPacket",0x36a,(ulong)packetLength,cVar8);
    }
    cVar6 = -1;
  }
  return cVar6;
}

