// 功能：功能未能确认；可见对 Mp4Initbits、Mp4Getbits 的调用。
// rea decompile_all
// name: mp4_set_stream_311
// address: 0x109e68
// body: available
// range: 0x109e68-0x10a167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 mp4_set_stream_311(Mp4DecCtx *ctx,VideoStreamDataInfo *stream)

{
  Mp4Stream *ld_00;
  u8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  Mp4Divx311DecState *s_00;
  u8 *puVar6;
  char *pcVar7;
  VideoStreamDataInfo *stream_local;
  Mp4DecCtx *ctx_local;
  u8 *vbv_end;
  u32 vbv_size;
  u8 *vbv_base;
  Mp4Stream *ld;
  Mp4Divx311DecState *s;
  u32 len;
  u8 *pv;
  
  s_00 = ctx->s;
  ld_00 = &s_00->Mp4BitsStream;
  puVar6 = ctx->pStreamBufferBase;
  puVar1 = puVar6 + ((ulong)ctx->nStreamBufferSize - 1);
  pcVar7 = stream->pData;
  Mp4Initbits(ld_00,pcVar7,0xc,puVar6,puVar1);
  uVar2 = Mp4Getbits(ld_00,8);
  iVar3 = Mp4Getbits(ld_00,8);
  iVar4 = Mp4Getbits(ld_00,8);
  iVar5 = Mp4Getbits(ld_00,8);
  len = uVar2 | iVar3 << 8 | iVar4 << 0x10 | iVar5 << 0x18;
  if (len + 4 == stream->nLength) {
    if (len == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Mpeg4 decode frame failed, stuffing chunk! len=%d\n\n",
               _mp4vbvsize_reg34,"cedarc","mp4_set_stream_311",0x3d5,0);
      }
      s_00->notCodedFrmCnt = s_00->notCodedFrmCnt + 1;
      return -1;
    }
    if (puVar1 < pcVar7 + 4) {
      pv = puVar6 + (long)(pcVar7 + (3 - (long)puVar1));
    }
    else {
      pv = (u8 *)(pcVar7 + 4);
    }
    Mp4Initbits(ld_00,pv,len,puVar6,puVar1);
  }
  else {
    len = stream->nLength;
    Mp4Initbits(ld_00,pcVar7,len,puVar6,puVar1);
  }
  s_00->mb_width = (int)(s_00->pMp4HdrInf->width + 0xf) >> 4;
  s_00->mb_height = (int)(s_00->pMp4HdrInf->height + 0xf) >> 4;
  if (s_00->pMp4HdrInf->msmpegVersion == 0) {
    Mp4GetVopHdr311(ld_00,s_00);
  }
  else if (s_00->pMp4HdrInf->msmpegVersion == 5) {
    wmv2_decode_picture_header(ld_00,s_00);
  }
  else {
    msmpeg4_decode_picture_header(ld_00,s_00);
  }
  if (s_00->pMp4HdrInf->prediction_type == '\0') {
    ctx->needKeyFrame = '\0';
  }
  else if (ctx->needKeyFrame == '\x01') {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: first frame is not I-FRAME!\n\n",_mp4vbvsize_reg34,"cedarc",
             "mp4_set_stream_311",0x3fe);
    }
    return -1;
  }
  ctx->data_len = len;
  return 0;
}

