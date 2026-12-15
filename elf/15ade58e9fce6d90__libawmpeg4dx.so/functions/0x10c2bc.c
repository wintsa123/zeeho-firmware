// 功能：功能未能确认；可见对 FbmEmptyBufferNum、SbmRequestStream 的调用。
// rea decompile_all
// name: Mp4DecodeFrame311
// address: 0x10c2bc
// body: available
// range: 0x10c2bc-0x10d323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4DecodeFrame311(Mp4DecCtx *ctx,s32 bDecodeKeyFrameOnly,s32 skip_bframe,s64 cur_time)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 sVar5;
  void *pvVar6;
  VideoPicture *pVVar7;
  s64 cur_time_local;
  s32 skip_bframe_local;
  s32 bDecodeKeyFrameOnly_local;
  Mp4DecCtx *ctx_local;
  u32 ref_cnt_1;
  VideoPicture *cur_rot;
  u32 ref_cnt;
  s32 retVal;
  Mp4Divx311DecState *s;
  u64 pts_1;
  u64 pts;
  VideoPicture *cur;
  VideoStreamDataInfo *stream;
  u32 aspect_ratio;
  
  if ((ctx == (Mp4DecCtx *)0x0) || (ctx->pSbm == (SbmInterface *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmp4_decode_frame_rxg2, mpeg4 decoder not open yet.\x1b[0m\n"
             ,_Mp4Bitpos,"cedarc","Mp4DecodeFrame311",0x821);
    }
    sVar5 = -1;
  }
  else {
    pvVar6 = ctx->s;
    if ((((*(int *)((long)pvVar6 + 0x90) == 0) && (*(int *)((long)pvVar6 + 0x9c) == 0)) &&
        (*(int *)((long)pvVar6 + 0x94) == 0)) &&
       ((*(int *)((long)pvVar6 + 0xa0) == 0 && (*(int *)((long)pvVar6 + 0xa4) == 0)))) {
      iVar4 = FbmEmptyBufferNum(ctx->pFbm);
      if (iVar4 != 0) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  stream = SbmRequestStream(ctx->pSbm);
                  if (stream == (VideoStreamDataInfo *)0x0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mMp4DecodeFrame311, VBV underflow.\x1b[0m\n"
                             ,_Mp4Bitpos,"cedarc","Mp4DecodeFrame311",0x6c9);
                    }
                    return 5;
                  }
                  ctx->stream = stream;
                  if ((stream->pData != (char *)0x0) && (stream->bValid != 0)) break;
                  if (_GLOBAL_LOG_LEVEL < 6) {
                    printf("%s: %s <%s:%u>: Mp4DecodeFrame311, no stream data, addr = %p.\n",
                           _mp4vbvsize_reg34,"cedarc","Mp4DecodeFrame311",0x6d1,stream->pData);
                  }
                  SbmFlushStream(ctx->pSbm,stream);
                  ctx->stream = (VideoStreamDataInfo *)0x0;
                }
                if (stream->nLength != 0) break;
                if (((ctx->videoStreamInfo).nFrameDuration < 25000) ||
                   (100000 < (ctx->videoStreamInfo).nFrameDuration)) {
                  *(int *)((long)pvVar6 + 0x30) = *(int *)((long)pvVar6 + 0x30) + 1;
                }
                SbmFlushStream(ctx->pSbm,stream);
                ctx->stream = (VideoStreamDataInfo *)0x0;
              }
              pVVar7 = (VideoPicture *)FbmRequestBuffer(ctx->pFbm);
              if (pVVar7 == (VideoPicture *)0x0) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: Mp4DecodeFrame311, request frame buffer fail.\n",
                         _mp4_MVtab1,"cedarc","Mp4DecodeFrame311",0x6e4);
                }
                SbmReturnStream(ctx->pSbm,stream);
                ctx->stream = (VideoStreamDataInfo *)0x0;
                return 4;
              }
              sVar5 = mp4_set_stream_311(ctx,stream);
              if (sVar5 == 0) break;
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Mp4DecodeFrame311, decode slice header fail.\n",
                       _mp4vbvsize_reg34,"cedarc","Mp4DecodeFrame311",0x6ed);
              }
              SbmFlushStream(ctx->pSbm,stream);
              FbmReturnBuffer(ctx->pFbm,pVVar7,0);
              ctx->stream = (VideoStreamDataInfo *)0x0;
            }
            if ((*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\0') ||
               ((bDecodeKeyFrameOnly == 0 && (ctx->needKeyFrame == '\0')))) break;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Mp4DecodeFrame311, decode keyframe only but this is not a keyframe.\n"
                     ,_mp4vbvsize_reg34,"cedarc","Mp4DecodeFrame311",0x6f7);
            }
            SbmFlushStream(ctx->pSbm,stream);
            FbmReturnBuffer(ctx->pFbm,pVVar7,0);
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
          if (*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) != '\x02') break;
          if ((byte)((ctx->m_for != (VideoPicture *)0x0) + (ctx->m_bac != (VideoPicture *)0x0) +
                    (ctx->m_cur != (VideoPicture *)0x0)) < 2) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: B frame has not enough reference.\n",_mp4vbvsize_reg34,
                     "cedarc","Mp4DecodeFrame311",0x707);
            }
            SbmFlushStream(ctx->pSbm,stream);
            FbmReturnBuffer(ctx->pFbm,pVVar7,0);
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
          else {
            if (stream->nPts == -1) {
              pts = ctx->m_for->nPts +
                    (ulong)(uint)((*(int *)((long)pvVar6 + 0x30) + 1) *
                                 (ctx->videoStreamInfo).nFrameDuration);
            }
            else {
              pts = stream->nPts;
            }
            if ((skip_bframe == 0) || (cur_time <= (long)pts)) break;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mskip B frame stream.\x1b[0m\n",_Mp4Bitpos,"cedarc",
                     "Mp4DecodeFrame311",0x71a);
            }
            SbmFlushStream(ctx->pSbm,stream);
            FbmReturnBuffer(ctx->pFbm,pVVar7,0);
            ctx->bframe_num = ctx->bframe_num + 1;
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
        }
        if ((*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\0') ||
           ((*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\x01' ||
            (*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\x03')))) {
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
        ctx->m_cur = pVVar7;
        mp4_decode_stream_311(ctx,stream);
        mp4Divx311CalPicturePts(ctx,stream);
        Mp4Divx311GetPicSize(ctx->m_cur,ctx);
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
        if (*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\x02') {
          FbmReturnBuffer(ctx->pFbm,ctx->m_cur,1);
          ctx->m_cur = (VideoPicture *)0x0;
        }
        else if (ctx->m_for == (VideoPicture *)0x0) {
          FbmShareBuffer(ctx->pFbm,ctx->m_cur);
        }
        *(undefined4 *)((long)pvVar6 + 0x30) = 0;
        goto LAB_0010d294;
      }
      sVar5 = 4;
    }
    else {
      iVar4 = FbmEmptyBufferNum(ctx->pFbmScaleDown);
      if (iVar4 != 0) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                stream = SbmRequestStream(ctx->pSbm);
                if (stream == (VideoStreamDataInfo *)0x0) {
                  if (_GLOBAL_LOG_LEVEL < 6) {
                    printf("%s: %s <%s:%u>: Mp4DecodeFrame311, VBV underflow.\n",_mp4vbvsize_reg34,
                           "cedarc","Mp4DecodeFrame311",0x76c);
                  }
                  return 5;
                }
                ctx->stream = stream;
                if (((stream->pData != (char *)0x0) && (stream->nLength != 0)) &&
                   (stream->bValid != 0)) break;
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: Mp4DecodeFrame311, no stream data.\n",_mp4vbvsize_reg34,
                         "cedarc","Mp4DecodeFrame311",0x773);
                }
                SbmFlushStream(ctx->pSbm,stream);
                ctx->stream = (VideoStreamDataInfo *)0x0;
              }
              pVVar7 = (VideoPicture *)FbmRequestBuffer(ctx->pFbmScaleDown);
              if (pVVar7 == (VideoPicture *)0x0) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: Mp4DecodeFrame311, request frame buffer for rotate or scale down fail.\n"
                         ,_mp4vbvsize_reg34,"cedarc","Mp4DecodeFrame311",0x77c);
                }
                SbmReturnStream(ctx->pSbm,stream);
                ctx->stream = (VideoStreamDataInfo *)0x0;
                return 4;
              }
              sVar5 = mp4_set_stream_311(ctx,stream);
              if (sVar5 == 0) break;
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Mp4DecodeFrame311, decode slice header fail.\n",
                       _mp4vbvsize_reg34,"cedarc","Mp4DecodeFrame311",0x785);
              }
              SbmFlushStream(ctx->pSbm,stream);
              FbmReturnBuffer(ctx->pFbmScaleDown,pVVar7,0);
              ctx->stream = (VideoStreamDataInfo *)0x0;
            }
            if ((*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\0') ||
               ((bDecodeKeyFrameOnly == 0 && (ctx->needKeyFrame == '\0')))) break;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Mp4DecodeFrame311, decode keyframe only but this is not a keyframe.\n"
                     ,_mp4vbvsize_reg34,"cedarc","Mp4DecodeFrame311",0x78f);
            }
            SbmFlushStream(ctx->pSbm,stream);
            FbmReturnBuffer(ctx->pFbmScaleDown,pVVar7,0);
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
          if (*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) != '\x02') break;
          if ((byte)((ctx->m_for != (VideoPicture *)0x0) + (ctx->m_bac != (VideoPicture *)0x0) +
                    (ctx->m_cur != (VideoPicture *)0x0)) < 2) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: B frame has not enough reference.\n",_mp4vbvsize_reg34,
                     "cedarc","Mp4DecodeFrame311",0x79f);
            }
            SbmFlushStream(ctx->pSbm,stream);
            ctx->stream = (VideoStreamDataInfo *)0x0;
            FbmReturnBuffer(ctx->pFbmScaleDown,pVVar7,0);
          }
          else {
            if (stream->nPts == -1) {
              pts_1 = ctx->m_for->nPts +
                      (ulong)(uint)((*(int *)((long)pvVar6 + 0x30) + 1) *
                                   (ctx->videoStreamInfo).nFrameDuration);
            }
            else {
              pts_1 = stream->nPts;
            }
            if ((skip_bframe == 0) || (cur_time <= (long)pts_1)) break;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: skip B frame stream.\n",_mp4vbvsize_reg34,"cedarc",
                     "Mp4DecodeFrame311",0x7b2);
            }
            SbmFlushStream(ctx->pSbm,stream);
            ctx->stream = (VideoStreamDataInfo *)0x0;
            FbmReturnBuffer(ctx->pFbmScaleDown,pVVar7,0);
            ctx->bframe_num = ctx->bframe_num + 1;
          }
        }
        if ((*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\0') ||
           ((*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\x01' ||
            (*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\x03')))) {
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
        ctx->m_rot_cur = pVVar7;
        mp4_decode_stream_311(ctx,stream);
        mp4Divx311CalScaledownPicturePts(ctx,stream);
        Mp4Divx311GetPicSize(ctx->m_rot_cur,ctx);
        ctx->m_rot_cur->nPcr = stream->nPcr;
        if (ctx->m_cur != (VideoPicture *)0x0) {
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
        if (*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\x02') {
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
        *(undefined4 *)((long)pvVar6 + 0x30) = 0;
LAB_0010d294:
        SbmFlushStream(ctx->pSbm,stream);
        ctx->stream = (VideoStreamDataInfo *)0x0;
        ctx->needKeyFrame = '\0';
        if (*(char *)(*(long *)((long)pvVar6 + 0x50) + 1) == '\0') {
          return 3;
        }
        return 1;
      }
      sVar5 = 4;
    }
  }
  return sVar5;
}

