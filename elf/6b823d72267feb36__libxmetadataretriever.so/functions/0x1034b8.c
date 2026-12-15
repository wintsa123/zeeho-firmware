// 功能：功能未能确认；可见对 CreateVideoDecoder、GetConfigParamterString 的调用。
// rea decompile_all
// name: XRetrieverGetFrameAtTime
// address: 0x1034b8
// body: available
// range: 0x1034b8-0x1045f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b45a58eb1b4fdcc2453929b6c17b834489569fe75d64bce8e650ff0a0dae966a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103664 to 0x1015f0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

XVideoFrame * XRetrieverGetFrameAtTime(XRetriever *v,int64_t timeUs,int32_t option)

{
  int iVar1;
  cdx_int32 cVar2;
  int32_t iVar3;
  XVideoFrame *pXVar4;
  VideoDecoder *ppvVar5;
  int64_t iVar6;
  uint8_t *puVar7;
  int32_t option_local;
  int64_t timeUs_local;
  XRetriever *v_local;
  VideoStreamDataInfo dataInfo;
  CdxPacketT packet;
  VConfig vconfig;
  int32_t nVerticalScaleRatio;
  int32_t nHorizonScaleRatio;
  int64_t first_pts;
  int32_t ret;
  int64_t nStartTime;
  VideoStreamInfo *videoInfo;
  int32_t nRotation;
  char *vd_outfmt;
  int32_t bDone;
  XRetrieverContext *p;
  int32_t first_flag;
  SeekModeType nSeekModeType;
  int32_t nRotateDegree;
  int32_t nPacketCount;
  int32_t bHasVideo;
  int32_t bSuccess;
  VideoPicture *pPicture;
  
  bDone = 0;
  bSuccess = 0;
  bHasVideo = 0;
  p = (XRetrieverContext *)v;
  memset(&vconfig,0,0xc0);
  if (((-1 < (p->mMediaInfo).programIndex) &&
      ((p->mMediaInfo).programIndex <= (p->mMediaInfo).programNum)) &&
     (0 < (p->mMediaInfo).program[(p->mMediaInfo).programIndex].videoNum)) {
    bHasVideo = 1;
  }
  if (bHasVideo == 0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: media file do not contain a video stream, getFrameAtTime() return fail.\n"
             ,_GetConfigParamterString,"awplayer","XRetrieverGetFrameAtTime",0x2a5);
    }
    pXVar4 = (XVideoFrame *)0x0;
  }
  else {
    if (p->mVideoDecoder == (VideoDecoder *)0x0) {
      ppvVar5 = (VideoDecoder *)CreateVideoDecoder();
      p->mVideoDecoder = ppvVar5;
      vconfig.bThumbnailMode = (int32_t)(option != 3);
      vd_outfmt = (char *)GetConfigParamterString("vd_output_fmt",0);
      if (vd_outfmt == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:vd_output_fmt NULL, pls check your config.\x1b[0m\n"
                 ,_VideoStreamFrameNum,"awplayer","XRetrieverGetFrameAtTime",0x2b9,"vd_outfmt");
        }
                    /* WARNING: Subroutine does not return */
        __assert_fail("0","xmetadataretriever.c",0x2b9,"XRetrieverGetFrameAtTime");
      }
      iVar1 = strcmp(vd_outfmt,"mb32");
      if (iVar1 == 0) {
        vconfig.eOutputPixelFormat = 7;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set default format: yv12\n",_ReopenVideoEngine,"awplayer",
                 "XRetrieverGetFrameAtTime",0x2c0);
        }
        vconfig.eOutputPixelFormat = 4;
      }
      vconfig.bDisable3D = 1;
      vconfig.nAlignStride = 0x10;
      nRotation = atoi((char *)(p->mMediaInfo).rotate);
      if (nRotation == 0) {
        nRotateDegree = 0;
      }
      else if (nRotation == 0x5a) {
        nRotateDegree = 1;
      }
      else if (nRotation == 0xb4) {
        nRotateDegree = 2;
      }
      else if (nRotation == 0x10e) {
        nRotateDegree = 3;
      }
      else {
        nRotateDegree = 0;
      }
      if (nRotateDegree == 0) {
        vconfig.nRotateDegree = 0;
      }
      else {
        vconfig.nRotateDegree = nRotateDegree;
      }
      vconfig.bRotationEn = (int32_t)(nRotateDegree != 0);
      nHorizonScaleRatio = 0;
      nVerticalScaleRatio = 0;
      videoInfo = (p->mMediaInfo).program[(p->mMediaInfo).programIndex].video;
      setScaleRatio(&vconfig,videoInfo,&nHorizonScaleRatio,&nVerticalScaleRatio);
      if (nHorizonScaleRatio < nVerticalScaleRatio) {
        nHorizonScaleRatio = nVerticalScaleRatio;
      }
      if (nHorizonScaleRatio != 0) {
        vconfig.bScaleDownEn = 1;
        vconfig.nHorizonScaleDownRatio = nHorizonScaleRatio;
        vconfig.nVerticalScaleDownRatio = nHorizonScaleRatio;
      }
      vconfig.nVbvBufferSize = 0x200000;
      if (0xed8 < videoInfo->nWidth) {
        vconfig.nVbvBufferSize = 0x400000;
      }
      vconfig.nDeInterlaceHoldingFrameBufferNum = 0;
      vconfig.nDisplayHoldingFrameBufferNum = 0;
      nVerticalScaleRatio = nHorizonScaleRatio;
      vconfig.nRotateHoldingFrameBufferNum = GetConfigParamterInt("pic_4rotate_num",0);
      vconfig.nDecodeSmoothFrameBufferNum = GetConfigParamterInt("pic_4smooth_num",3);
      vconfig.bConvertVp910bitTo8bit = 1;
      vconfig.memops = p->memops;
      iVar1 = InitializeVideoDecoder(p->mVideoDecoder,videoInfo,&vconfig);
      if (iVar1 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minitialize video decoder fail.\x1b[0m\n",
                 _VideoStreamFrameNum,"awplayer","XRetrieverGetFrameAtTime",0x32e);
        }
        return (XVideoFrame *)0x0;
      }
    }
    timeUs_local = timeUs;
    if (timeUs < 0) {
      if (p->mParser->type == CDX_PARSER_MKV) {
        timeUs_local = 0;
      }
      else {
        timeUs_local = ((ulong)(p->mMediaInfo).program[(p->mMediaInfo).programIndex].duration * 1000
                       ) / 2;
      }
    }
    if ((p->mMediaInfo).program[(p->mMediaInfo).programIndex].duration < 20000) {
      timeUs_local = 0;
    }
    if ((((p->mMediaInfo).bSeekable == 0) || (timeUs_local < 1)) ||
       ((long)((ulong)(p->mMediaInfo).program[(p->mMediaInfo).programIndex].duration * 1000) <=
        timeUs_local)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: media file do not support seek operation, get frame from the begin.\n"
               ,_GetConfigParamterString,"awplayer","XRetrieverGetFrameAtTime",0x35c);
      }
    }
    else {
      nSeekModeType = AW_SEEK_THUMBNAIL;
      if (option == 2) {
        nSeekModeType = AW_SEEK_CLOSEST_SYNC;
      }
      cVar2 = CdxParserSeekTo(p->mParser,timeUs_local,nSeekModeType);
      if (cVar2 != 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: seek media file error at the specific time %ld us.\n",
                 _GetConfigParamterString,"awplayer","XRetrieverGetFrameAtTime",0x352,timeUs_local);
        }
        cVar2 = CdxParserSeekTo(p->mParser,0,nSeekModeType);
        if (cVar2 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mseek media file error at the time 0\x1b[0m\n",
                   _VideoStreamFrameNum,"awplayer","XRetrieverGetFrameAtTime",0x355);
          }
          return (XVideoFrame *)0x0;
        }
      }
    }
    nPacketCount = 0;
    first_flag = 0;
    nStartTime = GetCurrentTime();
    do {
      packet.flags = 0;
      cVar2 = CdxParserPrefetch(p->mParser,&packet);
      if (cVar2 != 0) {
        bDone = 1;
        bSuccess = 0;
        break;
      }
      if ((packet.type == 0) && ((packet.flags & 1) == 0)) {
        ret = RequestVideoStreamBuffer
                        (p->mVideoDecoder,packet.length,&packet,&packet.buflen,&packet.ringBuf,
                         &packet.ringBufLen,0);
        if ((ret == 0) && (packet.length <= packet.buflen + packet.ringBufLen)) {
          if (first_flag == 0) {
            first_pts = packet.pts;
            first_flag = 1;
          }
          nPacketCount = nPacketCount + 1;
          cVar2 = CdxParserRead(p->mParser,&packet);
          if (cVar2 != 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread packet from parser fail.\x1b[0m\n",
                     _VideoStreamFrameNum,"awplayer","XRetrieverGetFrameAtTime",0x395);
            }
            bDone = 1;
            bSuccess = 0;
            break;
          }
          memset(&dataInfo,0,0x40);
          dataInfo.pData = packet.buf;
          dataInfo.nLength = packet.length;
          dataInfo.nPts = packet.pts;
          dataInfo.nPcr = -1;
          dataInfo.bIsFirstPart = 1;
          dataInfo.bIsLastPart = 1;
          dataInfo.nStreamIndex = 0;
          dataInfo.bValid = 1;
          SubmitVideoStreamData(p->mVideoDecoder,&dataInfo,0);
        }
        else if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: waiting for stream buffer.\n",_GetConfigParamterString,"awplayer",
                 "XRetrieverGetFrameAtTime",0x39e);
        }
        ret = DecodeVideoStream(p->mVideoDecoder,0,0,0,0);
        if (ret < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mdecode stream return fail.\x1b[0m\n",
                   _VideoStreamFrameNum,"awplayer","XRetrieverGetFrameAtTime",0x3cb);
          }
          bDone = 1;
          bSuccess = 0;
          break;
        }
        if (ret == 6) {
          if (_GLOBAL_LOG_LEVEL < 5) {
            printf("%s: %s <%s:%u>: video resolution changed.\n",_ReturnPicture,"awplayer",
                   "XRetrieverGetFrameAtTime",0x3d2);
          }
          ReopenVideoEngine(p->mVideoDecoder,&vconfig,
                            (p->mMediaInfo).program[(p->mMediaInfo).programIndex].video);
        }
        else {
          if (((ret == 1) || (ret == 3)) &&
             (pPicture = (VideoPicture *)RequestPicture(p->mVideoDecoder,0),
             pPicture != (VideoPicture *)0x0)) {
            if ((ret == 3) || (ret == 1)) {
              if (option == 3) {
                if (timeUs_local - pPicture->nPts < 0x411a) {
                  bDone = 1;
                  bSuccess = 1;
                  break;
                }
                ReturnPicture(p->mVideoDecoder,pPicture);
                pPicture = (VideoPicture *)0x0;
              }
              else {
                if (option == 1) {
                  if (timeUs_local <= pPicture->nPts) {
                    bDone = 1;
                    bSuccess = 1;
                    break;
                  }
                  ReturnPicture(p->mVideoDecoder,pPicture);
                  pPicture = (VideoPicture *)0x0;
                }
                if ((option == 0) || (option == 2)) {
                  bDone = 1;
                  bSuccess = 1;
                  break;
                }
              }
            }
            else if (option == 3) {
              if (timeUs_local - pPicture->nPts < 0x411a) {
                bDone = 1;
                bSuccess = 1;
                break;
              }
              ReturnPicture(p->mVideoDecoder,pPicture);
              pPicture = (VideoPicture *)0x0;
            }
            else {
              ReturnPicture(p->mVideoDecoder,pPicture);
              pPicture = (VideoPicture *)0x0;
            }
          }
          iVar6 = GetCurrentTime();
          if (5000000 < iVar6 - nStartTime) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: cost more than %d us but can not get a picture, quit.\n",
                     _GetConfigParamterString,"awplayer","XRetrieverGetFrameAtTime",0x422,5000000);
            }
            bDone = 1;
            bSuccess = 0;
            break;
          }
          if (0x1000 < nPacketCount) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: process more than %d packets but can not get a picture, quit.\n"
                     ,_GetConfigParamterString,"awplayer","XRetrieverGetFrameAtTime",0x42a,0x1000);
            }
            bDone = 1;
            bSuccess = 0;
            break;
          }
        }
      }
      else {
        packet.buf = malloc((long)packet.length);
        if (packet.buf == (void *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcan not allocate buffer for none video packet.\x1b[0m\n"
                   ,_VideoStreamFrameNum,"awplayer","XRetrieverGetFrameAtTime",0x3be);
          }
          bDone = 1;
          bSuccess = 0;
          break;
        }
        nPacketCount = nPacketCount + 1;
        packet.buflen = packet.length;
        packet.ringBuf = (void *)0x0;
        packet.ringBufLen = 0;
        cVar2 = CdxParserRead(p->mParser,&packet);
        if (cVar2 != 0) {
          free(packet.buf);
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mread packet from parser fail.\x1b[0m\n",
                   _VideoStreamFrameNum,"awplayer","XRetrieverGetFrameAtTime",0x3b6);
          }
          bDone = 1;
          bSuccess = 0;
          break;
        }
        free(packet.buf);
      }
    } while (bDone == 0);
    if (bSuccess == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcannot decode a picture.\x1b[0m\n",_VideoStreamFrameNum,
               "awplayer","XRetrieverGetFrameAtTime",0x48c);
      }
      pXVar4 = (XVideoFrame *)0x0;
    }
    else {
      if ((pPicture->nLeftOffset & 1U) != 0) {
        pPicture->nLeftOffset = pPicture->nLeftOffset + 1;
      }
      if ((pPicture->nRightOffset & 1U) != 0) {
        pPicture->nRightOffset = pPicture->nRightOffset + -1;
      }
      if ((pPicture->nTopOffset & 1U) != 0) {
        pPicture->nTopOffset = pPicture->nTopOffset + 1;
      }
      if ((pPicture->nBottomOffset & 1U) != 0) {
        pPicture->nBottomOffset = pPicture->nBottomOffset + -1;
      }
      if (((pPicture->nBottomOffset == 0) && (pPicture->nRightOffset == 0)) ||
         (pPicture->nLineStride < pPicture->nRightOffset)) {
        (p->mVideoFrame).mDisplayWidth = pPicture->nWidth;
        (p->mVideoFrame).mDisplayHeight = pPicture->nHeight;
        (p->mVideoFrame).mWidth = pPicture->nWidth;
        (p->mVideoFrame).mHeight = pPicture->nHeight;
      }
      else {
        (p->mVideoFrame).mDisplayWidth = pPicture->nRightOffset - pPicture->nLeftOffset;
        (p->mVideoFrame).mDisplayHeight = pPicture->nBottomOffset - pPicture->nTopOffset;
        (p->mVideoFrame).mWidth = (p->mVideoFrame).mDisplayWidth;
        (p->mVideoFrame).mHeight = (p->mVideoFrame).mDisplayHeight;
      }
      if (pPicture->ePixelFormat == 7) {
        (p->mVideoFrame).mDisplayWidth = pPicture->nWidth;
        (p->mVideoFrame).mDisplayHeight = pPicture->nHeight;
        (p->mVideoFrame).mWidth = pPicture->nWidth;
        (p->mVideoFrame).mHeight = pPicture->nHeight;
        (p->mVideoFrame).mSize = (p->mVideoFrame).mWidth * (p->mVideoFrame).mHeight * 2;
        puVar7 = malloc((ulong)(p->mVideoFrame).mSize);
        (p->mVideoFrame).mData = puVar7;
        if ((p->mVideoFrame).mData == (uint8_t *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcan not allocate memory for video frame.\x1b[0m\n",
                   _VideoStreamFrameNum,"awplayer","XRetrieverGetFrameAtTime",0x45b);
          }
          return (XVideoFrame *)0x0;
        }
      }
      else {
        (p->mVideoFrame).mSize = (p->mVideoFrame).mWidth * (p->mVideoFrame).mHeight * 2;
        puVar7 = malloc((ulong)(p->mVideoFrame).mSize);
        (p->mVideoFrame).mData = puVar7;
        if ((p->mVideoFrame).mData == (uint8_t *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcan not allocate memory for video frame.\x1b[0m\n",
                   _VideoStreamFrameNum,"awplayer","XRetrieverGetFrameAtTime",0x466);
          }
          return (XVideoFrame *)0x0;
        }
      }
      (p->mVideoFrame).mRotationAngle = 0;
      if (pPicture->ePixelFormat == 7) {
        iVar3 = transformPictureMb32ToRGB(p->memops,pPicture,&p->mVideoFrame);
        if (iVar3 < 0) {
          return (XVideoFrame *)0x0;
        }
      }
      else if ((pPicture->ePixelFormat == 6) || (pPicture->ePixelFormat == 5)) {
        iVar3 = transformPictureNV21ToRGB565(p->memops,pPicture,&p->mVideoFrame);
        if (iVar3 < 0) {
          return (XVideoFrame *)0x0;
        }
      }
      else {
        iVar3 = transformPicture(p->memops,pPicture,&p->mVideoFrame);
        if (iVar3 < 0) {
          return (XVideoFrame *)0x0;
        }
      }
      ReturnPicture(p->mVideoDecoder,pPicture);
      pPicture = (VideoPicture *)0x0;
      ResetVideoDecoder(p->mVideoDecoder);
      pXVar4 = &p->mVideoFrame;
    }
  }
  return pXVar4;
}

