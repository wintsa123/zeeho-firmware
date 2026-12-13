// 功能：功能未能确认；可见对 Vp9RequestBitstreamData、CdcMemPfree 的调用。
// rea decompile_all
// name: Vp9HwDecoderDecode
// address: 0x105294
// body: available
// range: 0x105294-0x105ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vp9HwDecoderDecode(DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
                      int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  uint nSize;
  u32 uVar1;
  char cVar2;
  s32 sVar3;
  int iVar4;
  Vp9HwDecode *pVp9HwDec_00;
  ScMemOpsS *pSVar5;
  void *pvVar6;
  u8 *puVar7;
  void *pvVar8;
  VideoPicture *pVVar9;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  s32 nnCurrentTimeUs;
  s32 bbSkipBFrameIfDelay;
  s32 bbDecodeKeyFrameOnly;
  u32 second_part_len;
  u32 first_part_len;
  u32 data_len;
  s8 ret;
  Vp9DecContainer *dec_cont;
  VideoPicture *pVidPicture;
  ScMemOpsS *_memops;
  Vp9HwDecode *pVp9HwDec;
  Vp9HwDecodeContext *pVp9HwContext;
  uintptr_t stream_bus_address;
  
  pVp9HwDec_00 = (Vp9HwDecode *)pSelf[4].Init;
  pSVar5 = (ScMemOpsS *)pSelf[2].Decode;
  pVp9HwDec_00->bEndOfStream = (u8)bEndOfStream;
  pvVar6 = pVp9HwDec_00->dec_cont;
  if (pVp9HwDec_00->nDecStep == '\0') {
    sVar3 = Vp9RequestBitstreamData((Vp9HwDecodeContext *)pSelf,pVp9HwDec_00);
    if ((char)sVar3 == '\x05') {
      return 5;
    }
    *(undefined1 *)((long)pvVar6 + 0x9d65) = 0;
    if ((pVp9HwDec_00->sbmInfo).pSbmBufEnd <
        (pVp9HwDec_00->sbmInfo).pReadPtr + (pVp9HwDec_00->sbmInfo).nSbmDataSize) {
      if ((pVp9HwDec_00->tempsbminfo).nSbmBufSize < (pVp9HwDec_00->sbmInfo).nSbmDataSize) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: here1: pVp9HwDec->tempsbminfo.nSbmBufSize=%d, nSbmDataSize=%d\n\n"
                 ,_close,"cedarc","Vp9HwDecoderDecode",0x1e1,(pVp9HwDec_00->tempsbminfo).nSbmBufSize
                 ,(pVp9HwDec_00->sbmInfo).nSbmDataSize);
        }
        CdcMemPfree(pVp9HwDec_00->memops,(pVp9HwDec_00->tempsbminfo).pSbmBuf,pSelf[2].SetSpecialData
                    ,pSelf[2].SetExtraScaleInfo);
        (pVp9HwDec_00->tempsbminfo).nSbmBufSize = (pVp9HwDec_00->sbmInfo).nSbmDataSize + 0x400;
        puVar7 = CdcMemPalloc(pVp9HwDec_00->memops,(pVp9HwDec_00->tempsbminfo).nSbmBufSize,
                              pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
        (pVp9HwDec_00->tempsbminfo).pSbmBuf = puVar7;
        if ((pVp9HwDec_00->tempsbminfo).pSbmBuf == (u8 *)0x0) {
          return -1;
        }
        pvVar8 = CdcMemGetPhysicAddress(pSVar5,(pVp9HwDec_00->tempsbminfo).pSbmBuf);
        (pVp9HwDec_00->tempsbminfo).nVbvBufPhyAddr = (uintptr_t)pvVar8;
      }
      *(undefined1 *)((long)pvVar6 + 0x9d65) = 1;
      nSize = ((int)(pVp9HwDec_00->sbmInfo).pSbmBufEnd - (int)(pVp9HwDec_00->sbmInfo).pReadPtr) + 1;
      uVar1 = (pVp9HwDec_00->sbmInfo).nSbmDataSize;
      CdcMemCopy(pVp9HwDec_00->memops,(pVp9HwDec_00->tempsbminfo).pSbmBuf,
                 (pVp9HwDec_00->sbmInfo).pReadPtr,nSize);
      CdcMemCopy(pVp9HwDec_00->memops,(pVp9HwDec_00->tempsbminfo).pSbmBuf + nSize,
                 (pVp9HwDec_00->sbmInfo).pSbmBuf,uVar1 - nSize);
      CdcMemFlushCache(pVp9HwDec_00->memops,(pVp9HwDec_00->tempsbminfo).pSbmBuf,
                       (pVp9HwDec_00->sbmInfo).nSbmDataSize);
    }
    (pVp9HwDec_00->sbmInfo).nDataSize = ((pVp9HwDec_00->sbmInfo).curStreamData)->nLength;
    (pVp9HwDec_00->sbmInfo).pDataPtr = (u8 *)((pVp9HwDec_00->sbmInfo).curStreamData)->pData;
    if (*(char *)((long)pvVar6 + 0x9d65) == '\x01') {
      (pVp9HwDec_00->sbmInfo).pDataPtr = (pVp9HwDec_00->tempsbminfo).pSbmBuf;
    }
    Vp9ProcessDataLength
              ((pVp9HwDec_00->sbmInfo).pDataPtr,(pVp9HwDec_00->sbmInfo).nDataSize,
               &(pVp9HwDec_00->sbmInfo).nFrameNums,(pVp9HwDec_00->sbmInfo).real_data_len);
    pVp9HwDec_00->nDecStep = '\x03';
  }
  if (pVp9HwDec_00->nDecStep == '\x03') {
    sVar3 = Vp9ProcessHeaders((Vp9HwDecodeContext *)pSelf,(pVp9HwDec_00->sbmInfo).pDataPtr,
                              (pVp9HwDec_00->sbmInfo).real_data_len
                              [(int)((pVp9HwDec_00->sbmInfo).nFrameNums - 1)]);
    cVar2 = (char)sVar3;
    if (cVar2 < '\0') {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mVp9ProcessHeaders have some trouble! ret=%d\n\x1b[0m\n",
               CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9HwDecoderDecode",0x215,
               (long)cVar2 & 0xffffffff);
      }
    }
    else if (cVar2 == '\t') {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: ******jiling resolution change!!\n",___gmon_start__,"cedarc",
               "Vp9HwDecoderDecode",0x218);
      }
      return 6;
    }
    if (pSelf[4].GetFbm == (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0) {
      Vp9CreateFbmBuffer((Vp9HwDecodeContext *)pSelf);
    }
    pVp9HwDec_00->nDecStep = '\x01';
  }
  if (pVp9HwDec_00->nDecStep == '\x01') {
    if ((pSelf[4].GetFbm != (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0) &&
       (pVp9HwDec_00->pCurFrm == (VideoPicture *)0x0)) {
      pVVar9 = (VideoPicture *)FbmRequestBuffer(pSelf[4].GetFbm);
      if (pVVar9 == (VideoPicture *)0x0) {
        return 4;
      }
      pVp9HwDec_00->pCurFrm = pVVar9;
    }
    pVp9HwDec_00->nDecStep = '\x04';
  }
  if (pVp9HwDec_00->nDecStep == '\x04') {
    sVar3 = Vp9GetRefFrm((Vp9HwDecodeContext *)pSelf);
    if ((char)sVar3 != '\0') {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: ***********Vp9GetRefFrm error!\n\n",_close,"cedarc",
               "Vp9HwDecoderDecode",0x24c);
      }
      return (int)(char)sVar3;
    }
    sVar3 = Vp9AsicAllocateFilterBlockMem(pVp9HwDec_00->dec_cont);
    if ((char)sVar3 != '\0') {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: ***********Vp9AsicAllocateFilterBlockMem error!\n\n",_close,"cedarc"
               ,"Vp9HwDecoderDecode",0x252);
      }
      return (int)(char)sVar3;
    }
    pVp9HwDec_00->nDecStep = '\x05';
  }
  if (pVp9HwDec_00->nDecStep == '\x05') {
    pSVar5 = (ScMemOpsS *)pSelf[2].Decode;
    (pVp9HwDec_00->sbmInfo).nFrameNums = (pVp9HwDec_00->sbmInfo).nFrameNums + 0xff;
    uVar1 = (pVp9HwDec_00->sbmInfo).real_data_len[(int)(uint)(pVp9HwDec_00->sbmInfo).nFrameNums];
    if (*(char *)((long)pvVar6 + 0x9d65) == '\0') {
      pvVar8 = CdcMemGetPhysicAddress(pSVar5,(pVp9HwDec_00->sbmInfo).pSbmBuf);
      stream_bus_address._0_4_ =
           (int)pvVar8 +
           ((int)(pVp9HwDec_00->sbmInfo).pDataPtr - (int)(pVp9HwDec_00->sbmInfo).pSbmBuf);
    }
    else {
      stream_bus_address._0_4_ =
           (int)(pVp9HwDec_00->tempsbminfo).nVbvBufPhyAddr +
           ((int)(pVp9HwDec_00->sbmInfo).pDataPtr - (int)(pVp9HwDec_00->tempsbminfo).pSbmBuf);
    }
    Vp9AsicProbUpdate(pVp9HwDec_00->dec_cont);
    Vp9AsicInitPicture(pVp9HwDec_00->dec_cont);
    Vp9AsicStrmPosUpdate(pVp9HwDec_00->dec_cont,(u32)stream_bus_address,uVar1);
    Vp9AsicRun(pVp9HwDec_00->dec_cont);
    iVar4 = CdcVeWaitInterrupt((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    if (((char)iVar4 == -1) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: AdapterVeWaitInterrupt,ret == -1!!!\n\n",_close,"cedarc",
             "Vp9HwDecoderDecode",0x279);
    }
    VP9CongigureDisplayParameters((Vp9HwDecodeContext *)pSelf);
    (pVp9HwDec_00->sbmInfo).pDataPtr =
         (pVp9HwDec_00->sbmInfo).pDataPtr +
         (pVp9HwDec_00->sbmInfo).real_data_len[(int)(uint)(pVp9HwDec_00->sbmInfo).nFrameNums];
    (pVp9HwDec_00->sbmInfo).nDataSize =
         (pVp9HwDec_00->sbmInfo).nDataSize -
         (pVp9HwDec_00->sbmInfo).real_data_len[(int)(uint)(pVp9HwDec_00->sbmInfo).nFrameNums];
    pVp9HwDec_00->nDecStep = '\x06';
  }
  if (pVp9HwDec_00->nDecStep == '\x06') {
    sVar3 = VP9SyncAndOutput(pVp9HwDec_00->dec_cont,(Fbm *)pSelf[4].GetFbm,pVp9HwDec_00->pCurFrm);
    pVp9HwDec_00->pCurFrm = (VideoPicture *)0x0;
    if ((char)sVar3 != '\0') {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *****faile: VP9SyncAndOutput error\n\n",_close,"cedarc",
               "Vp9HwDecoderDecode",0x29b);
      }
      return (int)(char)sVar3;
    }
    *(int *)((long)pvVar6 + 0x10) = *(int *)((long)pvVar6 + 0x10) + 1;
    if ((pVp9HwDec_00->sbmInfo).nFrameNums == '\0') {
      SbmFlushStream((pVp9HwDec_00->sbmInfo).pSbm,(pVp9HwDec_00->sbmInfo).curStreamData);
      (pVp9HwDec_00->sbmInfo).curStreamData = (VideoStreamDataInfo *)0x0;
      (pVp9HwDec_00->sbmInfo).pReadPtr = (u8 *)0x0;
      (pVp9HwDec_00->sbmInfo).nSbmDataSize = 0;
      pVp9HwDec_00->nDecStep = '\0';
    }
    else {
      pVp9HwDec_00->nDecStep = '\x03';
    }
  }
  if (*(int *)((long)pvVar6 + 0x11cc) == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = 3;
  }
  return iVar4;
}

