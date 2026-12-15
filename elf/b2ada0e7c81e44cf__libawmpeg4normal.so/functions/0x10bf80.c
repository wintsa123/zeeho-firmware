// 功能：功能未能确认；可见对 Mp4SetRotatedInfo、Mp4SetVopInfo 的调用。
// rea decompile_all
// name: mp4_decode_stream_normal
// address: 0x10bf80
// body: available
// range: 0x10bf80-0x10c8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 mp4_decode_stream_normal(Mp4DecCtx *ctx,VideoStreamDataInfo *stream)

{
  Mp4Stream *ld_00;
  int iVar1;
  uint vbv_buf_size;
  u32 uVar2;
  u8 uVar3;
  s16 sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  s32 sVar8;
  Mp4DecState *s_00;
  u8 *puVar9;
  VideoStreamDataInfo *stream_local;
  Mp4DecCtx *ctx_local;
  u8 sync_buf [6];
  s32 tmpChunkLen;
  u32 cur_mba;
  int ret;
  u32 uTemp;
  u32 bit_length;
  u8 *vbv_end;
  u32 vbv_size;
  u8 *vbv_base;
  u32 len;
  Mp4Stream *ld;
  Mp4DecState *s;
  s32 i_1;
  u8 *tmpChkHdr;
  s32 i;
  s32 l;
  u32 uHeadValue;
  u8 *mptr;
  u32 next_mba;
  u32 hw_off;
  u32 start_bit_pos;
  
  s_00 = ctx->s;
  ld_00 = &s_00->Mp4BitsStream;
  iVar1 = ctx->data_len;
  puVar9 = ctx->pStreamBufferBase;
  vbv_buf_size = ctx->nStreamBufferSize;
  Mp4SetRotatedInfo(ctx);
  Mp4SetVopInfo(ctx);
  s_00->pMp4HdrInf->mba = 0;
  ctx->hasExtraData = 0;
  if (s_00->pMp4HdrInf->short_video_header != 0) {
    do {
      if (s_00->pMp4HdrInf->mba_size <= s_00->pMp4HdrInf->mba) {
        s_00->frameCtr = s_00->frameCtr + 1;
        return 0;
      }
      sVar8 = Mp4GetGobHdr(ctx);
    } while (-1 < sVar8);
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Mpeg4 decode frame failed, get vob header failed!\n\n",_Mp4Bitpos,
             "cedarc","mp4_decode_stream_normal",0x1d4);
    }
    return -1;
  }
  if (s_00->pMp4HdrInf->data_partitioning != 0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Mpeg4 decode frame failed, data_partitioning!\n\n",_Mp4Bitpos,"cedarc"
             ,"mp4_decode_stream_normal",0x1c8);
    }
    return -1;
  }
  do {
    iVar5 = Mp4Bitpos(ld_00);
    iVar6 = ld_00->length * 8 - iVar5;
    start_bit_pos =
         iVar5 + ((int)(s_00->Mp4BitsStream).startptr - (int)(s_00->Mp4BitsStream).buf_start_ptr) *
                 8;
    if (vbv_buf_size << 3 <= start_bit_pos) {
      start_bit_pos = start_bit_pos + vbv_buf_size * -8;
    }
    if (s_00->pMp4HdrInf->resync_marker_disable == 1) {
      Mp4SetVbvInfo(s_00->pMp4HdrInf->mba_size,1,start_bit_pos,iVar6,vbv_buf_size);
    }
    else {
      uHeadValue = 0;
      next_mba = s_00->pMp4HdrInf->mba_size;
      mptr = (s_00->Mp4BitsStream).rdptr + (-4 - (ulong)(0x20 - (s_00->Mp4BitsStream).bitcnt >> 3));
      if (mptr < (s_00->Mp4BitsStream).buf_start_ptr) {
        mptr = mptr + vbv_buf_size;
      }
      for (l = 0; l < 4; l = l + 1) {
        uHeadValue = uHeadValue << 8 | (uint)*mptr;
        mptr = mptr + 1;
        if ((s_00->Mp4BitsStream).buf_end_ptr < mptr) {
          mptr = (s_00->Mp4BitsStream).buf_start_ptr;
        }
      }
      iVar5 = Mp4GetLeftData(ld_00);
      for (l = iVar5 + -4; 0 < l; l = l + -1) {
        if (uHeadValue >> (ulong)(0x20U - s_00->pMp4HdrInf->resync_length & 0x1f) == 1) {
          uVar3 = *mptr;
          mptr = mptr + 1;
          if ((s_00->Mp4BitsStream).buf_end_ptr < mptr) {
            mptr = (s_00->Mp4BitsStream).buf_start_ptr;
          }
          next_mba = ((uHeadValue << 0x10 | (uint)CONCAT11(uVar3,*mptr)) <<
                     (ulong)(s_00->pMp4HdrInf->resync_length - 0x10U & 0x1f)) >>
                     (ulong)(0x20U - s_00->pMp4HdrInf->mb_in_vop_length & 0x1f);
          break;
        }
        uHeadValue = uHeadValue << 8 | (uint)*mptr;
        mptr = mptr + 1;
        if ((s_00->Mp4BitsStream).buf_end_ptr < mptr) {
          mptr = (s_00->Mp4BitsStream).buf_start_ptr;
        }
      }
      Mp4SetVbvInfo(next_mba - s_00->pMp4HdrInf->mba,1,start_bit_pos,iVar6,vbv_buf_size);
    }
    iVar6 = CdcVeWaitInterrupt((ctx->vconfig).veOpsS,(ctx->vconfig).pVeOpsSelf);
    if (iVar6 == 0) {
      Mp4ClearStatusReg(&ctx->vconfig);
    }
    else {
      Mp4ResetVeCore(ctx);
      Mp4SetBuffer(s_00);
      Mp4SetPicSize(s_00);
    }
    hw_off = Mp4GetBitoffset();
    if ((hw_off & 7) != 0) {
      hw_off = hw_off + 7 & 0xfffffff8;
    }
    hw_off = hw_off >> 3;
    if (hw_off < (uint)((int)(s_00->Mp4BitsStream).startptr -
                       (int)(s_00->Mp4BitsStream).buf_start_ptr)) {
      hw_off = hw_off + vbv_buf_size;
    }
    (s_00->Mp4BitsStream).count =
         hw_off - ((int)(s_00->Mp4BitsStream).startptr - (int)(s_00->Mp4BitsStream).buf_start_ptr);
    for (; vbv_buf_size <= hw_off; hw_off = hw_off - vbv_buf_size) {
    }
    (s_00->Mp4BitsStream).rdptr = (s_00->Mp4BitsStream).buf_start_ptr + hw_off;
    if (ld_00->length + ((0x20 - (s_00->Mp4BitsStream).bitcnt >> 3) - (s_00->Mp4BitsStream).count) +
        4 < 5) {
LAB_0010c5e8:
      if (((499 < s_00->pMp4HdrInf->userDataCodecVersion) && (s_00->pXvidInf->history_prefixed != 0)
          ) && (ctx->hasExtraData != 0)) {
        Mp4Bytealign(ld_00);
        while (uVar2 = ld_00->length, iVar6 = Mp4Bitpos(ld_00), 0x1f < uVar2 * 8 - iVar6) {
          iVar6 = Mp4Showbits(ld_00,0x20);
          if (iVar6 == 0x1b6) {
            iVar6 = Mp4Bitpos(ld_00);
            uVar7 = iVar6 + 7U >> 3;
            stream->pData = stream->pData + uVar7;
            if (puVar9 + ((ulong)vbv_buf_size - 1) < stream->pData) {
              stream->pData = stream->pData + -(ulong)vbv_buf_size;
            }
            iVar1 = iVar1 - uVar7;
            if (ctx->stream_data_format == '\0') {
              tmpChkHdr = (u8 *)stream->pData;
              for (i = 0; i < 4; i = i + 1) {
                if (puVar9 + ((ulong)vbv_buf_size - 1) < tmpChkHdr) {
                  tmpChkHdr = tmpChkHdr + -(ulong)vbv_buf_size;
                }
                *tmpChkHdr = (u8)(iVar1 >> ((i & 3U) << 3));
                tmpChkHdr = tmpChkHdr + 1;
              }
              ctx->data_len = iVar1 + 4;
            }
            else {
              ctx->data_len = iVar1;
            }
            s_00->chunkExtraFrmCnt = s_00->chunkExtraFrmCnt + 1;
            return 0;
          }
          Mp4Getbits(ld_00,8);
        }
      }
      ctx->hasExtraData = 0;
      s_00->frameCtr = s_00->frameCtr + 1;
      return 0;
    }
    ctx->hasExtraData = 1;
    Mp4SetldOffset(ld_00);
    if (s_00->pMp4HdrInf->resync_marker_disable != 0) goto LAB_0010c5e8;
    uVar7 = Mp4GetMba();
    s_00->pMp4HdrInf->mba = (uVar7 & 0x7f) * (int)s_00->pMp4HdrInf->mb_xsize + (uVar7 >> 8 & 0x7f);
    sVar4 = Mp4NextbitsResyncMarker(ld_00,s_00);
    if (((sVar4 != 1) || (s_00->pMp4HdrInf->mba_size <= s_00->pMp4HdrInf->mba)) ||
       (ld_00->length <=
        ((s_00->Mp4BitsStream).count - (0x20 - (s_00->Mp4BitsStream).bitcnt >> 3)) - 4))
    goto LAB_0010c5e8;
    s_00->pMp4HdrInf->macroblok_bounday = '\x01';
    Mp4GetPacketHdr(ld_00,s_00);
    Mp4SetPacketInfo(s_00);
  } while( true );
}

