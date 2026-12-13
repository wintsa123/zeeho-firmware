// 功能：功能未能确认；可见对 FbmRequestBuffer、SbmRequestStream 的调用。
// rea decompile_all
// name: Mp4DecodeFrameNormal
// address: 0x10cd74
// body: available
// range: 0x10cd74-0x10e0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4DecodeFrameNormal(Mp4DecCtx *ctx,s32 bDecodeKeyFrameOnly,s32 skip_bframe,s64 cur_time)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  s32 sVar4;
  int iVar5;
  s64 cur_time_local;
  s32 skip_bframe_local;
  s32 bDecodeKeyFrameOnly_local;
  Mp4DecCtx *ctx_local;
  u32 ref_cnt_1;
  u32 ref_cnt;
  s32 retVal;
  s32 bit_length;
  u32 start_bit_pos;
  Mp4Stream *ld;
  s64 pts;
  VideoPicture *cur_rot;
  VideoPicture *cur;
  Mp4DecState *s;
  VideoStreamDataInfo *stream;
  u32 aspect_ratio;
  
  cur = (VideoPicture *)0x0;
  cur_rot = (VideoPicture *)0x0;
  if ((ctx == (Mp4DecCtx *)0x0) || (ctx->pSbm == (SbmInterface *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmp4_decode_frame_rxg2, mpeg4 decoder not open yet.\x1b[0m\n"
             ,_mp4sdcx_reg78,"cedarc","Mp4DecodeFrameNormal",0x416);
    }
    return -1;
  }
  s = ctx->s;
  if ((((s->enRotationOut == 0) && (s->enCommonSC == 0)) && (s->enMpeg4Dblk == 0)) &&
     ((s->bYv12OutFlag == 0 && (s->bNv21OutFlag == 0)))) {
    if ((ctx->pFbm != (Fbm *)0x0) &&
       (cur = (VideoPicture *)FbmRequestBuffer(ctx->pFbm), cur == (VideoPicture *)0x0)) {
      return 4;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                if (ctx->stream == (VideoStreamDataInfo *)0x0) {
                  stream = SbmRequestStream(ctx->pSbm);
                  ctx->stream = stream;
                  if (stream != (VideoStreamDataInfo *)0x0) {
                    ctx->data_len = stream->nLength;
                  }
                }
                else {
                  stream = ctx->stream;
                }
                if (stream == (VideoStreamDataInfo *)0x0) {
                  if (_GLOBAL_LOG_LEVEL < 6) {
                    printf("%s: %s <%s:%u>: Mp4DecodeFrameNormal, VBV underflow.\n",_Mp4Bitpos,
                           "cedarc","Mp4DecodeFrameNormal",0x270);
                  }
                  if (cur != (VideoPicture *)0x0) {
                    FbmReturnBuffer(ctx->pFbm,cur,0);
                  }
                  return 5;
                }
                if ((stream->pData != (char *)0x0) && (stream->bValid != 0)) break;
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: Mp4DecodeFrameNormal, no stream data.\n",_Mp4Bitpos,
                         "cedarc","Mp4DecodeFrameNormal",0x27a);
                }
                SbmFlushStream(ctx->pSbm,stream);
                ctx->stream = (VideoStreamDataInfo *)0x0;
              }
              if (stream->nLength != 0) break;
              s->notCodedFrmCnt = s->notCodedFrmCnt + 1;
              SbmFlushStream(ctx->pSbm,stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
            }
            sVar4 = mp4_set_stream_normal(ctx,stream);
            if (sVar4 == 6) {
              SbmReturnStream(ctx->pSbm,ctx->stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Resolution Changed!\n",_Mp4Bitpos,"cedarc",
                       "Mp4DecodeFrameNormal",0x28e);
              }
              return 6;
            }
            if (sVar4 == 0) break;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: Mp4DecodeFrameNormal, decode slice header fail.\n",
                     _Mp4ResetSwBitsStatus,"cedarc","Mp4DecodeFrameNormal",0x294);
            }
            SbmFlushStream(ctx->pSbm,stream);
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
          if ((s->pMp4HdrInf->prediction_type == '\0') ||
             ((bDecodeKeyFrameOnly != 1 && (ctx->needKeyFrame == '\0')))) break;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Mp4DecodeFrameNormal, decode keyframe only                     but this is not a keyframe.\n"
                   ,_Mp4ResetSwBitsStatus,"cedarc","Mp4DecodeFrameNormal",0x29e);
          }
          SbmFlushStream(ctx->pSbm,stream);
          ctx->stream = (VideoStreamDataInfo *)0x0;
        }
        iVar5 = Mp4Bitpos(&s->Mp4BitsStream);
        if (-1 < (int)((s->Mp4BitsStream).length * 8 - iVar5)) break;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: warning:flush the stream\n\n",_Mp4ResetSwBitsStatus,"cedarc",
                 "Mp4DecodeFrameNormal",0x2aa);
        }
        SbmFlushStream(ctx->pSbm,stream);
        ctx->stream = (VideoStreamDataInfo *)0x0;
      }
      if (s->pMp4HdrInf->prediction_type != '\x02') break;
      if ((byte)((ctx->m_for != (VideoPicture *)0x0) + (ctx->m_bac != (VideoPicture *)0x0) +
                (ctx->m_cur != (VideoPicture *)0x0)) < 2) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: B frame has not enough reference.\n",_Mp4Bitpos,"cedarc",
                 "Mp4DecodeFrameNormal",0x2b8);
        }
        SbmFlushStream(ctx->pSbm,stream);
        ctx->stream = (VideoStreamDataInfo *)0x0;
        s->notCodedFrmCnt = s->notCodedFrmCnt + 1;
      }
      else {
        if (stream->nPts == -1) {
          pts = ctx->m_for->nPts +
                (ulong)((s->notCodedFrmCnt + 1) * (ctx->videoStreamInfo).nFrameDuration);
        }
        else {
          pts = stream->nPts;
        }
        if ((skip_bframe == 0) || (cur_time <= pts)) break;
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: skip B frame stream.\n",_Mp4Bitpos,"cedarc","Mp4DecodeFrameNormal"
                 ,0x2cf);
        }
        SbmFlushStream(ctx->pSbm,stream);
        ctx->stream = (VideoStreamDataInfo *)0x0;
        s->notCodedFrmCnt = s->notCodedFrmCnt + 1;
      }
    }
    if ((cur == (VideoPicture *)0x0) &&
       (cur = (VideoPicture *)FbmRequestBuffer(ctx->pFbm), cur == (VideoPicture *)0x0)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>:  Mp4DecodeFrameNormal, request frame buffer fail.\n",_Mp4Bitpos,
               "cedarc","Mp4DecodeFrameNormal",0x2dd);
      }
      return 4;
    }
    if ((s->pMp4HdrInf->prediction_type == '\0') ||
       (((s->pMp4HdrInf->prediction_type == '\x01' &&
         ((s->isSorenssonH263 == '\0' || (s->pXvidInf->flagDisposable == 0)))) ||
        (s->pMp4HdrInf->prediction_type == '\x03')))) {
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
    ctx->m_cur = cur;
    mp4_decode_stream_normal(ctx,stream);
    Mp4GetPicSize(ctx->m_cur,ctx);
    mp4_cal_picture_pts(ctx,stream);
    ctx->m_cur->nPcr = stream->nPcr;
    if ((ctx->m_cur->nWidth == 0) || ((ctx->videoStreamInfo).nHeight == 0)) {
      aspect_ratio = 1000;
    }
    else {
      iVar5 = ctx->m_cur->nWidth;
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = ((ctx->videoStreamInfo).nWidth * 1000) / iVar5;
      }
      uVar1 = (ctx->videoStreamInfo).nHeight;
      aspect_ratio = 0;
      if (uVar1 != 0) {
        aspect_ratio = (uint)(ctx->m_cur->nHeight * iVar2) / uVar1;
      }
    }
    ctx->m_cur->nAspectRatio = aspect_ratio;
    if ((s->pMp4HdrInf->prediction_type == '\x02') ||
       (((s->pMp4HdrInf->prediction_type == '\x01' && (s->isSorenssonH263 != '\0')) &&
        (s->pXvidInf->flagDisposable != 0)))) {
      FbmReturnBuffer(ctx->pFbm,ctx->m_cur,1);
      ctx->m_cur = (VideoPicture *)0x0;
    }
    else if (ctx->m_for == (VideoPicture *)0x0) {
      FbmShareBuffer(ctx->pFbm,ctx->m_cur);
    }
    s->notCodedFrmCnt = 0;
  }
  else {
    if (s->bMallocFrmBufFlag == '\x01') {
      iVar5 = FbmEmptyBufferNum(ctx->pFbmScaleDown);
      if (iVar5 == 0) {
        return 4;
      }
      cur_rot = (VideoPicture *)FbmRequestBuffer(ctx->pFbmScaleDown);
      if (cur_rot == (VideoPicture *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Mp4DecodeFrameNormal,                     request frame buffer for rotate or scale down fail.\n"
                 ,_Mp4Bitpos,"cedarc","Mp4DecodeFrameNormal",0x333);
        }
        return 4;
      }
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            if (ctx->stream == (VideoStreamDataInfo *)0x0) {
              stream = SbmRequestStream(ctx->pSbm);
              ctx->stream = stream;
              if (stream != (VideoStreamDataInfo *)0x0) {
                ctx->data_len = stream->nLength;
              }
            }
            else {
              stream = ctx->stream;
            }
            if (stream == (VideoStreamDataInfo *)0x0) {
              if (cur_rot != (VideoPicture *)0x0) {
                FbmReturnBuffer(ctx->pFbmScaleDown,cur_rot,0);
              }
              return 5;
            }
            if (((stream->pData != (char *)0x0) && (stream->nLength != 0)) && (stream->bValid != 0))
            break;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Mp4DecodeFrameNormal, no stream data.\n",_Mp4Bitpos,"cedarc",
                     "Mp4DecodeFrameNormal",0x34e);
            }
            SbmFlushStream(ctx->pSbm,stream);
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
          s = ctx->s;
          sVar4 = mp4_set_stream_normal(ctx,stream);
          if (sVar4 == 6) {
            SbmReturnStream(ctx->pSbm,ctx->stream);
            ctx->stream = (VideoStreamDataInfo *)0x0;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Resolution changed!\n",_Mp4Bitpos,"cedarc",
                     "Mp4DecodeFrameNormal",0x35c);
            }
            return 6;
          }
          if (sVar4 == 0) break;
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Mp4DecodeFrameNormal, decode slice header fail.\n",_Mp4Bitpos,
                   "cedarc","Mp4DecodeFrameNormal",0x362);
          }
          SbmFlushStream(ctx->pSbm,stream);
          ctx->stream = (VideoStreamDataInfo *)0x0;
        }
        if ((cur_rot == (VideoPicture *)0x0) &&
           (cur_rot = (VideoPicture *)FbmRequestBuffer(ctx->pFbmScaleDown),
           cur_rot == (VideoPicture *)0x0)) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Mp4DecodeFrameNormal,                     request frame buffer for rotate or scale down fail.\n"
                   ,_Mp4Bitpos,"cedarc","Mp4DecodeFrameNormal",0x36d);
          }
          return 4;
        }
        if ((s->pMp4HdrInf->prediction_type == '\0') ||
           ((bDecodeKeyFrameOnly != 1 && (ctx->needKeyFrame == '\0')))) break;
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Mp4DecodeFrameNormal,                     decode keyframe only but this is not a keyframe.\n"
                 ,_Mp4Bitpos,"cedarc","Mp4DecodeFrameNormal",0x376);
        }
        SbmFlushStream(ctx->pSbm,stream);
        ctx->stream = (VideoStreamDataInfo *)0x0;
      }
      if (s->pMp4HdrInf->prediction_type != '\x02') break;
      if ((byte)((ctx->m_for != (VideoPicture *)0x0) + (ctx->m_bac != (VideoPicture *)0x0) +
                (ctx->m_cur != (VideoPicture *)0x0)) < 2) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: B frame has not enough reference.\n",_Mp4Bitpos,"cedarc",
                 "Mp4DecodeFrameNormal",900);
        }
        SbmFlushStream(ctx->pSbm,stream);
        ctx->stream = (VideoStreamDataInfo *)0x0;
        s->notCodedFrmCnt = s->notCodedFrmCnt + 1;
      }
      else {
        if (stream->nPts == -1) {
          pts = ctx->m_for->nPts +
                (ulong)((s->notCodedFrmCnt + 1) * (ctx->videoStreamInfo).nFrameDuration);
        }
        else {
          pts = stream->nPts;
        }
        if ((skip_bframe == 0) || (cur_time <= pts)) break;
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: skip B frame stream.\n",_Mp4Bitpos,"cedarc","Mp4DecodeFrameNormal"
                 ,0x397);
        }
        SbmFlushStream(ctx->pSbm,stream);
        ctx->stream = (VideoStreamDataInfo *)0x0;
        s->notCodedFrmCnt = s->notCodedFrmCnt + 1;
      }
    }
    if ((s->pMp4HdrInf->prediction_type == '\0') ||
       (((s->pMp4HdrInf->prediction_type == '\x01' &&
         ((s->isSorenssonH263 == '\0' || (s->pXvidInf->flagDisposable == 0)))) ||
        (s->pMp4HdrInf->prediction_type == '\x03')))) {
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
    mp4_decode_stream_normal(ctx,stream);
    Mp4GetPicSize(ctx->m_rot_cur,ctx);
    mp4_cal_scaledown_picture_pts(ctx,stream);
    ctx->m_rot_cur->nPcr = stream->nPcr;
    if (ctx->m_cur != (VideoPicture *)0x0) {
      ctx->m_cur->nPts = ctx->m_rot_cur->nPts;
      ctx->m_cur->nPcr = stream->nPcr;
    }
    if ((ctx->m_rot_cur->nWidth == 0) || ((ctx->videoStreamInfo).nHeight == 0)) {
      aspect_ratio = 1000;
    }
    else if (((ctx->vconfig).nRotateDegree == 1) || ((ctx->vconfig).nRotateDegree == 3)) {
      iVar5 = (ctx->videoStreamInfo).nAspectRatio;
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = 1000000 / iVar5;
      }
      iVar5 = ctx->m_rot_cur->nWidth;
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = (iVar2 * (ctx->videoStreamInfo).nHeight) / iVar5;
      }
      uVar1 = (ctx->videoStreamInfo).nWidth;
      aspect_ratio = 0;
      if (uVar1 != 0) {
        aspect_ratio = (uint)(ctx->m_rot_cur->nHeight * iVar3) / uVar1;
      }
    }
    else {
      iVar5 = ctx->m_rot_cur->nWidth;
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = ((ctx->videoStreamInfo).nWidth * (ctx->videoStreamInfo).nAspectRatio) / iVar5;
      }
      uVar1 = (ctx->videoStreamInfo).nHeight;
      aspect_ratio = 0;
      if (uVar1 != 0) {
        aspect_ratio = (uint)(ctx->m_rot_cur->nHeight * iVar2) / uVar1;
      }
    }
    ctx->m_rot_cur->nAspectRatio = aspect_ratio;
    ctx->m_rot_cur->ePixelFormat = (ctx->vconfig).eOutputPixelFormat;
    if ((s->pMp4HdrInf->prediction_type == '\x02') ||
       (((s->pMp4HdrInf->prediction_type == '\x01' && (s->isSorenssonH263 != '\0')) &&
        (s->pXvidInf->flagDisposable != 0)))) {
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
      ctx->nDecFrmNum = ctx->nDecFrmNum + 1;
    }
    s->notCodedFrmCnt = 0;
  }
  if (ctx->hasExtraData == 0) {
    SbmFlushStream(ctx->pSbm,stream);
    ctx->stream = (VideoStreamDataInfo *)0x0;
  }
  else {
    ctx->stream = stream;
    ctx->stream->nPts = -1;
  }
  ctx->needKeyFrame = '\0';
  if (s->pMp4HdrInf->prediction_type == '\0') {
    sVar4 = 3;
  }
  else {
    sVar4 = 1;
  }
  return sVar4;
}

