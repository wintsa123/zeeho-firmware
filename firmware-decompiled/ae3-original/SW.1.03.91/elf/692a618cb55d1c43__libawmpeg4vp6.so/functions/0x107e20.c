// 功能：功能未能确认；可见对 FbmEmptyBufferNum、SbmRequestStream 的调用。
// rea decompile_all
// name: Mp4DecodeFrameVp6
// address: 0x107e20
// body: available
// range: 0x107e20-0x108c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4DecodeFrameVp6(Mp4DecCtx *ctx,s32 bDecodeKeyFrameOnly,s32 skip_bframe,s64 cur_time)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 sVar5;
  void *pvVar6;
  VideoPicture *pVVar7;
  int64_t iVar8;
  VideoPicture *pVVar9;
  s64 cur_time_local;
  s32 skip_bframe_local;
  s32 bDecodeKeyFrameOnly_local;
  Mp4DecCtx *ctx_local;
  VideoPicture *cur_rot;
  s32 retVal;
  VideoPicture *cur;
  Mp4DecState *s;
  s64 ncur_time;
  s32 bskip_bframe;
  s64 pts;
  VideoStreamDataInfo *stream;
  u32 aspect_ratio;
  
  if ((ctx == (Mp4DecCtx *)0x0) || (ctx->pSbm == (SbmInterface *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmp4_decode_frame_rxg2, mpeg4 decoder not open yet.\x1b[0m\n"
             ,_mp4qcinput_reg84,"cedarc","Mp4DecodeFrameVp6",0x719);
    }
    sVar5 = -1;
  }
  else {
    pvVar6 = ctx->s;
    if ((((*(int *)((long)pvVar6 + 0x80) == 0) && (*(int *)((long)pvVar6 + 0x8c) == 0)) &&
        (*(int *)((long)pvVar6 + 0x84) == 0)) &&
       ((*(int *)((long)pvVar6 + 0x90) == 0 && (*(int *)((long)pvVar6 + 0x94) == 0)))) {
      iVar4 = FbmEmptyBufferNum(ctx->pFbm);
      if (iVar4 == 0) {
        sVar5 = 4;
      }
      else {
        while (stream = SbmRequestStream(ctx->pSbm), stream != (VideoStreamDataInfo *)0x0) {
          ctx->stream = stream;
          if (((stream->pData == (char *)0x0) || (stream->nLength == 0)) || (stream->bValid == 0)) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, no stream data.\n",___gmon_start__,"cedarc"
                     ,"Mp4DecodeFrameVp6",0x601);
            }
            SbmFlushStream(ctx->pSbm,stream);
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
          else {
            pVVar7 = (VideoPicture *)FbmRequestBuffer(ctx->pFbm);
            if (pVVar7 == (VideoPicture *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, request frame buffer fail.\n",
                       ___gmon_start__,"cedarc","Mp4DecodeFrameVp6",0x60a);
              }
              SbmReturnStream(ctx->pSbm,stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
              return 4;
            }
            sVar5 = mp4_set_stream_vp6(ctx,stream);
            if (sVar5 == 0) {
              if ((*(int *)(*(long *)((long)pvVar6 + 0x38) + 0xc) == 0) ||
                 ((bDecodeKeyFrameOnly == 0 && (ctx->needKeyFrame == '\0')))) {
                if ((stream->nPts == -1) &&
                   ((*(int *)(*(long *)((long)pvVar6 + 0x38) + 0xc) != 0 &&
                    (ctx->m_for != (VideoPicture *)0x0)))) {
                  stream->nPts = ctx->m_for->nPts +
                                 (ulong)(uint)((*(int *)((long)pvVar6 + 0x1c) + 1) *
                                              (ctx->videoStreamInfo).nFrameDuration);
                }
                *(undefined4 *)((long)pvVar6 + 0x1c) = 0;
                ctx->m_cur = pVVar7;
                mp4_decode_stream_vp6(ctx);
                Mp4Vp6GetPicSize(ctx->m_cur,ctx);
                ctx->m_cur->nPts = stream->nPts;
                if (**(char **)((long)pvVar6 + 0x40) == '\x02') {
                  if (ctx->m_bac->nPts < ctx->m_cur->nPts) {
                    iVar8 = ctx->m_bac->nPts;
                    ctx->m_bac->nPts = ctx->m_cur->nPts;
                    ctx->m_cur->nPts = iVar8;
                  }
                  else if (ctx->m_cur->nPts == ctx->m_bac->nPts) {
                    ctx->m_bac->nPts =
                         ctx->m_bac->nPts + (long)(ctx->videoStreamInfo).nFrameDuration;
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
                FbmShareBuffer(ctx->pFbm,ctx->m_cur);
                if ((ctx->m_bac != ctx->m_for) && (ctx->m_for != (VideoPicture *)0x0)) {
                  FbmReturnBuffer(ctx->pFbm,ctx->m_for,1);
                  ctx->m_for = (VideoPicture *)0x0;
                }
                ctx->m_for = ctx->m_cur;
                if ((*(int *)(*(long *)((long)pvVar6 + 0x38) + 0xc) == 0) ||
                   (*(int *)(*(long *)((long)pvVar6 + 0x38) + 0x10) != 0)) {
                  if (ctx->m_bac != (VideoPicture *)0x0) {
                    FbmReturnBuffer(ctx->pFbm,ctx->m_bac,1);
                  }
                  ctx->m_bac = ctx->m_cur;
                }
                ctx->m_cur = (VideoPicture *)0x0;
                goto LAB_00108bb0;
              }
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, decode keyframe only but this is not a keyframe.\n"
                       ,___gmon_start__,"cedarc","Mp4DecodeFrameVp6",0x621);
              }
              SbmFlushStream(ctx->pSbm,stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
              if (pVVar7 != (VideoPicture *)0x0) {
                FbmReturnBuffer(ctx->pFbm,pVVar7,0);
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, decode slice header fail.\n",
                       ___gmon_start__,"cedarc","Mp4DecodeFrameVp6",0x614);
              }
              SbmFlushStream(ctx->pSbm,stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
              if (pVVar7 != (VideoPicture *)0x0) {
                FbmReturnBuffer(ctx->pFbm,pVVar7,0);
              }
            }
          }
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, VBV underflow.\n",___gmon_start__,"cedarc",
                 "Mp4DecodeFrameVp6",0x5fa);
        }
        sVar5 = 5;
      }
    }
    else {
      iVar4 = FbmEmptyBufferNum(ctx->pFbmScaleDown);
      if (iVar4 == 0) {
        sVar5 = 4;
      }
      else {
        while (stream = SbmRequestStream(ctx->pSbm), stream != (VideoStreamDataInfo *)0x0) {
          ctx->stream = stream;
          if (((stream->pData == (char *)0x0) || (stream->nLength == 0)) || (stream->bValid == 0)) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, no stream data.\n",___gmon_start__,"cedarc"
                     ,"Mp4DecodeFrameVp6",0x67d);
            }
            SbmFlushStream(ctx->pSbm,stream);
            ctx->stream = (VideoStreamDataInfo *)0x0;
          }
          else {
            pVVar7 = (VideoPicture *)FbmRequestBuffer(ctx->pFbmScaleDown);
            if (pVVar7 == (VideoPicture *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, request frame buffer for rotate or scale down fail.\n"
                       ,___gmon_start__,"cedarc","Mp4DecodeFrameVp6",0x687);
              }
              SbmReturnStream(ctx->pSbm,stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
              return 4;
            }
            pVVar9 = (VideoPicture *)FbmRequestBuffer(ctx->pFbm);
            if (pVVar9 == (VideoPicture *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, request frame buffer fail.\n",
                       ___gmon_start__,"cedarc","Mp4DecodeFrameVp6",0x690);
              }
              if (pVVar7 != (VideoPicture *)0x0) {
                FbmReturnBuffer(ctx->pFbmScaleDown,pVVar7,0);
              }
              return 4;
            }
            sVar5 = mp4_set_stream_vp6(ctx,stream);
            if (sVar5 == 0) {
              if ((*(int *)(*(long *)((long)pvVar6 + 0x38) + 0xc) == 0) ||
                 ((bDecodeKeyFrameOnly == 0 && (ctx->needKeyFrame == '\0')))) {
                if ((stream->nPts == -1) &&
                   ((*(int *)(*(long *)((long)pvVar6 + 0x38) + 0xc) != 0 &&
                    (ctx->m_for != (VideoPicture *)0x0)))) {
                  stream->nPts = ctx->m_for->nPts +
                                 (ulong)(uint)((*(int *)((long)pvVar6 + 0x1c) + 1) *
                                              (ctx->videoStreamInfo).nFrameDuration);
                }
                *(undefined4 *)((long)pvVar6 + 0x1c) = 0;
                ctx->m_cur = pVVar9;
                ctx->m_rot_cur = pVVar7;
                mp4_decode_stream_vp6(ctx);
                Mp4Vp6GetPicSize(ctx->m_rot_cur,ctx);
                ctx->m_rot_cur->nPts = stream->nPts;
                ctx->m_rot_cur->nPcr = stream->nPcr;
                ctx->m_cur->nPts = stream->nPts;
                if (**(char **)((long)pvVar6 + 0x40) == '\x02') {
                  if (ctx->m_rot_bac->nPts < ctx->m_rot_cur->nPts) {
                    iVar8 = ctx->m_rot_bac->nPts;
                    ctx->m_rot_bac->nPts = ctx->m_rot_cur->nPts;
                    ctx->m_rot_cur->nPts = iVar8;
                  }
                  else if (ctx->m_rot_cur->nPts == ctx->m_rot_bac->nPts) {
                    ctx->m_rot_bac->nPts =
                         ctx->m_rot_bac->nPts + (long)(ctx->videoStreamInfo).nFrameDuration;
                  }
                }
                ctx->m_cur->nPcr = stream->nPcr;
                if ((ctx->m_rot_cur->nWidth == 0) || ((ctx->videoStreamInfo).nHeight == 0)) {
                  aspect_ratio = 1000;
                }
                else if (((ctx->vconfig).nRotateDegree == 1) || ((ctx->vconfig).nRotateDegree == 3))
                {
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
                    iVar2 = ((ctx->videoStreamInfo).nWidth * (ctx->videoStreamInfo).nAspectRatio) /
                            iVar4;
                  }
                  uVar1 = (ctx->videoStreamInfo).nHeight;
                  aspect_ratio = 0;
                  if (uVar1 != 0) {
                    aspect_ratio = (uint)(ctx->m_rot_cur->nHeight * iVar2) / uVar1;
                  }
                }
                ctx->m_rot_cur->nAspectRatio = aspect_ratio;
                if (ctx->m_rot_cur != (VideoPicture *)0x0) {
                  FbmReturnBuffer(ctx->pFbmScaleDown,ctx->m_rot_cur,1);
                }
                ctx->m_rot_cur = (VideoPicture *)0x0;
                if ((ctx->m_bac != ctx->m_for) && (ctx->m_for != (VideoPicture *)0x0)) {
                  FbmReturnBuffer(ctx->pFbm,ctx->m_for,0);
                }
                ctx->m_for = ctx->m_cur;
                if ((*(int *)(*(long *)((long)pvVar6 + 0x38) + 0xc) == 0) ||
                   (*(int *)(*(long *)((long)pvVar6 + 0x38) + 0x10) != 0)) {
                  if (ctx->m_bac != (VideoPicture *)0x0) {
                    FbmReturnBuffer(ctx->pFbm,ctx->m_bac,0);
                  }
                  ctx->m_bac = ctx->m_cur;
                }
                ctx->m_cur = (VideoPicture *)0x0;
LAB_00108bb0:
                SbmFlushStream(ctx->pSbm,stream);
                ctx->stream = (VideoStreamDataInfo *)0x0;
                ctx->needKeyFrame = '\0';
                if (**(char **)((long)pvVar6 + 0x40) == '\0') {
                  return 3;
                }
                return 1;
              }
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, decode keyframe only but this is not a keyframe.\n"
                       ,___gmon_start__,"cedarc","Mp4DecodeFrameVp6",0x6a9);
              }
              SbmFlushStream(ctx->pSbm,stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
              if (pVVar7 != (VideoPicture *)0x0) {
                FbmReturnBuffer(ctx->pFbmScaleDown,pVVar7,0);
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, decode slice header fail.\n",
                       ___gmon_start__,"cedarc","Mp4DecodeFrameVp6",0x69c);
              }
              SbmFlushStream(ctx->pSbm,stream);
              ctx->stream = (VideoStreamDataInfo *)0x0;
              if (pVVar7 != (VideoPicture *)0x0) {
                FbmReturnBuffer(ctx->pFbmScaleDown,pVVar7,0);
              }
            }
          }
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Mp4DecodeFrameVp6, VBV underflow.\n",___gmon_start__,"cedarc",
                 "Mp4DecodeFrameVp6",0x676);
        }
        sVar5 = 5;
      }
    }
  }
  return sVar5;
}

