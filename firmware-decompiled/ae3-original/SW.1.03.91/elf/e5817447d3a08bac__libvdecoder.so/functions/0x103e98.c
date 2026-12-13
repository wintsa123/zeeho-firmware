// 功能：功能未能确认；可见对 cdc_malloc、CdcGetConfigParamterInt 的调用。
// rea decompile_all
// name: FbmCreateBuffer
// address: 0x103e98
// body: available
// range: 0x103e98-0x104adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Fbm * FbmCreateBuffer(FbmCreateInfo *pFbmCreateInfo,VideoFbmInfo *pFbmInfo)

{
  int iVar1;
  VideoFbmInfo *pFbmInfo_local;
  FbmCreateInfo *pFbmCreateInfo_local;
  int nAlignStride;
  int nNormalYuvBufSize;
  int nAlignHeight;
  int nAlignWidht;
  int nAfbcBufSize;
  Fbm *p;
  int nHeight;
  int nWidth;
  int j;
  int nLower2BitBufStride;
  int nLower2BitBufOffset;
  FrameNode *pFrameNode;
  int i;
  
  nWidth = pFbmCreateInfo->nWidth;
  nHeight = pFbmCreateInfo->nHeight;
  nAlignStride = pFbmCreateInfo->nAlignStride;
  if ((((0xeff < nWidth) && (0x86f < nHeight)) && (0x14 < pFbmCreateInfo->nFrameNum)) &&
     (pFbmCreateInfo->nFrameNum = 0x14, _GLOBAL_LOG_LEVEL < 6)) {
    printf("%s: %s <%s:%u>: the nFrameNum excess 20,decrease to 20\n",_VideoEngineGetFbmNum,"fbm.c",
           "FbmCreateBuffer",0x8c);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: FbmCreate, total fbm number: %d, decoder needed: %d,  nWidth=%d, nHeight=%d nAlignStride = %d\n"
           ,_realloc,"fbm.c","FbmCreateBuffer",0x94,pFbmCreateInfo->nFrameNum,
           pFbmCreateInfo->nDecoderNeededMiniFrameNum,nWidth,nHeight,nAlignStride);
  }
  if ((nWidth < 0x1e00) && (nHeight < 0x10e0)) {
    p = (Fbm *)cdc_malloc(0xa8,"FbmCreateBuffer",0x9b);
    if (p == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail.\x1b[0m\n",_pthread_mutex_init,"fbm.c",
               "FbmCreateBuffer",0x9e);
      }
      p = (Fbm *)0x0;
    }
    else {
      memset(p,0,0xa8);
      if (p->bShowLogFlag == 0) {
        iVar1 = CdcGetConfigParamterInt("vdecoder_fbm_printf_log",0);
        p->bShowLogFlag = iVar1;
      }
      p->memops = pFbmCreateInfo->memops;
      p->nMaxFrameNum = pFbmCreateInfo->nFrameNum;
      p->sVeops = pFbmCreateInfo->veOpsS;
      p->pVeOpsSelf = pFbmCreateInfo->pVeOpsSelf;
      pFbmInfo->bIsSoftDecoderFlag = pFbmCreateInfo->bIsSoftDecoderFlag;
      pFrameNode = (FrameNode *)cdc_malloc(p->nMaxFrameNum * 0x160,"FbmCreateBuffer",0xbe);
      if (pFrameNode == (FrameNode *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, alloc %d bytes.\x1b[0m\n",
                 _pthread_mutex_init,"fbm.c","FbmCreateBuffer",0xc1,
                 (ulong)(uint)(p->nMaxFrameNum * 0x160));
        }
        cdc_free(p);
        p = (Fbm *)0x0;
      }
      else {
        memset(pFrameNode,0,(long)p->nMaxFrameNum * 0x160);
        pthread_mutex_init((pthread_mutex_t *)p,(pthread_mutexattr_t *)0x0);
        p->pEmptyBufferQueue = (FrameNode *)0x0;
        p->pValidPictureQueue = (FrameNode *)0x0;
        p->bThumbnailMode = pFbmCreateInfo->bThumbnailMode;
        p->pFrames = pFrameNode;
        p->bUseGpuBuf = 0;
        if (((pFbmInfo->pFbmBufInfo).nRightOffset == 0) ||
           ((pFbmInfo->pFbmBufInfo).nBottomOffset == 0)) {
          (pFbmInfo->pFbmBufInfo).nRightOffset = nWidth;
          (pFbmInfo->pFbmBufInfo).nBottomOffset = nHeight;
          (pFbmInfo->pFbmBufInfo).nTopOffset = 0;
          (pFbmInfo->pFbmBufInfo).nLeftOffset = 0;
        }
        for (i = 0; i < p->nMaxFrameNum; i = i + 1) {
          memset(&pFrameNode->vpicture,0,0x140);
          (pFrameNode->Flag).bUsedByDecoder = 0;
          (pFrameNode->Flag).bUsedByRender = 0;
          (pFrameNode->Flag).bInValidPictureQueue = 0;
          (pFrameNode->Flag).bAlreadyDisplayed = 0;
          pFrameNode->pNext = (FrameNode *)0x0;
          (pFrameNode->vpicture).nBufId = 0xdd;
          (pFrameNode->vpicture).nID = i;
          (pFrameNode->vpicture).ePixelFormat = pFbmCreateInfo->ePixelFormat;
          if (nAlignStride == 0) {
            (pFrameNode->vpicture).nWidth = nWidth;
            (pFrameNode->vpicture).nHeight = nHeight;
          }
          else {
            (pFrameNode->vpicture).nWidth = (nAlignStride + nWidth) - 1U & -nAlignStride;
            (pFrameNode->vpicture).nHeight = (nAlignStride + nHeight) - 1U & -nAlignStride;
          }
          (pFrameNode->vpicture).nLineStride = (pFrameNode->vpicture).nWidth;
          (pFrameNode->vpicture).bIsProgressive = pFbmCreateInfo->bProgressiveFlag;
          (pFrameNode->vpicture).nLeftOffset = 0;
          (pFrameNode->vpicture).nTopOffset = 0;
          (pFrameNode->vpicture).nRightOffset = nWidth;
          (pFrameNode->vpicture).nBottomOffset = nHeight;
          (pFrameNode->vpicture).b10BitPicFlag = pFbmCreateInfo->b10BitStreamFlag;
          (pFrameNode->vpicture).bEnableAfbcFlag = (pFbmInfo->pFbmBufInfo).bAfbcModeFlag;
          if ((pFbmCreateInfo->bGpuBufValid == 0) || (pFbmCreateInfo->nBufferType == 1)) {
            if ((pFbmCreateInfo->bThumbnailMode == 0) || (i == 0)) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: ** call allocate pic buf, i = %d, maxNum = %d\n",_realloc,
                       "fbm.c","FbmCreateBuffer",0xfc,i,p->nMaxFrameNum);
              }
              iVar1 = FbmAllocatePictureBuffer(p,&pFrameNode->vpicture,&nAlignStride,nWidth,nHeight)
              ;
              if (iVar1 != 0) break;
            }
            else {
              (pFrameNode->vpicture).pData0 = (p->pFrames->vpicture).pData0;
              (pFrameNode->vpicture).pData1 = (p->pFrames->vpicture).pData1;
              (pFrameNode->vpicture).pData2 = (p->pFrames->vpicture).pData2;
              (pFrameNode->vpicture).pData3 = (p->pFrames->vpicture).pData3;
              (pFrameNode->vpicture).phyYBufAddr = (p->pFrames->vpicture).phyYBufAddr;
              (pFrameNode->vpicture).phyCBufAddr = (p->pFrames->vpicture).phyCBufAddr;
            }
            (pFrameNode->vpicture).nColorPrimary = -1;
          }
          if (pFbmCreateInfo->bGpuBufValid == 1) {
            nLower2BitBufOffset = 0;
            nLower2BitBufStride = 0;
            nAfbcBufSize = 0;
            nAlignWidht = (pFrameNode->vpicture).nWidth;
            nAlignHeight = (pFrameNode->vpicture).nHeight;
            if ((pFrameNode->vpicture).b10BitPicFlag == 0) {
              if ((pFrameNode->vpicture).bEnableAfbcFlag == 1) {
                nAfbcBufSize = (nWidth + 0xf >> 4) * (nHeight + 0x13 >> 4) * 400 + 0x420;
                (pFrameNode->vpicture).nAfbcSize = nAfbcBufSize;
              }
            }
            else {
              nAfbcBufSize = (nWidth + 0xf >> 4) * (nHeight + 0x13 >> 4) * 0x210 + 0x420;
              nLower2BitBufStride = (nWidth + 3 >> 2) + 0x1fU & 0xffffffe0;
              if ((pFrameNode->vpicture).bEnableAfbcFlag == 1) {
                (pFrameNode->vpicture).nAfbcSize = nAfbcBufSize;
                nLower2BitBufOffset = nAfbcBufSize;
              }
              else {
                nNormalYuvBufSize = (nAlignWidht * nAlignHeight * 3) / 2;
                nLower2BitBufOffset = nNormalYuvBufSize;
              }
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: *** calcute nLower2BitBufOffset = %d(%0.2f), stride = %d\n",
                     _realloc,"fbm.c","FbmCreateBuffer",0x132,nLower2BitBufOffset,
                     (double)(((float)nLower2BitBufOffset / 1024.0) / 1024.0),nLower2BitBufStride);
            }
            (pFrameNode->vpicture).nLower2BitBufOffset = nLower2BitBufOffset;
            (pFrameNode->vpicture).nLower2BitBufStride = nLower2BitBufStride;
          }
          pFrameNode = pFrameNode + 1;
        }
        p->nAlignValue = nAlignStride;
        if (i < p->nMaxFrameNum) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, only %d frames allocated,             we need %d frames.\x1b[0m\n"
                   ,_pthread_mutex_init,"fbm.c","FbmCreateBuffer",0x140,(ulong)(uint)i,
                   (ulong)(uint)pFbmCreateInfo->nFrameNum);
          }
          for (j = 0; j < i; j = j + 1) {
            FbmFreePictureBuffer(p,&p->pFrames[j].vpicture);
          }
          pthread_mutex_destroy((pthread_mutex_t *)p);
          cdc_free(p->pFrames);
          cdc_free(p);
          p = (Fbm *)0x0;
        }
        else {
          if ((pFbmCreateInfo->bGpuBufValid == 1) && (pFbmCreateInfo->nBufferType != 1)) {
            if ((pFbmInfo->pFbmFirst == (void *)0x0) || (pFbmInfo->bIs3DStream != 1)) {
              (pFbmInfo->pFbmBufInfo).nBufNum = pFbmCreateInfo->nFrameNum;
              if (pFbmCreateInfo->bThumbnailMode == 1) {
                (pFbmInfo->pFbmBufInfo).nBufNum = 1;
              }
              if (((pFbmInfo->pFbmBufInfo).bAfbcModeFlag == 0) && (nAlignStride != 0)) {
                (pFbmInfo->pFbmBufInfo).nBufWidth = (nAlignStride + nWidth) - 1U & -nAlignStride;
                (pFbmInfo->pFbmBufInfo).nBufHeight = (nAlignStride + nHeight) - 1U & -nAlignStride;
              }
              else {
                (pFbmInfo->pFbmBufInfo).nBufWidth = nWidth;
                (pFbmInfo->pFbmBufInfo).nBufHeight = nHeight;
              }
              (pFbmInfo->pFbmBufInfo).nAlignValue = nAlignStride;
              (pFbmInfo->pFbmBufInfo).ePixelFormat = pFbmCreateInfo->ePixelFormat;
              (pFbmInfo->pFbmBufInfo).bProgressiveFlag = pFbmCreateInfo->bProgressiveFlag;
              (pFbmInfo->pFbmBufInfo).bIsSoftDecoderFlag = pFbmCreateInfo->bIsSoftDecoderFlag;
              (pFbmInfo->pFbmBufInfo).b10bitVideoFlag = pFbmCreateInfo->b10BitStreamFlag;
              p->pFbmInfo = pFbmInfo;
              p->bUseGpuBuf = 1;
            }
            else {
              p->bUseGpuBuf = 1;
              p->pFbmInfo = pFbmInfo;
            }
          }
          else {
            (pFbmInfo->pFbmBufInfo).nBufNum = pFbmCreateInfo->nFrameNum;
            if (pFbmCreateInfo->bThumbnailMode == 1) {
              (pFbmInfo->pFbmBufInfo).nBufNum = 1;
            }
            if (((pFbmInfo->pFbmBufInfo).bAfbcModeFlag == 0) && (nAlignStride != 0)) {
              (pFbmInfo->pFbmBufInfo).nBufWidth = (nAlignStride + nWidth) - 1U & -nAlignStride;
              (pFbmInfo->pFbmBufInfo).nBufHeight = (nAlignStride + nHeight) - 1U & -nAlignStride;
            }
            else {
              (pFbmInfo->pFbmBufInfo).nBufWidth = nWidth;
              (pFbmInfo->pFbmBufInfo).nBufHeight = nHeight;
            }
            (pFbmInfo->pFbmBufInfo).nAlignValue = nAlignStride;
            (pFbmInfo->pFbmBufInfo).ePixelFormat = pFbmCreateInfo->ePixelFormat;
            (pFbmInfo->pFbmBufInfo).bProgressiveFlag = pFbmCreateInfo->bProgressiveFlag;
            (pFbmInfo->pFbmBufInfo).bIsSoftDecoderFlag = pFbmCreateInfo->bIsSoftDecoderFlag;
            (pFbmInfo->pFbmBufInfo).b10bitVideoFlag = pFbmCreateInfo->b10BitStreamFlag;
            for (i = 0; i < pFbmCreateInfo->nFrameNum; i = i + 1) {
              pFrameNode = p->pFrames + i;
              FbmEnqueue(&p->pEmptyBufferQueue,pFrameNode);
            }
            p->nEmptyBufferNum = pFbmCreateInfo->nFrameNum;
            p->pFbmInfo = pFbmInfo;
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: *** finish fbmCreateBuffer\n",_realloc,"fbm.c","FbmCreateBuffer"
                   ,0x195);
          }
        }
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mwidth or height too large , can not create fbm buffer.\x1b[0m\n"
             ,_pthread_mutex_init,"fbm.c","FbmCreateBuffer",0x97);
    }
    p = (Fbm *)0x0;
  }
  return p;
}

