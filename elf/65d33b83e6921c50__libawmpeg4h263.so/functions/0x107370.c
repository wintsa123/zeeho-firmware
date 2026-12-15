// 功能：功能未能确认；可见对 FbmEmptyBufferNum、SbmRequestStream 的调用。
// rea decompile_all
// name: Mp4DecodeFrameH263
// address: 0x107370
// body: available
// range: 0x107370-0x10873b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4DecodeFrameH263(Mp4DecCtx *ctx,s32 bDecodeKeyFrameOnly,s32 skip_bframe,s64 cur_time)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 sVar5;
  Mp4DecState *s_00;
  VideoPicture *pVVar6;
  int64_t iVar7;
  s64 cur_time_local;
  s32 skip_bframe_local;
  s32 bDecodeKeyFrameOnly_local;
  Mp4DecCtx *ctx_local;
  u32 ref_cnt_1;
  u32 ref_cnt;
  Mp4DecState *s;
  s64 pts;
  VideoPicture *cur_rot;
  VideoPicture *cur;
  s32 retVal;
  VideoStreamDataInfo *stream;
  u32 aspect_ratio;
  
  cur_rot = (VideoPicture *)0x0;
  if ((ctx == (Mp4DecCtx *)0x0) || (ctx->pSbm == (SbmInterface *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmp4_decode_frame_rxg2, mpeg4 decoder not open yet.\x1b[0m\n"
             ,_Mp4Bitpos,"cedarc","Mp4DecodeFrameH263",0x3a7);
    }
    sVar5 = -1;
  }
  else {
    s_00 = ctx->s;
    if ((((s_00->enRotationOut == 0) && (s_00->enCommonSC == 0)) && (s_00->enMpeg4Dblk == 0)) &&
       ((s_00->bYv12OutFlag == 0 && (s_00->bNv21OutFlag == 0)))) {
      if ((ctx->hasMallocFrameBuffer != '\x01') ||
         (iVar4 = FbmEmptyBufferNum(ctx->pFbm), iVar4 != 0)) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                stream = SbmRequestStream(ctx->pSbm);
                if (stream == (VideoStreamDataInfo *)0x0) {
                  return 5;
                }
                ctx->stream = stream;
                if (((stream->pData != (char *)0x0) && (stream->nLength != 0)) &&
                   (stream->bValid != 0)) break;
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: mp4_decode_frame_rxg2_h263, no stream data.\n",
                         _mp4vbvsize_reg34,"cedarc","Mp4DecodeFrameH263",0x205);
                }
                SbmFlushStream(ctx->pSbm,stream);
                ctx->stream = (VideoStreamDataInfo *)0x0;
              }
              if ((ctx->videoStreamInfo).eCodecFormat == 0x10d) {
                retVal = mp4_set_stream_rxg2(ctx,stream);
              }
              else {
                retVal = mp4_set_stream_h263(ctx,stream);
              }
              if (retVal == 0) break;
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: mp4_decode_frame_rxg2_h263, decode slice header fail.\n",
                       _mp4vbvsize_reg34,"cedarc","Mp4DecodeFrameH263",0x21d);
              }
              SbmFlushStream(ctx->pSbm,stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
            }
            if (((ctx->hasMallocFrameBuffer == '\0') && (s_00->pMp4HdrInf->width != 0)) &&
               (s_00->pMp4HdrInf->height != 0)) {
              SbmReturnStream(ctx->pSbm,stream);
              (ctx->videoStreamInfo).nWidth = (uint)s_00->pMp4HdrInf->width;
              (ctx->videoStreamInfo).nHeight = (uint)s_00->pMp4HdrInf->height;
              sVar5 = Mp4H263MallocBuffer(ctx,s_00);
              if (-1 < sVar5) {
                Mp4H263InitDecodeParams(ctx,s_00);
                Mp4H263SetBuffer(s_00);
                Mp4H263SetPicSize(s_00);
                ctx->hasMallocFrameBuffer = '\x01';
                return 0;
              }
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate deblock fail.\n\x1b[0m\n",_Mp4Bitpos,
                       "cedarc","Mp4DecodeFrameH263",0x22c);
              }
              return -1;
            }
            pVVar6 = (VideoPicture *)FbmRequestBuffer(ctx->pFbm);
            if (pVVar6 == (VideoPicture *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: mp4_decode_frame_rxg2, request frame buffer fail.\n",
                       _mp4vbvsize_reg34,"cedarc","Mp4DecodeFrameH263",0x238);
              }
              SbmReturnStream(ctx->pSbm,stream);
              return 4;
            }
            if ((s_00->pMp4HdrInf->prediction_type == '\0') ||
               ((bDecodeKeyFrameOnly == 0 && (ctx->needKeyFrame == '\0')))) break;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: mp4_decode_frame_rxg2_h263, decode keyframe                     only but this is not a keyframe.\n"
                     ,_mp4vbvsize_reg34,"cedarc","Mp4DecodeFrameH263",0x242);
            }
            SbmFlushStream(ctx->pSbm,stream);
            FbmReturnBuffer(ctx->pFbm,pVVar6,0);
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
          if (s_00->pMp4HdrInf->prediction_type != '\x02') break;
          if ((byte)((ctx->m_for != (VideoPicture *)0x0) + (ctx->m_bac != (VideoPicture *)0x0) +
                    (ctx->m_cur != (VideoPicture *)0x0)) < 2) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: B frame has not enough reference.\n",_mp4vbvsize_reg34,
                     "cedarc","Mp4DecodeFrameH263",0x251);
            }
            SbmFlushStream(ctx->pSbm,stream);
            FbmReturnBuffer(ctx->pFbm,pVVar6,0);
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
          else {
            if (stream->nPts == -1) {
              stream->nPts = ctx->m_for->nPts +
                             (ulong)((ctx->bframe_num + 1) * (ctx->videoStreamInfo).nFrameDuration);
            }
            if ((skip_bframe == 0) || (cur_time <= stream->nPts)) break;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: skip B frame stream.\n",_mp4vbvsize_reg34,"cedarc",
                     "Mp4DecodeFrameH263",0x262);
            }
            SbmFlushStream(ctx->pSbm,stream);
            FbmReturnBuffer(ctx->pFbm,pVVar6,0);
            ctx->stream = (VideoStreamDataInfo *)0x0;
            ctx->bframe_num = ctx->bframe_num + 1;
          }
        }
        if ((s_00->pMp4HdrInf->prediction_type == '\0') ||
           ((s_00->pMp4HdrInf->prediction_type == '\x01' ||
            (s_00->pMp4HdrInf->prediction_type == '\x03')))) {
          if (ctx->m_bac == (VideoPicture *)0x0) {
            if (ctx->m_for == (VideoPicture *)0x0) {
              ctx->m_for = ctx->m_cur;
            }
            else {
              FbmReturnBuffer(ctx->pFbm,ctx->m_for,1);
              ctx->m_for = ctx->m_cur;
              FbmShareBuffer(ctx->pFbm,ctx->m_for);
            }
          }
          else {
            FbmReturnBuffer(ctx->pFbm,ctx->m_for,1);
            ctx->m_for = ctx->m_bac;
            ctx->m_bac = (VideoPicture *)0x0;
            FbmShareBuffer(ctx->pFbm,ctx->m_for);
          }
        }
        else if (ctx->m_bac == (VideoPicture *)0x0) {
          ctx->m_bac = ctx->m_cur;
        }
        ctx->m_cur = pVVar6;
        if ((ctx->videoStreamInfo).eCodecFormat == 0x10d) {
          mp4_decode_stream_rxg2(ctx,stream);
        }
        else {
          mp4_decode_stream_h263(ctx);
        }
        Mp4H263GetPicSize(ctx->m_cur,ctx);
        ctx->m_cur->nPts = stream->nPts;
        if (s_00->pMp4HdrInf->prediction_type == '\x02') {
          if (ctx->m_bac->nPts < ctx->m_cur->nPts) {
            iVar7 = ctx->m_bac->nPts;
            ctx->m_bac->nPts = ctx->m_cur->nPts;
            ctx->m_cur->nPts = iVar7;
          }
          else if (ctx->m_cur->nPts == ctx->m_bac->nPts) {
            ctx->m_bac->nPts = ctx->m_bac->nPts + (long)(ctx->videoStreamInfo).nFrameDuration;
          }
        }
        ctx->m_cur->nPcr = stream->nPcr;
        if ((ctx->m_cur->nWidth == 0) || ((ctx->videoStreamInfo).nHeight == 0)) {
          aspect_ratio = 1000;
        }
        else {
          iVar4 = ctx->m_cur->nWidth;
          iVar2 = 0;
          if (iVar4 != 0) {
            iVar2 = ((ctx->videoStreamInfo).nWidth * 1000) / iVar4;
          }
          uVar1 = (ctx->videoStreamInfo).nHeight;
          aspect_ratio = 0;
          if (uVar1 != 0) {
            aspect_ratio = (uint)(ctx->m_cur->nHeight * iVar2) / uVar1;
          }
        }
        ctx->m_cur->nAspectRatio = aspect_ratio;
        if (s_00->pMp4HdrInf->prediction_type == '\x02') {
          FbmReturnBuffer(ctx->pFbm,ctx->m_cur,1);
          ctx->m_cur = (VideoPicture *)0x0;
        }
        else if (ctx->m_for == (VideoPicture *)0x0) {
          FbmShareBuffer(ctx->pFbm,ctx->m_cur);
        }
        goto LAB_001086ac;
      }
      sVar5 = 4;
    }
    else {
      if ((ctx->hasMallocFrameBuffer != '\x01') ||
         (iVar4 = FbmEmptyBufferNum(ctx->pFbmScaleDown), iVar4 != 0)) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                stream = SbmRequestStream(ctx->pSbm);
                if (stream == (VideoStreamDataInfo *)0x0) {
                  if (_GLOBAL_LOG_LEVEL < 6) {
                    printf("%s: %s <%s:%u>: mp4_decode_frame_rxg2, VBV underflow.\n",
                           _mp4vbvsize_reg34,"cedarc","Mp4DecodeFrameH263",0x2c1);
                  }
                  return 5;
                }
                ctx->stream = stream;
                if (((stream->pData != (char *)0x0) && (stream->nLength != 0)) &&
                   (stream->bValid != 0)) break;
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: mp4_decode_frame_rxg2, no stream data.\n",
                         _mp4vbvsize_reg34,"cedarc","Mp4DecodeFrameH263",0x2c8);
                }
                SbmFlushStream(ctx->pSbm,stream);
                ctx->stream = (VideoStreamDataInfo *)0x0;
              }
              if ((ctx->videoStreamInfo).eCodecFormat == 0x10d) {
                retVal = mp4_set_stream_rxg2(ctx,stream);
              }
              else {
                retVal = mp4_set_stream_h263(ctx,stream);
              }
              if (retVal == 0) break;
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: mp4_decode_frame_rxg2, decode slice header fail.\n",
                       _mp4vbvsize_reg34,"cedarc","Mp4DecodeFrameH263",0x2e0);
              }
              SbmFlushStream(ctx->pSbm,stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
              FbmReturnBuffer(ctx->pFbmScaleDown,cur_rot,0);
            }
            if (((ctx->hasMallocFrameBuffer == '\0') && (s_00->pMp4HdrInf->width != 0)) &&
               (s_00->pMp4HdrInf->height != 0)) {
              SbmReturnStream(ctx->pSbm,stream);
              (ctx->videoStreamInfo).nWidth = (uint)s_00->pMp4HdrInf->width;
              (ctx->videoStreamInfo).nHeight = (uint)s_00->pMp4HdrInf->height;
              sVar5 = Mp4H263MallocBuffer(ctx,s_00);
              if (-1 < sVar5) {
                Mp4H263InitDecodeParams(ctx,s_00);
                Mp4H263SetBuffer(s_00);
                Mp4H263SetPicSize(s_00);
                ctx->hasMallocFrameBuffer = '\x01';
                return 0;
              }
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate deblock fail.\n\x1b[0m\n",_Mp4Bitpos,
                       "cedarc","Mp4DecodeFrameH263",0x2ef);
              }
              return -1;
            }
            cur_rot = (VideoPicture *)FbmRequestBuffer(ctx->pFbmScaleDown);
            if (cur_rot == (VideoPicture *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: mp4_decode_frame_rxg2, request frame buffer for rotate or scale down fail.\n"
                       ,_mp4vbvsize_reg34,"cedarc","Mp4DecodeFrameH263",0x2fc);
              }
              SbmReturnStream(ctx->pSbm,stream);
              return 4;
            }
            if ((s_00->pMp4HdrInf->prediction_type == '\0') ||
               ((bDecodeKeyFrameOnly == 0 && (ctx->needKeyFrame == '\0')))) break;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: mp4_decode_frame_rxg2, decode keyframe only                         but this is not a keyframe.\n"
                     ,_mp4vbvsize_reg34,"cedarc","Mp4DecodeFrameH263",0x307);
            }
            SbmFlushStream(ctx->pSbm,stream);
            FbmReturnBuffer(ctx->pFbmScaleDown,cur_rot,0);
          }
          if (s_00->pMp4HdrInf->prediction_type != '\x02') break;
          if ((byte)((ctx->m_for != (VideoPicture *)0x0) + (ctx->m_bac != (VideoPicture *)0x0) +
                    (ctx->m_cur != (VideoPicture *)0x0)) < 2) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: B frame has not enough reference.\n",_mp4vbvsize_reg34,
                     "cedarc","Mp4DecodeFrameH263",0x315);
            }
            SbmFlushStream(ctx->pSbm,stream);
            ctx->stream = (VideoStreamDataInfo *)0x0;
            FbmReturnBuffer(ctx->pFbmScaleDown,cur_rot,0);
          }
          else {
            if (stream->nPts == -1) {
              stream->nPts = ctx->m_for->nPts +
                             (ulong)((ctx->bframe_num + 1) * (ctx->videoStreamInfo).nFrameDuration);
            }
            if ((skip_bframe == 0) || (cur_time <= stream->nPts)) break;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: skip B frame stream.\n",_mp4vbvsize_reg34,"cedarc",
                     "Mp4DecodeFrameH263",0x326);
            }
            SbmFlushStream(ctx->pSbm,stream);
            ctx->stream = (VideoStreamDataInfo *)0x0;
            FbmReturnBuffer(ctx->pFbmScaleDown,cur_rot,0);
            ctx->bframe_num = ctx->bframe_num + 1;
          }
        }
        if ((s_00->pMp4HdrInf->prediction_type == '\0') ||
           ((s_00->pMp4HdrInf->prediction_type == '\x01' ||
            (s_00->pMp4HdrInf->prediction_type == '\x03')))) {
          cur = ctx->m_for;
          if (ctx->m_bac == (VideoPicture *)0x0) {
            ctx->m_for = ctx->m_cur;
            ctx->m_cur = (VideoPicture *)0x0;
          }
          else {
            ctx->m_for = ctx->m_bac;
            ctx->m_bac = (VideoPicture *)0x0;
          }
          if (cur == (VideoPicture *)0x0) {
            cur = (VideoPicture *)FbmRequestBuffer(ctx->pFbm);
          }
          ctx->m_cur = cur;
        }
        else if (ctx->m_bac == (VideoPicture *)0x0) {
          ctx->m_bac = ctx->m_cur;
          ctx->m_cur = (VideoPicture *)0x0;
        }
        ctx->m_rot_cur = cur_rot;
        if ((ctx->videoStreamInfo).eCodecFormat == 0x10d) {
          mp4_decode_stream_rxg2(ctx,stream);
        }
        else {
          mp4_decode_stream_h263(ctx);
        }
        Mp4H263GetPicSize(ctx->m_rot_cur,ctx);
        ctx->m_rot_cur->nPts = stream->nPts;
        ctx->m_rot_cur->nPcr = stream->nPcr;
        if (s_00->pMp4HdrInf->prediction_type == '\x02') {
          if (ctx->m_rot_bac->nPts < ctx->m_rot_cur->nPts) {
            iVar7 = ctx->m_rot_bac->nPts;
            ctx->m_rot_bac->nPts = ctx->m_rot_cur->nPts;
            ctx->m_rot_cur->nPts = iVar7;
          }
          else if (ctx->m_rot_cur->nPts == ctx->m_rot_bac->nPts) {
            ctx->m_rot_bac->nPts =
                 ctx->m_rot_bac->nPts + (long)(ctx->videoStreamInfo).nFrameDuration;
          }
        }
        if (ctx->m_cur != (VideoPicture *)0x0) {
          ctx->m_cur->nPts = stream->nPts;
          ctx->m_cur->nPcr = stream->nPcr;
        }
        if ((ctx->m_rot_cur->nWidth == 0) || ((ctx->videoStreamInfo).nHeight == 0)) {
          aspect_ratio = 1000;
        }
        else if (((ctx->vconfig).nRotateDegree == 1) || ((ctx->vconfig).nRotateDegree == 3)) {
          iVar4 = (ctx->videoStreamInfo).nAspectRatio;
          iVar2 = 0;
          if (iVar4 != 0) {
            iVar2 = 1000000 / iVar4;
          }
          iVar4 = ctx->m_rot_cur->nWidth;
          iVar3 = 0;
          if (iVar4 != 0) {
            iVar3 = (iVar2 * (ctx->videoStreamInfo).nHeight) / iVar4;
          }
          uVar1 = (ctx->videoStreamInfo).nWidth;
          aspect_ratio = 0;
          if (uVar1 != 0) {
            aspect_ratio = (uint)(ctx->m_rot_cur->nHeight * iVar3) / uVar1;
          }
        }
        else {
          iVar4 = ctx->m_rot_cur->nWidth;
          iVar2 = 0;
          if (iVar4 != 0) {
            iVar2 = ((ctx->videoStreamInfo).nWidth * (ctx->videoStreamInfo).nAspectRatio) / iVar4;
          }
          uVar1 = (ctx->videoStreamInfo).nHeight;
          aspect_ratio = 0;
          if (uVar1 != 0) {
            aspect_ratio = (uint)(ctx->m_rot_cur->nHeight * iVar2) / uVar1;
          }
        }
        ctx->m_rot_cur->nAspectRatio = aspect_ratio;
        if (s_00->pMp4HdrInf->prediction_type == '\x02') {
          FbmReturnBuffer(ctx->pFbmScaleDown,ctx->m_rot_cur,1);
          ctx->m_rot_cur = (VideoPicture *)0x0;
        }
        else {
          if (ctx->nDecFrmNum == 0) {
            FbmReturnBuffer(ctx->pFbmScaleDown,ctx->m_rot_cur,1);
            ctx->m_rot_cur = (VideoPicture *)0x0;
          }
          else if (ctx->m_rot_bac != (VideoPicture *)0x0) {
            FbmReturnBuffer(ctx->pFbmScaleDown,ctx->m_rot_bac,1);
          }
          ctx->m_rot_bac = ctx->m_rot_cur;
          ctx->m_rot_cur = (VideoPicture *)0x0;
        }
        ctx->nDecFrmNum = ctx->nDecFrmNum + 1;
LAB_001086ac:
        SbmFlushStream(ctx->pSbm,stream);
        ctx->stream = (VideoStreamDataInfo *)0x0;
        ctx->needKeyFrame = '\0';
        if (s_00->pMp4HdrInf->prediction_type == '\0') {
          return 3;
        }
        return 1;
      }
      sVar5 = 4;
    }
  }
  return sVar5;
}

