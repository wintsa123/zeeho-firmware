// 功能：功能未能确认；可见对 VideoEncCreate、CreateVideoDecoder 的调用。
// rea decompile_all
// name: XRetrieverGetStreamAtTime
// address: 0x1045f8
// body: available
// range: 0x1045f8-0x1059db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b45a58eb1b4fdcc2453929b6c17b834489569fe75d64bce8e650ff0a0dae966a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

XVideoStream * XRetrieverGetStreamAtTime(XRetriever *v,int64_t timeUs)

{
  char *param1;
  int iVar1;
  cdx_int32 cVar2;
  VideoDecoder *ppvVar3;
  int64_t iVar4;
  XVideoStream *pXVar5;
  int64_t timeUs_local;
  XRetriever *v_local;
  VideoStreamDataInfo dataInfo;
  VencH264Param h264Param;
  VencHeaderData spsppsInfo;
  VencOutputBuffer sOutputBuffer;
  VencInputBuffer sInputBuffer;
  VencBaseConfig sBaseEncConfig;
  CdxPacketT packet;
  VConfig vconfig;
  int32_t nVerticalScaleRatio;
  int32_t nHorizonScaleRatio;
  int64_t nTimePassed;
  int32_t frameSize;
  int32_t frameRate;
  VideoPicture *pPicture;
  int32_t ret;
  int64_t nStartTime;
  VideoStreamInfo *videoInfo;
  int32_t nRotation;
  int32_t videoCodec;
  int32_t bDone;
  XRetrieverContext *p;
  int32_t enc_height;
  int32_t enc_width;
  int32_t nRotateDegree;
  int32_t bErr;
  int32_t bFrameCounter;
  int32_t bEncodeAllFrames;
  int32_t bBitStreamLength;
  uint8_t *pOutBuf;
  int32_t bEncoderInited;
  VideoEncoder *pVideoEncoder;
  int32_t bHasVideo;
  
  pVideoEncoder = (VideoEncoder *)0x0;
  bEncoderInited = 0;
  pOutBuf = (uint8_t *)0x0;
  bBitStreamLength = 0;
  bEncodeAllFrames = 0;
  bFrameCounter = 0;
  bErr = 0;
  bDone = 0;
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
             ,_GetConfigParamterString,"awplayer","XRetrieverGetStreamAtTime",0x4c7);
    }
    bErr = 1;
  }
  else {
    videoCodec = (p->mMediaInfo).program[(p->mMediaInfo).programIndex].video[0].eCodecFormat;
    if (((videoCodec == 0x10e) || (videoCodec == 0x10f)) ||
       ((videoCodec == 0x111 || ((videoCodec == 0x116 || (videoCodec == 0x113)))))) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Soft decoder thumb disable!\n",_GetConfigParamterString,"awplayer",
               "XRetrieverGetStreamAtTime",0x4d4);
      }
      bErr = 1;
    }
    else {
      pVideoEncoder = (VideoEncoder *)VideoEncCreate(0);
      if (pVideoEncoder == (VideoEncoder *)0x0) {
        bErr = 1;
      }
      else {
        pOutBuf = malloc(0x100000);
        if (pOutBuf == (uint8_t *)0x0) {
          bErr = 1;
        }
        else {
          if (p->mVideoDecoder == (VideoDecoder *)0x0) {
            ppvVar3 = (VideoDecoder *)CreateVideoDecoder();
            p->mVideoDecoder = ppvVar3;
            vconfig.bThumbnailMode = 0;
            vconfig.eOutputPixelFormat = 5;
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
            nVerticalScaleRatio = nHorizonScaleRatio;
            vconfig.memops = (ScMemOpsS *)MemAdapterGetOpsS();
            vconfig.nDeInterlaceHoldingFrameBufferNum = 0;
            vconfig.nDisplayHoldingFrameBufferNum = 0;
            vconfig.nRotateHoldingFrameBufferNum = GetConfigParamterInt("pic_4rotate_num",0);
            vconfig.nDecodeSmoothFrameBufferNum = GetConfigParamterInt("pic_4smooth_num",3);
            iVar1 = InitializeVideoDecoder(p->mVideoDecoder,videoInfo,&vconfig);
            if (iVar1 != 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31minitialize video decoder fail.\x1b[0m\n",
                       _VideoStreamFrameNum,"awplayer","XRetrieverGetStreamAtTime",0x533);
              }
              bErr = 1;
              goto LAB_00105950;
            }
          }
          if ((((p->mMediaInfo).bSeekable == 0) || (timeUs == 0)) ||
             ((long)((ulong)(p->mMediaInfo).program[(p->mMediaInfo).programIndex].duration * 1000)
              <= timeUs)) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: media file do not support seek operation, get frame from the begin.\n"
                     ,_GetConfigParamterString,"awplayer","XRetrieverGetStreamAtTime",0x54d);
            }
          }
          else {
            cVar2 = CdxParserSeekTo(p->mParser,timeUs,AW_SEEK_PREVIOUS_SYNC);
            if (cVar2 != 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mcan not seek media file to the specific time %ld us.\x1b[0m\n"
                       ,_VideoStreamFrameNum,"awplayer","XRetrieverGetStreamAtTime",0x546,timeUs);
              }
              bErr = 1;
              goto LAB_00105950;
            }
          }
          nStartTime = GetSysTime();
          do {
            while (iVar1 = VideoStreamFrameNum(p->mVideoDecoder,0), param1 = _ReopenVideoEngine,
                  iVar1 < 4) {
              cVar2 = CdxParserPrefetch(p->mParser,&packet);
              if (cVar2 != 0) {
                bDone = 1;
                goto LAB_001058d0;
              }
              if ((packet.type == 0) && ((packet.flags & 1) == 0)) {
                ret = RequestVideoStreamBuffer
                                (p->mVideoDecoder,packet.length,&packet,&packet.buflen,
                                 &packet.ringBuf,&packet.ringBufLen,0);
                if ((ret != 0) || (packet.buflen + packet.ringBufLen < packet.length)) {
                  if (_GLOBAL_LOG_LEVEL < 6) {
                    printf("%s: %s <%s:%u>: waiting for stream buffer.\n",_GetConfigParamterString,
                           "awplayer","XRetrieverGetStreamAtTime",0x583);
                  }
                  bDone = 1;
                  goto LAB_001058d0;
                }
                cVar2 = CdxParserRead(p->mParser,&packet);
                if (cVar2 != 0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mread packet from parser fail.\x1b[0m\n",
                           _VideoStreamFrameNum,"awplayer","XRetrieverGetStreamAtTime",0x57b);
                  }
                  bDone = 1;
                  goto LAB_001058d0;
                }
                memset(&dataInfo,0,0x40);
                dataInfo.pData = packet.buf;
                dataInfo.nLength = packet.length;
                dataInfo.nPts = packet.pts;
                dataInfo.nPcr = -1;
                dataInfo.bIsFirstPart = 1;
                dataInfo.bIsLastPart = 1;
                dataInfo.nStreamIndex = 0;
                SubmitVideoStreamData(p->mVideoDecoder,&dataInfo,0);
              }
              else {
                packet.buf = malloc((long)packet.length);
                if (packet.buf == (void *)0x0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mcan not allocate buffer for none video packet.\x1b[0m\n"
                           ,_VideoStreamFrameNum,"awplayer","XRetrieverGetStreamAtTime",0x5a3);
                  }
                  bDone = 1;
                  goto LAB_001058d0;
                }
                packet.buflen = packet.length;
                packet.ringBuf = (void *)0x0;
                packet.ringBufLen = 0;
                cVar2 = CdxParserRead(p->mParser,&packet);
                if (cVar2 != 0) {
                  free(packet.buf);
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mread packet from parser fail.\x1b[0m\n",
                           _VideoStreamFrameNum,"awplayer","XRetrieverGetStreamAtTime",0x59c);
                  }
                  bDone = 1;
                  goto LAB_001058d0;
                }
                free(packet.buf);
              }
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              iVar1 = VideoStreamFrameNum(p->mVideoDecoder,0);
              printf("%s: %s <%s:%u>: stream number: %d\n",param1,"awplayer",
                     "XRetrieverGetStreamAtTime",0x5aa,iVar1);
            }
            ret = DecodeVideoStream(p->mVideoDecoder,0,0,0,0);
            if (ret < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mdecode stream return fail.\x1b[0m\n",
                       _VideoStreamFrameNum,"awplayer","XRetrieverGetStreamAtTime",0x5b2);
              }
              bDone = 1;
              break;
            }
            if (ret == 6) {
              if (_GLOBAL_LOG_LEVEL < 5) {
                printf("%s: %s <%s:%u>: video resolution changed.\n",_ReturnPicture,"awplayer",
                       "XRetrieverGetStreamAtTime",0x5b8);
              }
              bDone = 1;
              break;
            }
            if (((ret == 1) || (ret == 3)) &&
               (pPicture = (VideoPicture *)RequestPicture(p->mVideoDecoder,0),
               pPicture != (VideoPicture *)0x0)) {
              bFrameCounter = bFrameCounter + 1;
              enc_width = 0;
              enc_height = 0;
              if (bEncoderInited == 0) {
                memset(&h264Param,0,0xd0);
                h264Param.bEntropyCodingCABAC = 1;
                h264Param.nBitrate = 150000;
                h264Param.nCodingMode = VENC_FRAME_CODING;
                h264Param.nMaxKeyInterval = 0x3c;
                h264Param.sProfileLevel.nProfile = VENC_H264ProfileMain;
                h264Param.sProfileLevel.nLevel = VENC_H264Level31;
                h264Param.sQPRange.nMinqp = 0x14;
                h264Param.sQPRange.nMaxqp = 0x28;
                VideoEncSetParameter(pVideoEncoder,0x100,&h264Param);
                if (pPicture->nFrameRate < 0x4e21) {
                  if (pPicture->nFrameRate < 1) {
                    h264Param.nFramerate = 0xf;
                    bEncodeAllFrames = 0;
                  }
                  else {
                    h264Param.nFramerate = pPicture->nFrameRate / 1000;
                    bEncodeAllFrames = 1;
                  }
                }
                else {
                  h264Param.nFramerate = pPicture->nFrameRate / 1000 >> 1;
                  bEncodeAllFrames = 0;
                }
                memset(&sBaseEncConfig,0,0x40);
                if (((pPicture->nBottomOffset == 0) && (pPicture->nRightOffset == 0)) ||
                   (pPicture->nLineStride < pPicture->nRightOffset)) {
                  enc_width = pPicture->nWidth;
                  enc_height = pPicture->nHeight;
                }
                else {
                  enc_width = pPicture->nRightOffset - pPicture->nLeftOffset;
                  enc_height = pPicture->nBottomOffset - pPicture->nTopOffset;
                }
                sBaseEncConfig.nInputWidth = pPicture->nWidth;
                sBaseEncConfig.nInputHeight = pPicture->nHeight;
                sBaseEncConfig.nStride = pPicture->nLineStride;
                sBaseEncConfig.nDstWidth = 0x100;
                sBaseEncConfig.nDstHeight = 0x90;
                sBaseEncConfig.eInputFormat = VENC_PIXEL_YVU420SP;
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: w:%d, h:%d, stride:%d\n",_ReopenVideoEngine,"awplayer",
                         "XRetrieverGetStreamAtTime",0x5fe,sBaseEncConfig.nInputWidth,
                         sBaseEncConfig.nInputHeight,pPicture->nLineStride);
                }
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: nRightOffset:%d, nLeftOffset:%d, nBottomOffset:%d, nTopOffset:%d\n"
                         ,_ReopenVideoEngine,"awplayer","XRetrieverGetStreamAtTime",0x601,
                         pPicture->nRightOffset,pPicture->nLeftOffset,pPicture->nBottomOffset,
                         pPicture->nTopOffset);
                }
                iVar1 = VideoEncInit(pVideoEncoder,&sBaseEncConfig);
                if (iVar1 != 0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mVideoEncInit failed\x1b[0m\n",
                           _VideoStreamFrameNum,"awplayer","XRetrieverGetStreamAtTime",0x605);
                  }
                  bErr = 1;
                  goto LAB_00105950;
                }
                VideoEncGetParameter(pVideoEncoder,0x101,&spsppsInfo);
                if ((spsppsInfo.pBuffer == (uint8_t *)0x0) || (0x100000 < spsppsInfo.nLength + 8)) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mcan not get sps and pps from encoder.\x1b[0m\n"
                           ,_VideoStreamFrameNum,"awplayer","XRetrieverGetStreamAtTime",0x628);
                  }
                  bErr = 1;
                  goto LAB_00105950;
                }
                frameRate = h264Param.nFramerate * 1000;
                pOutBuf[bBitStreamLength] = 0x74;
                pOutBuf[bBitStreamLength + 1] = 0x68;
                pOutBuf[bBitStreamLength + 2] = 0x75;
                pOutBuf[bBitStreamLength + 3] = 0x6d;
                pOutBuf[bBitStreamLength + 4] = (uint8_t)frameRate;
                pOutBuf[bBitStreamLength + 5] = (uint8_t)((uint)frameRate >> 8);
                pOutBuf[bBitStreamLength + 6] = (uint8_t)((uint)frameRate >> 0x10);
                pOutBuf[bBitStreamLength + 7] = (uint8_t)((uint)frameRate >> 0x18);
                pOutBuf[bBitStreamLength + 8] = (uint8_t)spsppsInfo.nLength;
                pOutBuf[bBitStreamLength + 9] = (uint8_t)(spsppsInfo.nLength >> 8);
                iVar1 = bBitStreamLength + 0xb;
                pOutBuf[bBitStreamLength + 10] = (uint8_t)(spsppsInfo.nLength >> 0x10);
                bBitStreamLength = bBitStreamLength + 0xc;
                pOutBuf[iVar1] = (uint8_t)(spsppsInfo.nLength >> 0x18);
                memcpy(pOutBuf + bBitStreamLength,spsppsInfo.pBuffer,(long)(int)spsppsInfo.nLength);
                bBitStreamLength = spsppsInfo.nLength + bBitStreamLength;
                bEncoderInited = 1;
              }
              if ((bEncodeAllFrames != 0) || ((bFrameCounter & 1U) != 0)) {
                if (((pPicture->nBottomOffset == 0) && (pPicture->nRightOffset == 0)) ||
                   (pPicture->nLineStride < pPicture->nRightOffset)) {
                  enc_width = pPicture->nWidth;
                  enc_height = pPicture->nHeight;
                }
                else {
                  enc_width = pPicture->nRightOffset - pPicture->nLeftOffset;
                  enc_height = pPicture->nBottomOffset - pPicture->nTopOffset;
                }
                memset(&sInputBuffer,0,0x170);
                sInputBuffer.pAddrPhyY = CdcMemGetPhysicAddressCpu(p->memops,pPicture->pData0);
                sInputBuffer.pAddrPhyC = CdcMemGetPhysicAddressCpu(p->memops,pPicture->pData1);
                if ((enc_width <= pPicture->nWidth) || (enc_height <= pPicture->nHeight)) {
                  sInputBuffer.bEnableCorp = 1;
                  sInputBuffer.sCropInfo.nWidth = enc_width;
                  sInputBuffer.sCropInfo.nHeight = enc_height;
                  sInputBuffer.sCropInfo.nLeft = pPicture->nLeftOffset;
                  sInputBuffer.sCropInfo.nTop = pPicture->nTopOffset;
                }
                AddOneInputBuffer(pVideoEncoder,&sInputBuffer);
                ret = VideoEncodeOneFrame(pVideoEncoder);
                if (ret != 0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mencoder error\x1b[0m\n",_VideoStreamFrameNum,
                           "awplayer","XRetrieverGetStreamAtTime",0x652);
                  }
                  bErr = 1;
                  goto LAB_00105950;
                }
                AlreadyUsedInputBuffer(pVideoEncoder,&sInputBuffer);
                memset(&sOutputBuffer,0,0x50);
                GetOneBitstreamFrame(pVideoEncoder,&sOutputBuffer);
                if (sOutputBuffer.nSize0 + sOutputBuffer.nSize1 + 4 < 0x100001) {
                  frameSize = sOutputBuffer.nSize0 + sOutputBuffer.nSize1;
                  pOutBuf[bBitStreamLength] = (uint8_t)frameSize;
                  pOutBuf[bBitStreamLength + 1] = (uint8_t)((uint)frameSize >> 8);
                  iVar1 = bBitStreamLength + 3;
                  pOutBuf[bBitStreamLength + 2] = (uint8_t)((uint)frameSize >> 0x10);
                  bBitStreamLength = bBitStreamLength + 4;
                  pOutBuf[iVar1] = (uint8_t)((uint)frameSize >> 0x18);
                  memcpy(pOutBuf + bBitStreamLength,sOutputBuffer.pData0,(ulong)sOutputBuffer.nSize0
                        );
                  bBitStreamLength = sOutputBuffer.nSize0 + bBitStreamLength;
                  if ((sOutputBuffer.pData1 != (uint8_t *)0x0) && (sOutputBuffer.nSize1 != 0)) {
                    memcpy(pOutBuf + bBitStreamLength,sOutputBuffer.pData1,
                           (ulong)sOutputBuffer.nSize1);
                    bBitStreamLength = sOutputBuffer.nSize1 + bBitStreamLength;
                  }
                }
                FreeOneBitStreamFrame(pVideoEncoder,&sOutputBuffer);
              }
              ReturnPicture(p->mVideoDecoder,pPicture);
            }
            iVar4 = GetSysTime();
            nTimePassed = iVar4 - nStartTime;
            if (10000000 < nTimePassed) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: cost more than %d us to get a steam, quit.\n",
                       _GetConfigParamterString,"awplayer","XRetrieverGetStreamAtTime",0x680,5000000
                      );
              }
              bDone = 1;
              break;
            }
            if (0x95 < bFrameCounter) {
              bDone = 1;
              break;
            }
          } while (bDone == 0);
LAB_001058d0:
          if ((pOutBuf != (uint8_t *)0x0) && (bBitStreamLength != 0)) {
            (p->mVideoStream).mBuf = pOutBuf;
            (p->mVideoStream).mSize = bBitStreamLength;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: bBitStreamLength: %p,%d\n",_ReopenVideoEngine,"awplayer",
                   "XRetrieverGetStreamAtTime",0x694,pOutBuf,bBitStreamLength);
          }
        }
      }
    }
  }
LAB_00105950:
  if (pVideoEncoder != (VideoEncoder *)0x0) {
    VideoEncUnInit(pVideoEncoder);
    VideoEncDestroy(pVideoEncoder);
    pVideoEncoder = (VideoEncoder *)0x0;
  }
  if (pOutBuf != (uint8_t *)0x0) {
    free(pOutBuf);
    pOutBuf = (uint8_t *)0x0;
  }
  if (p->mVideoDecoder != (VideoDecoder *)0x0) {
    DestroyVideoDecoder(p->mVideoDecoder);
    p->mVideoDecoder = (VideoDecoder *)0x0;
  }
  if (bErr == 1) {
    pXVar5 = (XVideoStream *)0x0;
  }
  else {
    pXVar5 = &p->mVideoStream;
  }
  return pXVar5;
}

