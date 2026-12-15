// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: AsfBuildSimpleIndex
// address: 0x11fbb8
// body: available
// range: 0x11fbb8-0x11ff2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AsfBuildSimpleIndex(AsfContextT *ctx)

{
  cdx_bool cVar1;
  int iVar2;
  cdx_uint32 cVar3;
  cdx_int64 offset;
  cdx_uint64 cVar4;
  AsfIndexS *pAVar5;
  cdx_int64 cVar6;
  AsfContextT *ctx_local;
  cdx_uint8 data_4 [8];
  cdx_uint8 data_3 [4];
  cdx_uint8 data_2 [4];
  cdx_uint8 data_1 [8];
  cdx_uint8 data [8];
  AsfGuid guid;
  cdx_int64 asfGsize;
  cdx_int64 current_pos;
  cdx_int32 j;
  cdx_int32 i;
  
  offset = CdxStreamTell(ctx->ioStream);
  CdxStreamSeek(ctx->ioStream,ctx->data_object_offset + ctx->dataObjectSize,0);
  j = 0;
  do {
    if (3 < j) {
LAB_0011ff10:
      CdxStreamSeek(ctx->ioStream,offset,0);
      return;
    }
    cVar1 = CdxStreamEos(ctx->ioStream);
    if (cVar1 != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: stream eos...\n",_pthread_join,"awplayer","AsfBuildSimpleIndex",
               0x4dd);
      }
      goto LAB_0011ff10;
    }
    AsfGetGuid(ctx->ioStream,&guid);
    iVar2 = memcmp(guid,index_guid,0x10);
    if (iVar2 == 0) {
      CdxStreamRead(ctx->ioStream,data,8);
      GetLE64(data);
      CdxStreamSkip(ctx->ioStream,0x10);
      CdxStreamRead(ctx->ioStream,data_1,8);
      cVar4 = GetLE64(data_1);
      ctx->itimeMs = (int)(cVar4 / 10000);
      CdxStreamSkip(ctx->ioStream,4);
      CdxStreamRead(ctx->ioStream,data_2,4);
      cVar3 = GetLE32(data_2);
      ctx->ict = cVar3;
      if ((ctx->ict < 0x4000) && (2 < ctx->ict)) {
        pAVar5 = malloc((long)ctx->ict << 2);
        ctx->index_ptr = pAVar5;
        for (i = 0; i < ctx->ict; i = i + 1) {
          CdxStreamRead(ctx->ioStream,data_3,4);
          cVar3 = GetLE32(data_3);
          ctx->index_ptr[i].packet_number = cVar3;
          CdxStreamSkip(ctx->ioStream,2);
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: index tab too large, the size(%d)\n",_usleep,"awplayer",
               "AsfBuildSimpleIndex",0x4f7,ctx->ict);
      }
      goto LAB_0011ff10;
    }
    CdxStreamRead(ctx->ioStream,data_4,8);
    cVar4 = GetLE64(data_4);
    CdxStreamSkip(ctx->ioStream,(int)cVar4 - 0x18);
    cVar6 = CdxStreamTell(ctx->ioStream);
    if (ctx->fileSize + -0x18 < cVar6) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: not enought data to do some thing...\n",_usleep,"awplayer",
               "AsfBuildSimpleIndex",0x504);
      }
      goto LAB_0011ff10;
    }
    j = j + 1;
  } while( true );
}

