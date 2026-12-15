// 功能：功能未能确认；可见对 HevcFindAnAvailablePts、HevcPtsListInfoDebug 的调用。
// rea decompile_all
// name: HevcOutputFrame
// address: 0x110284
// body: available
// range: 0x110284-0x110a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcOutputFrame(HevcContex *pHevcDec,s32 bFlush)

{
  HevcFrame *pHVar1;
  uint uVar2;
  bool bVar3;
  s32 nIdx;
  long lVar4;
  s32 bFlush_local;
  HevcContex *pHevcDec_local;
  HevcFrame *pHf;
  s32 nPtsIdx;
  HevcFrame *pHf_1;
  int index;
  u32 nSpsMaxNumReoderPics;
  s32 bDisplayFlag;
  s32 nNeedOutputFlag;
  u32 nNumOfValidPic;
  s32 nRet;
  s32 nMinIdx;
  s32 i;
  s32 nMinPoc;
  u32 nNumOutput;
  
  if (((pHevcDec->bHadFindSpsFlag != 0) && (pHevcDec->bHadFindPpsFlag != 0)) &&
     (pHevcDec->pSps != (HevcSPS *)0x0)) {
    uVar2 = pHevcDec->pSps->TemporalLayer[pHevcDec->pSps->nMaxSubLayers + -1].nSpsMaxNumReoderPics;
    while( true ) {
      nNumOutput = 0;
      nMinPoc = 0x7fffffff;
      nMinIdx = 0;
      for (i = 0; i < 0x14; i = i + 1) {
        lVar4 = (long)i;
        if ((((pHevcDec->DPB[lVar4].bFlags & 1U) != 0) &&
            (pHevcDec->DPB[lVar4].nSequence == pHevcDec->nSeqOutput)) &&
           (nNumOutput = nNumOutput + 1, pHevcDec->DPB[lVar4].nPoc < nMinPoc)) {
          nMinPoc = pHevcDec->DPB[lVar4].nPoc;
          nMinIdx = i;
        }
      }
      bVar3 = false;
      if (((bFlush == 1) || (pHevcDec->nSeqOutput != pHevcDec->nSeqDecode)) ||
         ((pHevcDec->bIsFirstPicture == 1 ||
          ((uVar2 < nNumOutput || (nMinPoc - pHevcDec->nLastDispPoc == 1)))))) {
        bVar3 = true;
      }
      if (!bVar3) {
        return 0;
      }
      pHevcDec->nLastDispPoc = nMinPoc;
      if (nNumOutput != 0) {
        pHVar1 = pHevcDec->DPB + nMinIdx;
        pHVar1->bFlags = pHVar1->bFlags & 0xfffffffe;
        nIdx = HevcFindAnAvailablePts(pHevcDec->PtsList);
        HevcPtsListInfoDebug(pHevcDec,nIdx,0,pHVar1->nPoc);
        if (nIdx < 0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: can not find pts , pts list is empty\n",___gmon_start__,"cedarc"
                   ,"HevcOutputFrame",0x456);
          }
          pHVar1->pFbmBuffer->nPts = 0;
        }
        else {
          pHVar1->pFbmBuffer->nPts = pHevcDec->PtsList[nIdx];
          (pHVar1->pFbmBuffer->nCurFrameInfo).nVidFrmPTS = pHVar1->pFbmBuffer->nPts;
          pHevcDec->PtsList[nIdx] = -1;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  last pts: %lld, current pts: %lld, diff: %lld\n",_cdc_malloc,
                 "cedarc","HevcOutputFrame",0x45b,pHevcDec->nCurrentFramePts,
                 pHVar1->pFbmBuffer->nPts,pHVar1->pFbmBuffer->nPts - pHevcDec->nCurrentFramePts);
        }
        pHevcDec->nCurrentFramePts = pHVar1->pFbmBuffer->nPts;
        bVar3 = true;
        if ((pHVar1->bDropFlag == 1) ||
           ((pHevcDec->bDisplayErrorFrameFlag == 0 && (pHVar1->bErrorFrameFlag == 1)))) {
          bVar3 = false;
        }
        if (pHevcDec->bDisplayErrorFrameFlag == 1) {
          pHVar1->pFbmBuffer->bFrameErrorFlag = pHVar1->bErrorFrameFlag;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: *** errorFlag = %d, poc = %d\n",_cdc_malloc,"cedarc",
                 "HevcOutputFrame",0x46f,pHVar1->pFbmBuffer->bFrameErrorFlag,pHVar1->nPoc);
        }
        if ((pHevcDec->ControlInfo).secOutputEnabled == 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  share first fbm. width: %d, height: %d, picture: %x,                         top: %d, bottom: %d, left: %d, right: %d, stride: %d\n"
                   ,_cdc_malloc,"cedarc","HevcOutputFrame",0x48a,pHVar1->pFbmBuffer->nWidth,
                   pHVar1->pFbmBuffer->nHeight,(uint)pHVar1->pFbmBuffer,
                   pHVar1->pFbmBuffer->nTopOffset,pHVar1->pFbmBuffer->nBottomOffset,
                   pHVar1->pFbmBuffer->nLeftOffset,pHVar1->pFbmBuffer->nRightOffset,
                   pHVar1->pFbmBuffer->nLineStride);
          }
          if (bVar3) {
            FbmShareBuffer(pHevcDec->fbm,pHVar1->pFbmBuffer);
          }
        }
        else {
          pHVar1->pSecFbmBuffer->nPts = pHVar1->pFbmBuffer->nPts;
          (pHVar1->pSecFbmBuffer->nCurFrameInfo).nVidFrmPTS = pHVar1->pFbmBuffer->nPts;
          if (bVar3) {
            FbmReturnBuffer(pHevcDec->SecondFbm,pHVar1->pSecFbmBuffer,1);
          }
          else {
            FbmReturnBuffer(pHevcDec->SecondFbm,pHVar1->pSecFbmBuffer,0);
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  share second fbm. width: %d, height: %d, picture: %x,                         top: %d, bottom: %d, left: %d, right: %d, stride: %d\n"
                   ,_cdc_malloc,"cedarc","HevcOutputFrame",0x47f,pHVar1->pSecFbmBuffer->nWidth,
                   pHVar1->pSecFbmBuffer->nHeight,(uint)pHVar1->pSecFbmBuffer,
                   pHVar1->pSecFbmBuffer->nTopOffset,pHVar1->pSecFbmBuffer->nBottomOffset,
                   pHVar1->pSecFbmBuffer->nLeftOffset,pHVar1->pSecFbmBuffer->nRightOffset,
                   pHVar1->pSecFbmBuffer->nLineStride);
          }
          pHVar1->pSecFbmBuffer = (VideoPicture *)0x0;
        }
        if (pHevcDec->bIsFirstPicture != 0) {
          pHevcDec->bIsFirstPicture = 0;
        }
        if (pHVar1->bKeyFrame == 0) {
          nRet = 1;
        }
        else {
          nRet = 3;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  share fbm. poc: %d, is keyframe: %d,  pts: %lld, fbm: %p\n",
                 _cdc_malloc,"cedarc","HevcOutputFrame",0x497,pHVar1->nPoc,pHVar1->bKeyFrame,
                 pHVar1->pFbmBuffer->nPts,pHVar1->pFbmBuffer);
        }
        return nRet;
      }
      if (pHevcDec->nSeqOutput == pHevcDec->nSeqDecode) break;
      pHevcDec->nSeqOutput = pHevcDec->nSeqOutput + 1U & 0xff;
    }
  }
  return 0;
}

