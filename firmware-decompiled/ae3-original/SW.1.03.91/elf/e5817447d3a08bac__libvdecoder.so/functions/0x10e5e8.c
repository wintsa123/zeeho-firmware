// 功能：功能未能确认；可见对 builtin_strncpy、SbmBufferWritePointer 的调用。
// rea decompile_all
// name: SubmitVideoStreamData
// address: 0x10e5e8
// body: available
// range: 0x10e5e8-0x10f2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SubmitVideoStreamData(VideoDecoder *pDecoder,VideoStreamDataInfo *pDataInfo,int nStreamBufIndex)

{
  VideoStreamDataInfo *pPartialStreamDataInfo_00;
  char *pcVar1;
  int iVar2;
  int iVar3;
  SbmInterface *pSelf;
  char *pcVar4;
  void *pvVar5;
  int nStreamBufIndex_local;
  VideoStreamDataInfo *pDataInfo_local;
  VideoDecoder *pDecoder_local;
  char mask [6];
  char *pSbmBufferEndAddr_3;
  int nSbmBufferSize_3;
  char *pSbmBufferStartAddr_3;
  char *pWriteAddr_3;
  char *pSbmBufferEndAddr_2;
  int nSbmBufferSize_2;
  char *pSbmBufferStartAddr_2;
  char *pWriteAddr_2;
  char *pSbmBufferEndAddr_1;
  int nSbmBufferSize_1;
  char *pSbmBufferStartAddr_1;
  char *pWriteAddr_1;
  char *pSbmBufferEndAddr;
  int nSbmBufferSize;
  char *pSbmBufferStartAddr;
  char *pWriteAddr;
  VideoStreamDataInfo *pPartialStreamDataInfo;
  SbmInterface *pSbm;
  ScMemOpsS_conflict *_memops;
  VideoDecoderContext *p;
  FILE *fp_1;
  FILE *fp;
  
  builtin_strncpy(mask,"awsp",5);
  mask[5] = '\0';
  nStreamBufIndex_local = nStreamBufIndex;
  pDataInfo_local = pDataInfo;
  pDecoder_local = pDecoder;
  if (*(int *)((long)pDecoder + 0x374) == 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: Submit, pDecoder=%p, pDataInfo=%p, Index=%d, len = %d, pts = %lld\n",
             _realloc,"cedarc","SubmitVideoStreamData",0x575,pDecoder,pDataInfo,nStreamBufIndex,
             pDataInfo->nLength,pDataInfo->nPts);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: Submit, pDecoder=%p, pDataInfo=%p, Index=%d, len = %d, pts = %lld\n",
           _sem_getvalue,"cedarc","SubmitVideoStreamData",0x575,pDecoder,pDataInfo,nStreamBufIndex,
           pDataInfo->nLength,pDataInfo->nPts);
  }
  iVar2 = nStreamBufIndex_local;
  pSelf = pDecoder[(long)nStreamBufIndex_local + 0x25];
  if (pSelf == (SbmInterface *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: pSbm of video stream %d is NULL, SubmitVideoStreamData fail.\n",
             _VideoEngineGetFbmNum,"cedarc","SubmitVideoStreamData",0x57d,nStreamBufIndex_local);
    }
    iVar2 = -1;
  }
  else {
    pPartialStreamDataInfo_00 =
         (VideoStreamDataInfo *)(pDecoder + (long)nStreamBufIndex_local * 8 + 0x27);
    if (pDataInfo_local->bIsFirstPart == 0) {
      *(int *)(pDecoder + (long)nStreamBufIndex_local * 8 + 0x28) =
           *(int *)(pDecoder + (long)nStreamBufIndex_local * 8 + 0x28) + pDataInfo_local->nLength;
      if ((pDecoder[(long)nStreamBufIndex_local * 8 + 0x29] == (VideoDecoder)0xffffffffffffffff) &&
         (pDataInfo_local->nPts != -1)) {
        pDecoder[(long)nStreamBufIndex_local * 8 + 0x29] = (VideoDecoder)pDataInfo_local->nPts;
      }
    }
    else {
      if (*(int *)(pDecoder + (long)nStreamBufIndex_local * 8 + 0x28) != 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: stream data frame uncomplete.\n",_CdcMallocCheckFlag,"cedarc",
                 "SubmitVideoStreamData",0x58f);
        }
        if (*(int *)((long)pDecoder + 0x344) == 1) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: lenth=%d\n\n",_realloc,"cedarc","SubmitVideoStreamData",0x592,
                   *(int *)(pDecoder + (long)iVar2 * 8 + 0x28));
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: pts=%lld\n\n",_realloc,"cedarc","SubmitVideoStreamData",0x593,
                   (longlong)pDecoder[(long)iVar2 * 8 + 0x29]);
          }
          pcVar4 = SbmBufferWritePointer(pSelf);
          pvVar5 = SbmBufferAddress(pSelf);
          iVar3 = SbmBufferSize(pSelf);
          pcVar1 = (char *)((long)pvVar5 + (long)iVar3 + -1);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: %p, %p, %p, %d\n",_CdcMallocCheckFlag,"cedarc",
                   "SubmitVideoStreamData",0x599,pcVar4,pvVar5,pcVar1,iVar3);
          }
          if (pcVar1 < pcVar4 + *(int *)(pDecoder + (long)iVar2 * 8 + 0x28)) {
            fwrite(pcVar4,1,(size_t)(pcVar1 + (1 - (long)pcVar4)),(FILE *)fpStream);
            fwrite(pvVar5,1,(long)*(int *)(pDecoder + (long)iVar2 * 8 + 0x28) -
                            (long)(pcVar1 + (1 - (long)pcVar4)),(FILE *)fpStream);
          }
          else {
            fwrite(pcVar4,1,(long)*(int *)(pDecoder + (long)iVar2 * 8 + 0x28),(FILE *)fpStream);
          }
        }
        if (*(int *)(pDecoder + 0x6c) == 1) {
          if ((pDecoder[0x6d] == (VideoDecoder)0x0) ||
             (iVar3 = strcmp(pDecoder[0x6d],"null"), iVar3 == 0)) {
            fp = (FILE *)fopen("/data/camera/special.awsp","ab");
          }
          else {
            fp = (FILE *)fopen(pDecoder[0x6d],"ab");
          }
          if (fp == (FILE *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m make special stream open file error, save stream \x1b[0m\n"
                     ,_pthread_mutex_init,"cedarc","SubmitVideoStreamData",0x5b4);
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>:  make special stream save data size: %d \n",_realloc,"cedarc",
                     "SubmitVideoStreamData",0x5b9,*(int *)(pDecoder + (long)iVar2 * 8 + 0x28));
            }
            pcVar4 = SbmBufferWritePointer(pSelf);
            pvVar5 = SbmBufferAddress(pSelf);
            iVar3 = SbmBufferSize(pSelf);
            pcVar1 = (char *)((long)pvVar5 + (long)iVar3 + -1);
            fwrite(mask,4,1,(FILE *)fp);
            fwrite(&nStreamBufIndex_local,1,4,(FILE *)fp);
            fwrite(pDecoder + (long)iVar2 * 8 + 0x28,1,4,(FILE *)fp);
            fwrite(pDecoder + (long)iVar2 * 8 + 0x29,1,8,(FILE *)fp);
            if (pcVar1 < pcVar4 + *(int *)(pDecoder + (long)iVar2 * 8 + 0x28)) {
              fwrite(pcVar4,1,(size_t)(pcVar1 + (1 - (long)pcVar4)),(FILE *)fp);
              fwrite(pvVar5,1,(long)*(int *)(pDecoder + (long)iVar2 * 8 + 0x28) -
                              (long)(pcVar1 + (1 - (long)pcVar4)),(FILE *)fp);
            }
            else {
              fwrite(pcVar4,1,(long)*(int *)(pDecoder + (long)iVar2 * 8 + 0x28),(FILE *)fp);
            }
            fclose((FILE *)fp);
          }
        }
        FlushSbmData((VideoDecoderContext *)pDecoder,pSelf,pPartialStreamDataInfo_00);
        SbmAddStream(pSelf,pPartialStreamDataInfo_00);
      }
      pPartialStreamDataInfo_00->pData = pDataInfo_local->pData;
      *(int *)(pDecoder + (long)iVar2 * 8 + 0x28) = pDataInfo_local->nLength;
      pDecoder[(long)iVar2 * 8 + 0x29] = (VideoDecoder)pDataInfo_local->nPts;
      pDecoder[(long)iVar2 * 8 + 0x2a] = (VideoDecoder)pDataInfo_local->nPcr;
      *(int *)(pDecoder + (long)iVar2 * 8 + 0x2b) = pDataInfo_local->bIsFirstPart;
      *(undefined4 *)((long)pDecoder + (long)iVar2 * 0x40 + 0x15c) = 0;
      *(uint32_t *)((long)pDecoder + (long)iVar2 * 0x40 + 0x16c) = pDataInfo_local->bVideoInfoFlag;
      pDecoder[(long)iVar2 * 8 + 0x2e] = pDataInfo_local->pVideoInfo;
    }
    if (pDataInfo_local->bIsLastPart != 0) {
      if ((pPartialStreamDataInfo_00->pData == (char *)0x0) ||
         (*(int *)(pDecoder + (long)iVar2 * 8 + 0x28) == 0)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: empty stream data frame submitted, pData=%p, nLength=%d\n",
                 _VideoEngineGetFbmNum,"cedarc","SubmitVideoStreamData",0x5f3,
                 pPartialStreamDataInfo_00->pData,*(int *)(pDecoder + (long)iVar2 * 8 + 0x28));
        }
      }
      else {
        FlushSbmData((VideoDecoderContext *)pDecoder,pSelf,pPartialStreamDataInfo_00);
      }
      if (*(int *)((long)pDecoder + 0x344) == 1) {
        pcVar4 = SbmBufferWritePointer(pSelf);
        pvVar5 = SbmBufferAddress(pSelf);
        iVar3 = SbmBufferSize(pSelf);
        pcVar1 = (char *)((long)pvVar5 + (long)iVar3 + -1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: %p, %p, %p, %d\n",_CdcMallocCheckFlag,"cedarc",
                 "SubmitVideoStreamData",0x5fe,pcVar4,pvVar5,pcVar1,iVar3);
        }
        if (pcVar1 < pcVar4 + *(int *)(pDecoder + (long)iVar2 * 8 + 0x28)) {
          fwrite(pcVar4,1,(size_t)(pcVar1 + (1 - (long)pcVar4)),(FILE *)fpStream);
          fwrite(pvVar5,1,(long)*(int *)(pDecoder + (long)iVar2 * 8 + 0x28) -
                          (long)(pcVar1 + (1 - (long)pcVar4)),(FILE *)fpStream);
        }
        else {
          fwrite(pcVar4,1,(long)*(int *)(pDecoder + (long)iVar2 * 8 + 0x28),(FILE *)fpStream);
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: lenth=%d\n\n",_realloc,"cedarc","SubmitVideoStreamData",0x60a,
                 *(int *)(pDecoder + (long)iVar2 * 8 + 0x28));
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: pts=%lld\n\n",_realloc,"cedarc","SubmitVideoStreamData",0x60b,
                 (longlong)pDecoder[(long)iVar2 * 8 + 0x29]);
        }
      }
      if (*(int *)(pDecoder + 0x6c) == 1) {
        if ((pDecoder[0x6d] == (VideoDecoder)0x0) ||
           (iVar3 = strcmp(pDecoder[0x6d],"null"), iVar3 == 0)) {
          fp_1 = (FILE *)fopen("/data/camera/special.awsp","ab");
        }
        else {
          fp_1 = (FILE *)fopen(pDecoder[0x6d],"ab");
        }
        if (fp_1 == (FILE *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m make special stream open file error, save stream \x1b[0m\n"
                   ,_pthread_mutex_init,"cedarc","SubmitVideoStreamData",0x61b);
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>:  make special stream save data size: %d \n",_realloc,"cedarc",
                   "SubmitVideoStreamData",0x620,*(int *)(pDecoder + (long)iVar2 * 8 + 0x28));
          }
          pcVar4 = SbmBufferWritePointer(pSelf);
          pvVar5 = SbmBufferAddress(pSelf);
          iVar3 = SbmBufferSize(pSelf);
          pcVar1 = (char *)((long)pvVar5 + (long)iVar3 + -1);
          fwrite(mask,4,1,(FILE *)fp_1);
          fwrite(&nStreamBufIndex_local,1,4,(FILE *)fp_1);
          fwrite(pDecoder + (long)iVar2 * 8 + 0x28,1,4,(FILE *)fp_1);
          fwrite(pDecoder + (long)iVar2 * 8 + 0x29,1,8,(FILE *)fp_1);
          if (pcVar1 < pcVar4 + *(int *)(pDecoder + (long)iVar2 * 8 + 0x28)) {
            fwrite(pcVar4,1,(size_t)(pcVar1 + (1 - (long)pcVar4)),(FILE *)fp_1);
            fwrite(pvVar5,1,(long)*(int *)(pDecoder + (long)iVar2 * 8 + 0x28) -
                            (long)(pcVar1 + (1 - (long)pcVar4)),(FILE *)fp_1);
          }
          else {
            fwrite(pcVar4,1,(long)*(int *)(pDecoder + (long)iVar2 * 8 + 0x28),(FILE *)fp_1);
          }
          fclose((FILE *)fp_1);
        }
      }
      SbmAddStream(pSelf,pPartialStreamDataInfo_00);
      pPartialStreamDataInfo_00->pData = (char *)0x0;
      *(undefined4 *)(pDecoder + (long)iVar2 * 8 + 0x28) = 0;
      pDecoder[(long)iVar2 * 8 + 0x29] = (VideoDecoder)0xffffffffffffffff;
      pDecoder[(long)iVar2 * 8 + 0x2a] = (VideoDecoder)0xffffffffffffffff;
      *(undefined4 *)((long)pDecoder + (long)iVar2 * 0x40 + 0x15c) = 0;
      *(undefined4 *)(pDecoder + (long)iVar2 * 8 + 0x2b) = 0;
      *(undefined4 *)((long)pDecoder + (long)iVar2 * 0x40 + 0x16c) = 0;
      pDecoder[(long)iVar2 * 8 + 0x2e] = (VideoDecoder)0x0;
    }
    iVar2 = 0;
  }
  return iVar2;
}

