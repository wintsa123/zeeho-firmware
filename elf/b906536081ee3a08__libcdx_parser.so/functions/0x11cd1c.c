// 功能：功能未能确认；可见对 CdxStreamTell、AsfGetGuid 的调用。
// rea decompile_all
// name: PsrObjStream
// address: 0x11cd1c
// body: available
// range: 0x11cd1c-0x11d24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11ce9c to 0x10e4a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11d04c to 0x10e4a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 PsrObjStream(AsfContextT *ctx,cdx_int64 objSize)

{
  undefined8 uVar1;
  int iVar2;
  cdx_uint32 len;
  cdx_uint32 cVar3;
  CdxStreamT *stream;
  cdx_int64 cVar4;
  AsfMediaStreamT *avStream_00;
  uint *puVar5;
  cdx_int64 cVar6;
  cdx_int64 objSize_local;
  AsfContextT *ctx_local;
  cdx_uint8 data_1 [2];
  cdx_uint8 data [4];
  AsfGuid guid;
  cdx_int64 pos2;
  cdx_int32 type_specific_size;
  cdx_int64 pos1;
  AsfMediaStreamT *avStream;
  CdxStreamT *ioStream;
  cdx_uint8 *specificData;
  CdxMediaTypeE type;
  int ret;
  
  stream = ctx->ioStream;
  ret = 0;
  specificData = (cdx_uint8 *)0x0;
  cVar4 = CdxStreamTell(stream);
  AsfGetGuid(stream,&guid);
  iVar2 = memcmp(guid,audio_stream,0x10);
  if (iVar2 == 0) {
    type = CDX_MEDIA_AUDIO;
  }
  else {
    iVar2 = memcmp(guid,video_stream,0x10);
    if (iVar2 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31munkonw stream type\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","PsrObjStream",0x1bc);
      }
      AsfPrintGuid(&guid);
      goto LAB_0011d22c;
    }
    type = CDX_MEDIA_VIDEO;
  }
  avStream_00 = malloc(0x78);
  uVar1 = _pthread_mutex_destroy;
  if (avStream_00 == (AsfMediaStreamT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      puVar5 = (uint *)__errno_location();
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:malloc failure, errno(%d), size(%d)\x1b[0m\n"
             ,uVar1,"awplayer","PsrObjStream",0x1c3,"avStream",(ulong)*puVar5,0x78);
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","AsfParser.c",0x1c3,"PsrObjStream");
  }
  memset(avStream_00,0,0x78);
  if (((ctx->hdr).flags & 1) == 0) {
    avStream_00->duration = (ctx->hdr).send_time / 10000 - (ulong)(ctx->hdr).preroll;
  }
  CdxStreamSkip(stream,0x10);
  CdxStreamSkip(stream,8);
  CdxStreamRead(stream,data,4);
  len = GetLE32(data);
  CdxStreamSkip(stream,4);
  CdxStreamRead(stream,data_1,2);
  cVar3 = GetLE16(data_1);
  avStream_00->id = cVar3;
  avStream_00->id = avStream_00->id & 0x7f;
  avStream_00->encrypted = avStream_00->id >> 0xf;
  CdxStreamSkip(stream,4);
  (avStream_00->codec).codec_type = type;
  specificData = malloc((long)(int)len);
  uVar1 = _pthread_mutex_destroy;
  if (specificData == (cdx_uint8 *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      puVar5 = (uint *)__errno_location();
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:malloc failure, errno(%d), size(%d)\x1b[0m\n"
             ,uVar1,"awplayer","PsrObjStream",0x1d9,"specificData",(ulong)*puVar5,(ulong)len);
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","AsfParser.c",0x1d9,"PsrObjStream");
  }
  CdxStreamRead(stream,specificData,len);
  if (type == CDX_MEDIA_AUDIO) {
    ret = PsrDataAudioStream(specificData,len,avStream_00);
    if (ret == 0) {
      ctx->audioNum = ctx->audioNum + 1;
      ctx->nb_streams = ctx->nb_streams + 1;
      ctx->asfid2avid[avStream_00->id] = ctx->nb_streams + -1;
      ctx->streams[ctx->nb_streams + -1] = avStream_00;
      avStream_00->typeIndex = ctx->audioNum + -1;
    }
  }
  else if (type == CDX_MEDIA_VIDEO) {
    ret = PsrDataVideoStream(specificData,len,avStream_00);
    if (ret == 0) {
      ctx->videoNum = ctx->videoNum + 1;
      ctx->nb_streams = ctx->nb_streams + 1;
      ctx->asfid2avid[avStream_00->id] = ctx->nb_streams + -1;
      ctx->streams[ctx->nb_streams + -1] = avStream_00;
      avStream_00->typeIndex = ctx->videoNum + -1;
    }
  }
  if (ret != 0) {
    if ((avStream_00->codec).extradata != (cdx_uint8 *)0x0) {
      free((avStream_00->codec).extradata);
      (avStream_00->codec).extradata = (cdx_uint8 *)0x0;
    }
    free(avStream_00);
  }
  cVar6 = CdxStreamTell(stream);
  CdxStreamSkip(stream,((int)objSize + ((int)cVar4 - (int)cVar6)) - 0x18);
LAB_0011d22c:
  if (specificData != (cdx_uint8 *)0x0) {
    free(specificData);
  }
  return ret;
}

