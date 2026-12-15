// 功能：功能未能确认；可见对 Mp4Initbits、Mp4GetH263PicHdr 的调用。
// rea decompile_all
// name: mp4_set_stream_h263
// address: 0x106ea8
// body: available
// range: 0x106ea8-0x10724b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 mp4_set_stream_h263(Mp4DecCtx *ctx,VideoStreamDataInfo *stream)

{
  u8 *puVar1;
  u8 *puVar2;
  uint uVar3;
  u8 uVar4;
  u8 uVar5;
  s16 sVar6;
  s32 sVar7;
  Mp4DecState *_MP4State;
  u8 *puVar8;
  VideoStreamDataInfo *stream_local;
  Mp4DecCtx *ctx_local;
  s32 retVal;
  u8 *vbv_end;
  u32 vbv_size;
  u8 *vbv_base;
  Mp4Stream *ld;
  Mp4DecState *s;
  u32 len;
  u8 *pv;
  
  _MP4State = ctx->s;
  puVar8 = ctx->pStreamBufferBase;
  uVar3 = ctx->nStreamBufferSize;
  puVar2 = puVar8 + ((ulong)uVar3 - 1);
  pv = (u8 *)(stream->pData + 1);
  if (puVar2 < pv) {
    pv = pv + -(ulong)uVar3;
  }
  puVar1 = pv + 1;
  uVar4 = *pv;
  pv = puVar1;
  if (puVar2 < puVar1) {
    pv = puVar1 + -(ulong)uVar3;
  }
  puVar1 = pv + 1;
  uVar5 = *pv;
  pv = puVar1;
  if (puVar2 < puVar1) {
    pv = puVar1 + -(ulong)uVar3;
  }
  puVar1 = pv + 1;
  len = CONCAT13(*pv,CONCAT12(uVar5,CONCAT11(uVar4,*stream->pData)));
  pv = puVar1;
  if (puVar2 < puVar1) {
    pv = puVar1 + -(ulong)uVar3;
  }
  if (len + 4 != stream->nLength) {
    pv = (u8 *)stream->pData;
    len = stream->nLength;
  }
  _MP4State->nValidDataOffset = (int)pv - (int)puVar8;
  Mp4Initbits(&_MP4State->Mp4BitsStream,pv,len,puVar8,puVar2);
  _MP4State->isRmH263 = 2;
  sVar6 = Mp4GetH263PicHdr(&_MP4State->Mp4BitsStream,_MP4State);
  if (sVar6 == 0) {
    init_platform_vld(_MP4State);
    if ((_MP4State->pMp4HdrInf->picture_coding_type == 0) ||
       (_MP4State->pMp4HdrInf->picture_coding_type == 1)) {
      _MP4State->pMp4HdrInf->prediction_type = '\0';
      _MP4State->pMp4HdrInf->picture_coding_type = 0;
      _MP4State->pH263Inf->flag_disposable = 0;
      _MP4State->pMp4HdrInf->bSwVld = '\0';
    }
    else if (_MP4State->pMp4HdrInf->picture_coding_type == 2) {
      _MP4State->pMp4HdrInf->picture_coding_type = 1;
      _MP4State->pMp4HdrInf->prediction_type = '\x01';
      _MP4State->pH263Inf->flag_disposable = 0;
      _MP4State->pMp4HdrInf->bSwVld = '\0';
      if (_MP4State->h263_aic != 0) {
        _MP4State->h263_aic = 0;
      }
    }
    else if (_MP4State->pMp4HdrInf->picture_coding_type == 3) {
      _MP4State->pMp4HdrInf->picture_coding_type = 2;
      _MP4State->pMp4HdrInf->prediction_type = '\x02';
      _MP4State->pH263Inf->flag_disposable = 1;
      _MP4State->pMp4HdrInf->bSwVld = '\x01';
      if (_MP4State->h263_aic != 0) {
        _MP4State->h263_aic = 0;
      }
    }
    ctx->data_len = len;
    sVar7 = 0;
  }
  else {
    if ((sVar6 == 1) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmp4_set_stream_h263, frame type not support.\x1b[0m\n",
             _Mp4Bitpos,"cedarc","mp4_set_stream_h263",0x194);
    }
    sVar7 = -1;
  }
  return sVar7;
}

