// 功能：功能未能确认；可见对 cdc_malloc、memcpy 的调用。
// rea decompile_all
// name: VideoEngineCreate
// address: 0x101f9c
// body: available
// range: 0x101f9c-0x102c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VideoEngine * VideoEngineCreate(VConfig *pVConfig,VideoStreamInfo *pVideoInfo)

{
  int iVar1;
  VideoEngine *p;
  VeOpsS *pVVar2;
  void *pvVar3;
  uint64_t uVar4;
  char *pcVar5;
  DecoderInterface *pDVar6;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pVConfig_local;
  VeConfig mVeConfig;
  int ret;
  int chipId;
  int veOpsType;
  VideoEngine *pEngine;
  
  p = (VideoEngine *)cdc_malloc(0x1e8,"VideoEngineCreate",0x174);
  if (p == (VideoEngine *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, VideoEngineCreate() return fail.\x1b[0m\n"
             ,_strcmp,"cedarc","VideoEngineCreate",0x177);
    }
  }
  else {
    memset(p,0,0x1e8);
    memcpy(p,pVConfig,0xc0);
    memcpy(&p->videoStreamInfo,pVideoInfo,0x40);
    p->nTrhandle = -1;
    p->nTrChannel = 0;
    p->bInitTrFlag = 0;
    if (pVConfig->bIsTvStream == 1) {
      p->nResetVeMode = '\x01';
    }
    else {
      p->nResetVeMode = '\0';
    }
    memset(&mVeConfig,0,0x30);
    mVeConfig.nDecoderFlag = 1;
    mVeConfig.nEncoderFlag = 0;
    mVeConfig.nFormat = pVideoInfo->eCodecFormat;
    mVeConfig.nWidth = pVideoInfo->nWidth;
    mVeConfig.nResetVeMode = (int)p->nResetVeMode;
    mVeConfig.nVeFreq = pVConfig->nVeFreq;
    mVeConfig.memops = pVConfig->memops;
    pVVar2 = (VeOpsS *)GetVeOpsS(0);
    p->veOpsS = pVVar2;
    if (p->veOpsS == (VeOpsS *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget veOps failed, type = %d\x1b[0m\n",_strcmp,"cedarc",
               "VideoEngineCreate",0x19a,0);
      }
    }
    else {
      pvVar3 = CdcVeInit(p->veOpsS,&mVeConfig);
      p->pVeOpsSelf = pvVar3;
      if (p->pVeOpsSelf == (void *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minit ve failed\x1b[0m\n",_strcmp,"cedarc",
                 "VideoEngineCreate",0x1a1);
        }
      }
      else {
        uVar4 = CdcVeGetIcVeVersion(p->veOpsS,p->pVeOpsSelf);
        p->nIcVeVersion = uVar4;
        p->ndecIpVersion = (uint32_t)(p->nIcVeVersion >> 0x20);
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: *** pEngine->nIcVeVersion = %llx, decIpVersion = %x\n",_close,
                 "cedarc","VideoEngineCreate",0x1ac,p->nIcVeVersion,p->ndecIpVersion);
        }
        iVar1 = CdcVeGetChipId(p->veOpsS,p->pVeOpsSelf);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: the_111, chipId=%d, nFrameRate=%d, nWidth=%d, nHeight=%d\n",
                 _pthread_mutex_init,"cedarc","VideoEngineCreate",0x1b2,iVar1,pVideoInfo->nFrameRate
                 ,pVideoInfo->nWidth,pVideoInfo->nHeight);
        }
        if (p->nIcVeVersion == 0x3301000012011) {
          if ((((iVar1 == 7) && (0x1440000 < pVideoInfo->nWidth * pVideoInfo->nHeight)) ||
              ((iVar1 == 8 &&
               ((0x79c3e0 < pVideoInfo->nWidth * pVideoInfo->nHeight &&
                (30999 < pVideoInfo->nFrameRate)))))) ||
             ((iVar1 == 9 &&
              ((0x79c3e0 < pVideoInfo->nWidth * pVideoInfo->nHeight &&
               (60999 < pVideoInfo->nFrameRate)))))) goto LAB_00102bc0;
          if (iVar1 == 10) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: the_313, eCodecFormat=%d, nWidth=%d, nHeight=%d, nFrameRate=%d\n"
                     ,_close,"cedarc","VideoEngineCreate",0x1c5,pVideoInfo->eCodecFormat,
                     pVideoInfo->nWidth,pVideoInfo->nHeight,pVideoInfo->nFrameRate);
            }
            if (pVideoInfo->eCodecFormat == 0x116) {
              if ((0x79c3e0 < pVideoInfo->nWidth * pVideoInfo->nHeight) &&
                 (60999 < pVideoInfo->nFrameRate)) goto LAB_00102bc0;
            }
            else if ((0x79c3e0 < pVideoInfo->nWidth * pVideoInfo->nHeight) &&
                    (30999 < pVideoInfo->nFrameRate)) goto LAB_00102bc0;
          }
        }
        if (((p->nIcVeVersion != 0x3101000012010) || (iVar1 != 6)) ||
           ((pVideoInfo->nWidth < 0x1001 && (pVideoInfo->nWidth * pVideoInfo->nHeight < 0xc00001))))
        {
          if (((p->nIcVeVersion == 0x3101000012010) && (pVideoInfo->eCodecFormat == 0x113)) &&
             (iVar1 != 5)) {
            p->bEnableGoogleVp9Flag = 1;
            CdcVeRelease(p->veOpsS,p->pVeOpsSelf);
            pVVar2 = (VeOpsS *)GetVeOpsS(1);
            p->veOpsS = pVVar2;
            if (p->veOpsS == (VeOpsS *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mget veOps failed, type = %d\x1b[0m\n",_strcmp,
                       "cedarc","VideoEngineCreate",0x1eb,1);
              }
              goto LAB_00102bc0;
            }
            pvVar3 = CdcVeInit(p->veOpsS,&mVeConfig);
            p->pVeOpsSelf = pvVar3;
            if (p->pVeOpsSelf == (void *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31minit ve failed\x1b[0m\n",_strcmp,"cedarc",
                       "VideoEngineCreate",0x1f1);
              }
              goto LAB_00102bc0;
            }
          }
          (p->vconfig).veOpsS = p->veOpsS;
          (p->vconfig).pVeOpsSelf = p->pVeOpsSelf;
          pVConfig->veOpsS = p->veOpsS;
          pVConfig->pVeOpsSelf = p->pVeOpsSelf;
          if ((iVar1 == 1) || (iVar1 == 4)) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: chipId=%d\n\n",_close,"cedarc","VideoEngineCreate",0x1ff,iVar1
                    );
            }
            if ((0xeff < pVideoInfo->nWidth) || (0x86f < pVideoInfo->nHeight)) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31munsurpport 4k video: %dx%d\x1b[0m\n",_strcmp,
                       "cedarc","VideoEngineCreate",0x203,(ulong)(uint)pVideoInfo->nWidth,
                       (ulong)(uint)pVideoInfo->nHeight);
              }
              goto LAB_00102bc0;
            }
          }
          if ((0 < pVideoInfo->nCodecSpecificDataLen) &&
             (pVideoInfo->pCodecSpecificData != (char *)0x0)) {
            pcVar5 = (char *)cdc_malloc(pVideoInfo->nCodecSpecificDataLen,"VideoEngineCreate",0x20b)
            ;
            (p->videoStreamInfo).pCodecSpecificData = pcVar5;
            if ((p->videoStreamInfo).pCodecSpecificData == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, allocate %d bytes, VideoEngineCreate() return fail.\x1b[0m\n"
                       ,_strcmp,"cedarc","VideoEngineCreate",0x20f,
                       (ulong)(uint)pVideoInfo->nCodecSpecificDataLen);
              }
              goto LAB_00102bc0;
            }
            memcpy((p->videoStreamInfo).pCodecSpecificData,pVideoInfo->pCodecSpecificData,
                   (long)pVideoInfo->nCodecSpecificDataLen);
          }
          pDVar6 = CreateSpecificDecoder(p);
          p->pDecoderInterface = pDVar6;
          if (p->pDecoderInterface == (DecoderInterface *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31munsupported format %s\x1b[0m\n",_strcmp,"cedarc",
                     "VideoEngineCreate",0x21c,strCodecFormat[pVideoInfo->eCodecFormat + -0x101]);
            }
          }
          else {
            if (p->bIsSoftwareDecoder == 0) {
              CdcVeLock(p->veOpsS,p->pVeOpsSelf);
              CdcVeReset(p->veOpsS,p->pVeOpsSelf);
              if (((p->vconfig).eOutputPixelFormat == 0) &&
                 ((p->vconfig).eOutputPixelFormat = 7, 0x1666 < p->nIcVeVersion)) {
                (p->vconfig).eOutputPixelFormat = 4;
              }
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: **************eCtlAfcbMode = %d\n",_close,"cedarc",
                     "VideoEngineCreate",0x232,(p->vconfig).eCtlAfbcMode);
            }
            checkOutputFixelFormat(p);
            (p->vconfig).bIsSoftDecoderFlag = p->bIsSoftwareDecoder;
            if (p->bIsSoftwareDecoder == 0) {
              CdcVeEnableVe(p->veOpsS,p->pVeOpsSelf);
            }
            (p->fbmInfo).bIs3DStream = (p->videoStreamInfo).bIs3DStream;
            (p->fbmInfo).bIsFrameCtsTestFlag = (p->videoStreamInfo).bIsFrameCtsTestFlag;
            (p->fbmInfo).nExtraFbmBufferNum =
                 (p->vconfig).nDeInterlaceHoldingFrameBufferNum +
                 (p->vconfig).nDisplayHoldingFrameBufferNum +
                 (p->vconfig).nRotateHoldingFrameBufferNum +
                 (p->vconfig).nDecodeSmoothFrameBufferNum;
            if (0x10 < (p->fbmInfo).nExtraFbmBufferNum) {
              (p->fbmInfo).nExtraFbmBufferNum = 0x10;
            }
            if (((p->fbmInfo).nExtraFbmBufferNum < 0) &&
               ((p->fbmInfo).nExtraFbmBufferNum = 0, _GLOBAL_LOG_LEVEL < 6)) {
              printf("%s: %s <%s:%u>:  extra fbm buffer == 0 \n",
                     (char *)CONCAT44(uRam00000000001180ac,_GLOBAL_LOG_LEVEL),"cedarc",
                     "VideoEngineCreate",0x247);
            }
            iVar1 = (*p->pDecoderInterface->Init)
                              (p->pDecoderInterface,(VConfig *)p,&p->videoStreamInfo,&p->fbmInfo);
            disableVe(p);
            if (iVar1 == 0) {
              return p;
            }
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31minitial specific decoder fail.\x1b[0m\n",_strcmp,
                     "cedarc","VideoEngineCreate",0x25a);
            }
          }
        }
      }
    }
  }
LAB_00102bc0:
  if (p != (VideoEngine *)0x0) {
    if (((p->videoStreamInfo).pCodecSpecificData != (char *)0x0) &&
       (0 < (p->videoStreamInfo).nCodecSpecificDataLen)) {
      cdc_free((p->videoStreamInfo).pCodecSpecificData);
      (p->videoStreamInfo).pCodecSpecificData = (char *)0x0;
    }
    if (p->veOpsS != (VeOpsS *)0x0) {
      CdcVeRelease(p->veOpsS,p->pVeOpsSelf);
    }
    cdc_free(p);
  }
  return (VideoEngine *)0x0;
}

