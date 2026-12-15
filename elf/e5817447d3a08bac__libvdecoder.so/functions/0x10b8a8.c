// 功能：功能未能确认；可见对 LogVersionInfo、SecureMemAdapterGetOpsS 的调用。
// rea decompile_all
// name: InitializeVideoDecoder
// address: 0x10b8a8
// body: available
// range: 0x10b8a8-0x10c843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int InitializeVideoDecoder(VideoDecoder *pDecoder,VideoStreamInfo *pVideoInfo,VConfig *pVconfig)

{
  int iVar1;
  int iVar2;
  ScMemOpsS_conflict *pSVar3;
  char *param5;
  void *__dest;
  VideoDecoder pvVar4;
  SbmInterface *pSVar5;
  VConfig *pVconfig_local;
  VideoStreamInfo *pVideoInfo_local;
  VideoDecoder *pDecoder_local;
  char mask [16];
  SbmConfig mSbmConfig;
  int nStreamBufferSize;
  char *pMem;
  int nSize;
  VideoDecoderContext *p;
  FILE *fp;
  int nSbmType;
  int nWidth;
  
  if ((pVconfig->bThumbnailMode == 0) && (LogVersionInfo(), _GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: *** pVconfig->nVeFreq = %d\n",_realloc,"cedarc","InitializeVideoDecoder"
           ,0x1d9,pVconfig->nVeFreq);
  }
  if (pVconfig->bSetProcInfoEnable == 0) {
    pVconfig->bSetProcInfoEnable = 0;
    pVconfig->nSetProcInfoFreq = 0x3c;
  }
  else if (pVconfig->nSetProcInfoFreq == 0) {
    pVconfig->nSetProcInfoFreq = 0x3c;
  }
  if (pVconfig->bSecureosEn == 1) {
    pVconfig->bSetProcInfoEnable = 0;
  }
  if ((pVideoInfo->eCodecFormat < 0x119) && (0x100 < pVideoInfo->eCodecFormat)) {
    if ((pVideoInfo->nHeight < 0xf01) && (pVideoInfo->nWidth < 0x1801)) {
      if ((pVideoInfo->eCodecFormat == 0x101) && (0x10 < pVconfig->nAlignStride)) {
        nWidth = pVideoInfo->nWidth;
        if ((pVconfig->bScaleDownEn == 1) && (pVconfig->nHorizonScaleDownRatio != 0)) {
          nWidth = pVideoInfo->nWidth >> (pVconfig->nHorizonScaleDownRatio & 0x1fU);
        }
        if (0 < nWidth) {
          iVar2 = pVconfig->nAlignStride;
          iVar1 = 0;
          if (iVar2 != 0) {
            iVar1 = nWidth / iVar2;
          }
          if (nWidth != iVar1 * iVar2) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: change nAlignStride from %d to 16,             as width of mjpeg decoder just support 16-align\n"
                     ,_VideoEngineGetFbmNum,"cedarc","InitializeVideoDecoder",0x203,
                     pVconfig->nAlignStride);
            }
            pVconfig->nAlignStride = 0x10;
          }
        }
      }
      if (pVconfig->bSecureosEn == 1) {
        pSVar3 = (ScMemOpsS_conflict *)SecureMemAdapterGetOpsS();
        pVconfig->memops = pSVar3;
      }
      else {
        pSVar3 = (ScMemOpsS_conflict *)MemAdapterGetOpsS();
        pVconfig->memops = pSVar3;
      }
      pDecoder[0x66] = pVconfig->memops;
      iVar2 = CdcMemOpen(pDecoder[0x66]);
      if (iVar2 < 0) {
        iVar2 = -1;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Video Stream Information:\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x214);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:      codec          = %s\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x216,
                 *(char **)(&strCodecFormat + (long)(pVideoInfo->eCodecFormat + -0x101) * 8));
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:      width          = %d pixels\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x217,pVideoInfo->nWidth);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:      height         = %d pixels\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x218,pVideoInfo->nHeight);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:      frame rate     = %d\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x219,pVideoInfo->nFrameRate);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:      frame duration = %d us\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x21a,pVideoInfo->nFrameDuration);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:      aspect ratio   = %d\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x21b,pVideoInfo->nAspectRatio);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          if (pVideoInfo->bIs3DStream == 0) {
            param5 = "no";
          }
          else {
            param5 = "yes";
          }
          printf("%s: %s <%s:%u>:      is 3D stream   = %s\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x21c,param5);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:      csd data len   = %d\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x21d,pVideoInfo->nCodecSpecificDataLen);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:      bIsFrameCtsTestFlag  = %d\n",_CdcMallocCheckFlag,"cedarc",
                 "InitializeVideoDecoder",0x21e,pVideoInfo->bIsFrameCtsTestFlag);
        }
        *(int *)(pDecoder + 0x18) = pVideoInfo->eCodecFormat;
        *(int *)((long)pDecoder + 0xc4) = pVideoInfo->nWidth;
        *(int *)(pDecoder + 0x19) = pVideoInfo->nHeight;
        *(int *)((long)pDecoder + 0xcc) = pVideoInfo->nFrameRate;
        *(int *)(pDecoder + 0x1a) = pVideoInfo->nFrameDuration;
        *(int *)((long)pDecoder + 0xd4) = pVideoInfo->nAspectRatio;
        *(int *)(pDecoder + 0x1b) = pVideoInfo->bIs3DStream;
        *(int *)(pDecoder + 0x1e) = pVideoInfo->bIsFramePackage;
        *(int *)((long)pDecoder + 0xdc) = pVideoInfo->nCodecSpecificDataLen;
        *(int *)(pDecoder + 0x1d) = pVideoInfo->bSecureStreamFlag;
        *(int *)((long)pDecoder + 0xec) = pVideoInfo->bSecureStreamFlagLevel1;
        *(int *)((long)pDecoder + 0xfc) = pVideoInfo->bIsFrameCtsTestFlag;
        if (0 < *(int *)((long)pDecoder + 0xdc)) {
          iVar2 = *(int *)((long)pDecoder + 0xdc);
          __dest = (void *)cdc_malloc(iVar2,"InitializeVideoDecoder",0x232);
          if (__dest == (void *)0x0) {
            *(undefined4 *)((long)pDecoder + 0xdc) = 0;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail.\x1b[0m\n",_pthread_mutex_init,
                     "cedarc","InitializeVideoDecoder",0x237);
            }
            return -1;
          }
          memcpy(__dest,pVideoInfo->pCodecSpecificData,(long)iVar2);
          pDecoder[0x1c] = __dest;
        }
        if ((((pVconfig->nDecodeSmoothFrameBufferNum < 1) ||
             (0x10 < pVconfig->nDecodeSmoothFrameBufferNum)) && (pVconfig->bThumbnailMode == 0)) &&
           (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: warning: the nDecodeSmoothFrameBufferNum is %d\n",
                 _VideoEngineGetFbmNum,"cedarc","InitializeVideoDecoder",0x245,
                 pVconfig->nDecodeSmoothFrameBufferNum);
        }
        if (((pVconfig->nDeInterlaceHoldingFrameBufferNum < 1) ||
            (0x10 < pVconfig->nDeInterlaceHoldingFrameBufferNum)) &&
           ((pVconfig->bThumbnailMode == 0 && (_GLOBAL_LOG_LEVEL < 6)))) {
          printf("%s: %s <%s:%u>: warning: the nDeInterlaceHoldingFrameBufferNum is %d\n",
                 _VideoEngineGetFbmNum,"cedarc","InitializeVideoDecoder",0x24e,
                 pVconfig->nDeInterlaceHoldingFrameBufferNum);
        }
        if (((pVconfig->nDisplayHoldingFrameBufferNum < 1) ||
            (0x10 < pVconfig->nDisplayHoldingFrameBufferNum)) &&
           ((pVconfig->bThumbnailMode == 0 && (_GLOBAL_LOG_LEVEL < 6)))) {
          printf("%s: %s <%s:%u>: warning: the nDisplayHoldingFrameBufferNum is %d\n",
                 _VideoEngineGetFbmNum,"cedarc","InitializeVideoDecoder",599,
                 pVconfig->nDisplayHoldingFrameBufferNum);
        }
        if ((0xeff < pVideoInfo->nHeight) || (0x13ff < pVideoInfo->nWidth)) {
          pVconfig->bScaleDownEn = 1;
          pVconfig->nHorizonScaleDownRatio = 1;
          pVconfig->nVerticalScaleDownRatio = 1;
        }
        memcpy(pDecoder,pVconfig,0xc0);
        iVar2 = DecideStreamBufferSize((VideoDecoderContext *)pDecoder);
        pvVar4 = (VideoDecoder)VideoEngineCreate(pDecoder,pDecoder + 0x18);
        pDecoder[0x20] = pvVar4;
        if (pDecoder[0x20] == (VideoDecoder)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcreate video engine fail.\x1b[0m\n",
                   _pthread_mutex_init,"cedarc","InitializeVideoDecoder",0x26e);
          }
          iVar2 = -1;
        }
        else {
          memset(&mSbmConfig,0,0x30);
          mSbmConfig.bVirFlag = *(int *)((long)pDecoder + 0x54);
          mSbmConfig.memops = pDecoder[0x66];
          mSbmConfig.veOpsS = pDecoder[0x11];
          mSbmConfig.pVeOpsSelf = pDecoder[0x12];
          mSbmConfig.bSecureVideoFlag = *(int *)((long)pDecoder + 0x44);
          mSbmConfig.nNaluLength = 4;
          mSbmConfig.nSbmBufferTotalSize = iVar2;
          pSVar5 = GetSbmInterface(0);
          pDecoder[0x25] = pSVar5;
          if (pDecoder[0x25] == (VideoDecoder)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mcreate stream buffer fail.\x1b[0m\n",
                     _pthread_mutex_init,"cedarc","InitializeVideoDecoder",0x29f);
            }
            iVar2 = -1;
          }
          else {
            iVar2 = SbmInit(pDecoder[0x25],&mSbmConfig);
            if (iVar2 == 0) {
              VideoEngineSetSbm(pDecoder[0x20],pDecoder[0x25],0);
              *(int *)(pDecoder + 0x24) = *(int *)(pDecoder + 0x24) + 1;
              if (*(int *)(pDecoder + 0x1b) != 0) {
                pSVar5 = GetSbmInterface(0);
                pDecoder[0x26] = pSVar5;
                if (pDecoder[0x26] == (VideoDecoder)0x0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mcreate stream buffer fail.\x1b[0m\n",
                           _pthread_mutex_init,"cedarc","InitializeVideoDecoder",0x2b2);
                  }
                  return -1;
                }
                iVar2 = SbmInit(pDecoder[0x26],&mSbmConfig);
                if (iVar2 != 0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31m sbm init failed\x1b[0m\n",
                           _pthread_mutex_init,"cedarc","InitializeVideoDecoder",0x2b7);
                  }
                  SbmDestroy(pDecoder[0x26]);
                  pDecoder[0x26] = (VideoDecoder)0x0;
                  return -1;
                }
                VideoEngineSetSbm(pDecoder[0x20],pDecoder[0x26],1);
                *(int *)(pDecoder + 0x24) = *(int *)(pDecoder + 0x24) + 1;
              }
              if (*(int *)((long)pDecoder + 0x344) == 1) {
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: %d\n\n",_realloc,"cedarc","InitializeVideoDecoder",0x2d5,
                         *(int *)((long)pDecoder + 0xdc));
                }
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: pts=0\n\n",_realloc,"cedarc","InitializeVideoDecoder",
                         0x2d6);
                }
                if (0 < *(int *)((long)pDecoder + 0xdc)) {
                  fwrite(pDecoder[0x1c],1,(long)*(int *)((long)pDecoder + 0xdc),(FILE *)fpStream);
                }
              }
              if (*(int *)(pDecoder + 0x6c) == 1) {
                if ((pDecoder[0x6d] == (VideoDecoder)0x0) ||
                   (iVar2 = strcmp(pDecoder[0x6d],"null"), iVar2 == 0)) {
                  fp = (FILE *)fopen("/data/camera/special.awsp","ab");
                }
                else {
                  fp = (FILE *)fopen(pDecoder[0x6d],"ab");
                }
                if (fp == (FILE *)0x0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31m make special stream open file error, initial  \x1b[0m\n"
                           ,_pthread_mutex_init,"cedarc","InitializeVideoDecoder",0x2ed);
                  }
                }
                else {
                  builtin_strncpy(mask,"awspcialstream",0xf);
                  mask[0xf] = '\0';
                  if (_GLOBAL_LOG_LEVEL < 4) {
                    printf("%s: %s <%s:%u>:  make special stream save special data size: %d \n",
                           _realloc,"cedarc","InitializeVideoDecoder",0x2f3,
                           pVideoInfo->nCodecSpecificDataLen);
                  }
                  fwrite(mask,0xe,1,(FILE *)fp);
                  fwrite(pVideoInfo,1,4,(FILE *)fp);
                  fwrite(&pVideoInfo->nWidth,1,4,(FILE *)fp);
                  fwrite(&pVideoInfo->nHeight,1,4,(FILE *)fp);
                  fwrite(&pVideoInfo->bIs3DStream,1,4,(FILE *)fp);
                  fwrite(&pVideoInfo->nCodecSpecificDataLen,1,4,(FILE *)fp);
                  if (pVideoInfo->nCodecSpecificDataLen != 0) {
                    fwrite(pVideoInfo->pCodecSpecificData,1,(long)pVideoInfo->nCodecSpecificDataLen,
                           (FILE *)fp);
                  }
                  fclose((FILE *)fp);
                }
              }
              iVar2 = 0;
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m sbm init failed\x1b[0m\n",_pthread_mutex_init,
                       "cedarc","InitializeVideoDecoder",0x2a5);
              }
              pDecoder[0x25] = (VideoDecoder)0x0;
              iVar2 = -1;
            }
          }
        }
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpVideoInfo->nWidth = %d, pVideoInfo->nHeight = %d unsupported!!\x1b[0m\n"
               ,_pthread_mutex_init,"cedarc","InitializeVideoDecoder",500,
               (ulong)(uint)pVideoInfo->nWidth,(ulong)(uint)pVideoInfo->nHeight);
      }
      iVar2 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcodec format(0x%x) invalid.\x1b[0m\n",_pthread_mutex_init,
             "cedarc","InitializeVideoDecoder",0x1ed,(ulong)(uint)pVideoInfo->eCodecFormat);
    }
    iVar2 = -1;
  }
  return iVar2;
}

