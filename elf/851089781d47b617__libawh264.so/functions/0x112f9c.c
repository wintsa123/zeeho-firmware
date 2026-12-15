// 功能：功能未能确认；可见对 H264CheckNewFrame、H264FrameStart 的调用。
// rea decompile_all
// name: H264DecodeSliceHeader
// address: 0x112f9c
// body: available
// range: 0x112f9c-0x1149b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114808 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264DecodeSliceHeader(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  int iVar1;
  u8 uVar2;
  u8 uVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  u32 uVar12;
  s32 sVar13;
  uint uVar14;
  u32 uVar15;
  uint uVar16;
  void *pvVar17;
  H264PpsInfo *pHVar18;
  H264SpsInfo *pHVar19;
  long lVar20;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u8 nSliceTypeMap [5];
  H264MvBufInf *pH264MvBufInfNode;
  H264SpsInfo *pLastSps;
  H264PpsInfo *pLastPps;
  s32 ret;
  u8 flag5;
  u8 flag4;
  u8 flag3;
  u8 flag2;
  u8 flag1;
  s64 nPicturePts;
  H264Dec *h264Dec;
  s32 nLastFrmNum;
  u32 nSliceType;
  u32 bFstMbInSlice;
  u32 nPpsId;
  s32 tmp;
  u8 lastFieldFlag;
  u8 lastPicStructure;
  int i;
  s32 index;
  VideoPicture *pVpicture;
  s32 defaultRefListDone;
  
  bVar6 = false;
  nSliceTypeMap[0] = '\0';
  nSliceTypeMap[1] = '\x01';
  nSliceTypeMap[2] = '\x02';
  nSliceTypeMap[3] = '\x03';
  nSliceTypeMap[4] = '\x04';
  pvVar17 = h264DecCtx->pH264Dec;
  uVar12 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  if (((int)uVar12 < hCtx->bLastMbInSlice) && (hCtx->bLastMbInSlice != uVar12 * 2)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if ((uVar12 == 0) || (bVar7)) {
    sVar13 = H264CheckNewFrame(hCtx);
    if (sVar13 != 0) {
      return sVar13;
    }
    hCtx->nCurSliceNum = 0;
  }
  if (((uVar12 == 0) || (hCtx->nDecFrameStatus != '\x02')) || (hCtx->bLastDropBFrame != '\x01')) {
    hCtx->bFstMbInSlice = uVar12;
    uVar14 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    if (uVar14 < 10) {
      if (4 < uVar14) {
        uVar14 = uVar14 - 5;
      }
      bVar4 = nSliceTypeMap[uVar14];
      uVar14 = (uint)bVar4;
      if (hCtx->bNeedFindIFrm == 1) {
        if ((*(char *)((long)pvVar17 + 0x30) == '\0') && (uVar14 != 2)) {
          if (_GLOBAL_LOG_LEVEL < 5) {
            printf("%s: %s <%s:%u>: need find the I frame to start decode\n\n",_abort,"cedarc",
                   "H264DecodeSliceHeader",0x842);
          }
          return 0xfb;
        }
        if ((*(char *)((long)pvVar17 + 0x30) == '\x01') && (uVar14 != 0)) {
          if (_GLOBAL_LOG_LEVEL < 5) {
            printf("%s: %s <%s:%u>: need find the I frame to start decode\n\n",_abort,"cedarc",
                   "H264DecodeSliceHeader",0x847);
          }
          return 0xfb;
        }
        hCtx->bNeedFindIFrm = 0;
      }
      if ((uVar14 == 2) || ((hCtx->nCurSliceNum != 0 && (uVar14 == hCtx->nLastSliceType)))) {
        bVar6 = true;
      }
      if ((uVar14 == 1) && ((hCtx->frmBufInf).pLastPicturePtr == (H264PicInfo *)0x0)) {
        if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: need drop the B frame\n\n",_abort,"cedarc","H264DecodeSliceHeader"
                 ,0x855);
        }
        sVar13 = 0xfb;
      }
      else {
        hCtx->nSliceType = bVar4;
        uVar15 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
        if (uVar15 < 0x100) {
          if (hCtx->pPpsBuffers[uVar15] == (H264PpsInfo *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 5) {
              printf("%s: %s <%s:%u>: nPpsId=%d, hCtx->pPpsBuffers[nPpsId]=NULL\n\n",_abort,"cedarc"
                     ,"H264DecodeSliceHeader",0x86a,uVar15);
            }
            if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
              ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
            }
            sVar13 = 0xfb;
          }
          else {
            pHVar18 = hCtx->pCurPps;
            pHVar19 = hCtx->pCurSps;
            hCtx->pCurPps = hCtx->pPpsBuffers[uVar15];
            hCtx->pCurSps = hCtx->pSpsBuffers[hCtx->pCurPps->nSpsId];
            if (((pHVar18 != (H264PpsInfo *)0x0) && (pHVar19 != (H264SpsInfo *)0x0)) &&
               ((pHVar18 != hCtx->pCurPps || (pHVar19 != hCtx->pCurSps)))) {
              hCtx->bScalingMatrixPresent = 1;
            }
            hCtx->pCurPps = hCtx->pPpsBuffers[uVar15];
            hCtx->pCurSps = hCtx->pSpsBuffers[hCtx->pCurPps->nSpsId];
            sVar13 = hCtx->nFrmNum;
            uVar15 = (*h264DecCtx->GetBits)(h264DecCtx,hCtx->pCurSps->nLog2MaxFrmNum);
            hCtx->nFrmNum = uVar15;
            uVar2 = hCtx->nPicStructure;
            hCtx->bMbAffFrame = 0;
            if (hCtx->pCurSps->bFrameMbsOnlyFlag == '\x01') {
              hCtx->nPicStructure = '\x03';
            }
            else {
              uVar15 = (*h264DecCtx->GetBits)(h264DecCtx,1);
              if (uVar15 == 1) {
                uVar15 = (*h264DecCtx->GetBits)(h264DecCtx,1);
                hCtx->nPicStructure = (char)uVar15 + '\x01';
              }
              else {
                hCtx->nPicStructure = '\x03';
                hCtx->bMbAffFrame = (uint)hCtx->pCurSps->bMbAff;
              }
            }
            if (uVar12 == 0) {
              if ((hCtx->bFstField == '\x01') &&
                 ((hCtx->nPicStructure == '\x03' || (uVar2 == hCtx->nPicStructure)))) {
                hCtx->bFstField = '\0';
                hCtx->nNalRefIdc = (uint)((hCtx->frmBufInf).pCurPicturePtr)->nNalRefIdc;
                hCtx->nSliceType = (u8)((hCtx->frmBufInf).pCurPicturePtr)->nPictType;
                hCtx->nFrmNum = ((hCtx->frmBufInf).pCurPicturePtr)->nFrmNum;
                if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
                  ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
                }
                hCtx->nDecFrameStatus = '\x02';
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mthe last frame is not complete\x1b[0m\n",
                         _GetBufferSize,"cedarc","H264DecodeSliceHeader",0x8df);
                }
                return 0xff;
              }
            }
            else if (uVar2 != hCtx->nPicStructure) {
              hCtx->nPicStructure = uVar2;
            }
            uVar3 = hCtx->bFstField;
            if (hCtx->nCurSliceNum == 0) {
              hCtx->nLastFrmNum = sVar13;
              if (hCtx->nPicStructure == '\x03') {
                hCtx->bFstField = '\0';
              }
              else if (hCtx->bFstField == '\x01') {
                bVar7 = hCtx->nPicStructure == '\x03';
                bVar8 = uVar2 == hCtx->nPicStructure;
                bVar9 = hCtx->nLastFrmNum == hCtx->nFrmNum;
                bVar10 = (uint)hCtx->nSliceType == hCtx->nLastSliceType;
                if (((!bVar9) || (!bVar10)) ||
                   ((hCtx->nSliceType != '\0' && (hCtx->nSliceType != '\x02')))) {
                  bVar11 = 0;
                }
                else {
                  bVar11 = 1;
                }
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: flag1=%d, flag2=%d, flag3=%d, flag4=%d, flag5=%d\n\n",
                         _cdc_malloc,"cedarc","H264DecodeSliceHeader",0x8fa,(uint)bVar7,(uint)bVar8,
                         (uint)bVar9,(uint)bVar10,(uint)bVar11);
                }
                if ((bVar7) || (((bVar8 && (bVar11 != 1)) && (bVar9)))) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mfirst field and the bottom field is not matched\n\x1b[0m\n"
                           ,_GetBufferSize,"cedarc","H264DecodeSliceHeader",0x900);
                  }
                  if (((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) &&
                     (((hCtx->frmBufInf).pCurPicturePtr)->pVPicture != (VideoPicture *)0x0)) {
                    hCtx->nNalRefIdc = (uint)((hCtx->frmBufInf).pCurPicturePtr)->nNalRefIdc;
                    hCtx->nSliceType = (u8)((hCtx->frmBufInf).pCurPicturePtr)->nPictType;
                    hCtx->nFrmNum = ((hCtx->frmBufInf).pCurPicturePtr)->nFrmNum;
                    if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
                      ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
                    }
                  }
                  hCtx->nDecFrameStatus = '\x02';
                  hCtx->bFstField = '\0';
                  hCtx->bLastMbInSlice = 0;
                  hCtx->nCurSliceNum = 0;
                  return 0xff;
                }
                hCtx->bFstField = '\0';
                if ((hCtx->nLastFrmNum != hCtx->nFrmNum) &&
                   ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0)) {
                  hCtx->nNalRefIdc = (uint)((hCtx->frmBufInf).pCurPicturePtr)->nNalRefIdc;
                  hCtx->nSliceType = (u8)((hCtx->frmBufInf).pCurPicturePtr)->nPictType;
                  hCtx->nFrmNum = ((hCtx->frmBufInf).pCurPicturePtr)->nFrmNum;
                  ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
                  ((hCtx->frmBufInf).pCurPicturePtr)->bDecSecondFieldError = '\x01';
                  hCtx->nDecFrameStatus = '\x02';
                  hCtx->bLastMbInSlice = 0;
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mhere3: the first slice of the frame is not 0\x1b[0m\n"
                           ,_GetBufferSize,"cedarc","H264DecodeSliceHeader",0x926);
                  }
                  hCtx->nCurSliceNum = 0;
                  return 0xff;
                }
              }
              else {
                hCtx->bFstField = hCtx->nPicStructure != '\x03';
              }
              if ((hCtx->nCurSliceNum == 0) &&
                 (((hCtx->nPicStructure == '\x03' || (hCtx->bFstField == '\x01')) &&
                  (sVar13 = H264FrameStart(h264DecCtx,hCtx), sVar13 == 4)))) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: request buffer failed\n\n",_cdc_malloc,"cedarc",
                         "H264DecodeSliceHeader",0x939);
                }
                hCtx->nPicStructure = uVar2;
                hCtx->bFstField = uVar3;
                return 4;
              }
            }
            if ((hCtx->frmBufInf).pCurPicturePtr == (H264PicInfo *)0x0) {
              sVar13 = 0xfb;
            }
            else {
              ((hCtx->frmBufInf).pCurPicturePtr)->nFrmNum = hCtx->nFrmNum;
              ((hCtx->frmBufInf).pCurPicturePtr)->nNalRefIdc = (u8)hCtx->nNalRefIdc;
              ((hCtx->frmBufInf).pCurPicturePtr)->nPictType = (uint)hCtx->nSliceType;
              ((hCtx->frmBufInf).pCurPicturePtr)->bCodedFrame = hCtx->nPicStructure == '\x03';
              uVar16 = hCtx->pCurSps->nMbWidth;
              uVar5 = 0;
              if (uVar16 != 0) {
                uVar5 = uVar12 / uVar16;
              }
              hCtx->nMbX = uVar12 - uVar5 * uVar16;
              uVar16 = hCtx->pCurSps->nMbWidth;
              uVar5 = 0;
              if (uVar16 != 0) {
                uVar5 = uVar12 / uVar16;
              }
              hCtx->nMbY = uVar5 << (ulong)(hCtx->bMbAffFrame & 0x1f);
              if (hCtx->nPicStructure == '\x03') {
                hCtx->nCurPicNum = hCtx->nFrmNum;
                hCtx->nMaxPicNum = 1 << (ulong)(hCtx->pCurSps->nLog2MaxFrmNum & 0x1f);
              }
              else {
                hCtx->nCurPicNum = hCtx->nFrmNum * 2 + 1;
                hCtx->nMaxPicNum = 1 << (ulong)(hCtx->pCurSps->nLog2MaxFrmNum + 1U & 0x1f);
              }
              if (hCtx->bIdrFrmFlag == '\x01') {
                (*h264DecCtx->GetUeGolomb)(h264DecCtx);
              }
              if (hCtx->pCurSps->nPocType == '\0') {
                uVar12 = (*h264DecCtx->GetBits)(h264DecCtx,hCtx->pCurSps->nLog2MaxPocLsb);
                hCtx->nPocLsb = uVar12;
                if ((hCtx->pCurPps->pPicOrderPresent == '\x01') && (hCtx->nPicStructure == '\x03'))
                {
                  sVar13 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
                  hCtx->nDeltaPocBottom = sVar13;
                }
              }
              if ((hCtx->pCurSps->nPocType == '\x01') &&
                 (hCtx->pCurSps->bDeltaPicOrderAlwaysZeroFlag == '\0')) {
                sVar13 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
                hCtx->nDeltaPoc[0] = sVar13;
                if ((hCtx->pCurPps->pPicOrderPresent == '\x01') && (hCtx->nPicStructure == '\x03'))
                {
                  sVar13 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
                  hCtx->nDeltaPoc[1] = sVar13;
                }
              }
              if (hCtx->nCurSliceNum == 0) {
                H264InitPoc(hCtx);
              }
              if (hCtx->pCurPps->pRedundatPicCntPresent != '\0') {
                uVar12 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
                hCtx->nRedundantPicCount = (u8)uVar12;
              }
              hCtx->nRefCount[0] = hCtx->pCurPps->nRefCount[0];
              hCtx->nRefCount[1] = hCtx->pCurPps->nRefCount[1];
              hCtx->nListCount = 0;
              hCtx->bDirectSpatialMvPred = 0;
              hCtx->bNumRefIdxActiveOverrideFlag = 0;
              if (((hCtx->nSliceType == '\0') || (hCtx->nSliceType == '\x03')) ||
                 (hCtx->nSliceType == '\x01')) {
                if (hCtx->nSliceType == '\x01') {
                  uVar12 = (*h264DecCtx->GetBits)(h264DecCtx,1);
                  hCtx->bDirectSpatialMvPred = uVar12;
                }
                uVar12 = (*h264DecCtx->GetBits)(h264DecCtx,1);
                hCtx->bNumRefIdxActiveOverrideFlag = uVar12;
                if (hCtx->bNumRefIdxActiveOverrideFlag == 1) {
                  uVar12 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
                  hCtx->nRefCount[0] = uVar12 + 1;
                  if (hCtx->nSliceType == '\x01') {
                    uVar12 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
                    hCtx->nRefCount[1] = uVar12 + 1;
                  }
                  if ((0x20 < hCtx->nRefCount[0]) || (0x20 < hCtx->nRefCount[1])) {
                    hCtx->nRefCount[0] = 1;
                    hCtx->nRefCount[1] = 1;
                    if (_GLOBAL_LOG_LEVEL < 3) {
                      printf("%s: %s <%s:%u>: refcount is more than 32\n\n",_cdc_malloc,"cedarc",
                             "H264DecodeSliceHeader",0x998);
                    }
                  }
                }
                if (hCtx->nSliceType == '\x01') {
                  uVar12 = 2;
                }
                else {
                  uVar12 = 1;
                }
                hCtx->nListCount = uVar12;
              }
              if (!bVar6) {
                H264FillDefaultRefList
                          (hCtx,*(H264PicInfo **)((long)pvVar17 + 0x38),
                           *(u8 *)((long)pvVar17 + 0x30));
              }
              sVar13 = H264DecodeRefPicListReordering(h264DecCtx,hCtx);
              if ((sVar13 < 0) && (_GLOBAL_LOG_LEVEL < 3)) {
                printf("%s: %s <%s:%u>: reference pic list reordering error\n\n",_cdc_malloc,
                       "cedarc","H264DecodeSliceHeader",0x9a5);
              }
              if ((hCtx->nCurSliceNum == 0) &&
                 ((hCtx->nPicStructure == '\x03' || (hCtx->bFstField == '\x01')))) {
                hCtx->nFrameType = bVar4;
                H264CalculatePicturePts(hCtx);
                if ((hCtx->bSkipBFrameIfDelay == 1) &&
                   ((((0x780 < hCtx->nFrmMbWidth && (uVar14 == 1)) && (hCtx->nNalRefIdc == 0)) &&
                    ((h264DecCtx->videoStreamInfo).bIs3DStream == 0)))) {
                  if (((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture == (VideoPicture *)0x0)
                  {
                    pVpicture = ((hCtx->frmBufInf).pCurPicturePtr)->pVPicture;
                  }
                  else {
                    pVpicture = ((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture;
                  }
                  lVar20 = pVpicture->nPts;
                  if (lVar20 + 100000 <= hCtx->nSystemTime) {
                    if (_GLOBAL_LOG_LEVEL < 4) {
                      printf("%s: %s <%s:%u>: the B frame is delayed, drop it,                     pts(%lld) current_time(%lld), diff: %lld\n"
                             ,___gmon_start__,"cedarc","H264DecodeSliceHeader",0x9c0,lVar20,
                             hCtx->nSystemTime,lVar20 - hCtx->nSystemTime);
                    }
                    if ((*(uint *)((long)pvVar17 + 0x50) & 1) != 0) {
                      *(int *)((long)pvVar17 + 0x54) = *(int *)((long)pvVar17 + 0x54) + 1;
                    }
                    if (((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture ==
                        (VideoPicture *)0x0) {
                      FbmReturnBuffer(hCtx->pFbm,pVpicture,0);
                      (hCtx->frmBufInf).picture
                      [(int)((hCtx->frmBufInf).pCurPicturePtr)->nDispBufIndex].pVPicture =
                           (VideoPicture *)0x0;
                      index = ((hCtx->frmBufInf).pCurPicturePtr)->nDecodeBufIndex;
                      (hCtx->frmBufInf).picture[index].pVPicture = (VideoPicture *)0x0;
                    }
                    else {
                      FbmReturnBuffer(hCtx->pFbmScaledown,pVpicture,0);
                      (hCtx->frmBufInf).picture
                      [(int)((hCtx->frmBufInf).pCurPicturePtr)->nDispBufIndex].pScaleDownVPicture =
                           (VideoPicture *)0x0;
                      index = ((hCtx->frmBufInf).pCurPicturePtr)->nDecodeBufIndex;
                      (hCtx->frmBufInf).picture[index].pScaleDownVPicture = (VideoPicture *)0x0;
                    }
                    (hCtx->frmBufInf).picture[index].bDropBFrame = '\x01';
                    hCtx->bDropFrame = '\x01';
                    hCtx->bLastDropBFrame = '\x01';
                    hCtx->nPrevFrmNumOffset = hCtx->nFrmNumOffset;
                    hCtx->nPrevFrmNum = hCtx->nFrmNum;
                    hCtx->nPrevPocMsb = hCtx->nPocMsb;
                    hCtx->nPrevPocLsb = hCtx->nPocLsb;
                    ((hCtx->frmBufInf).pCurPicturePtr)->nPictType = (uint)hCtx->nSliceType;
                    return 0xfc;
                  }
                }
              }
              hCtx->bLastDropBFrame = '\0';
              (hCtx->vbvInfo).nValidDataPts = -1;
              if (((hCtx->pCurPps->bWeightedPred != 0) &&
                  ((hCtx->nSliceType == '\0' || (hCtx->nSliceType == '\x03')))) ||
                 ((0 < hCtx->pCurPps->nWeightedBIpredIdc && (hCtx->nSliceType == '\x01')))) {
                H264CongigureWeightTableRegisters(h264DecCtx,hCtx);
              }
              if (hCtx->nNalRefIdc != 0) {
                H264DecodeRefPicMarking(h264DecCtx,hCtx);
              }
              if (((hCtx->nSliceType != '\x02') && (hCtx->nSliceType != '\x04')) &&
                 (hCtx->pCurPps->bCabac != 0)) {
                uVar12 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
                if ((2 < (int)uVar12) && (_GLOBAL_LOG_LEVEL < 3)) {
                  printf("%s: %s <%s:%u>: nCabacInitIdc is %d, larger than 2\n\n",_cdc_malloc,
                         "cedarc","H264DecodeSliceHeader",0x9f8,uVar12);
                }
                hCtx->nCabacInitIdc = uVar12;
              }
              hCtx->nLastQscaleDiff = 0;
              iVar1 = hCtx->pCurPps->nInitQp;
              sVar13 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
              iVar1 = iVar1 + sVar13;
              if ((0x33 < iVar1) && (_GLOBAL_LOG_LEVEL < 3)) {
                printf("%s: %s <%s:%u>: nQscale is %d, larger than 51\n\n",_cdc_malloc,"cedarc",
                       "H264DecodeSliceHeader",0xa03,iVar1);
              }
              hCtx->nQscale = iVar1;
              hCtx->nChromaQp[0] = 0;
              hCtx->nChromaQp[1] = 0;
              if (hCtx->nSliceType == '\x03') {
                (*h264DecCtx->GetBits)(h264DecCtx,1);
              }
              if ((hCtx->nSliceType == '\x03') || (hCtx->nSliceType == '\x04')) {
                (*h264DecCtx->GetSeGolomb)(h264DecCtx);
              }
              hCtx->bDisableDeblockingFilter = 0;
              hCtx->nSliceAlphaC0offset = 0;
              hCtx->nSliceBetaoffset = 0;
              if (hCtx->pCurPps->bDeblockingFilterParamPresent != 0) {
                uVar12 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
                hCtx->bDisableDeblockingFilter = uVar12;
                if (hCtx->bDisableDeblockingFilter != 1) {
                  uVar16 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
                  hCtx->nSliceAlphaC0offset = uVar16 & 0xf;
                  uVar16 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
                  hCtx->nSliceBetaoffset = uVar16 & 0xf;
                }
              }
              hCtx->nLastSliceType = uVar14;
              if ((hCtx->nCurSliceNum == 0) &&
                 ((hCtx->nPicStructure == '\x03' || (hCtx->bFstField == '\x01')))) {
                lVar20 = FIFODequeue(&hCtx->pH264MvBufEmptyQueue);
                if (lVar20 == 0) {
                    /* Unresolved local var: u32 minCalculteNum@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: H264PicInfo * pCurPicturePtr@[???] */
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31merror: cannot get the empty pH264MvBufInfNode\n\x1b[0m\n"
                           ,_GetBufferSize,"cedarc","H264DecodeSliceHeader",0xa32);
                  }
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                ((hCtx->frmBufInf).pCurPicturePtr)->nH264MvBufIndex =
                     *(s32 *)(*(long *)(lVar20 + 8) + 0x20);
                ((hCtx->frmBufInf).pCurPicturePtr)->pTopMvColBuf =
                     (u8 *)**(undefined8 **)(lVar20 + 8);
                ((hCtx->frmBufInf).pCurPicturePtr)->phyTopMvColBuf =
                     *(size_addr *)(*(long *)(lVar20 + 8) + 8);
                ((hCtx->frmBufInf).pCurPicturePtr)->pBottomMvColBuf =
                     *(u8 **)(*(long *)(lVar20 + 8) + 0x10);
                ((hCtx->frmBufInf).pCurPicturePtr)->phyBottomMvColBuf =
                     *(size_addr *)(*(long *)(lVar20 + 8) + 0x18);
                *(H264PicInfo **)(*(long *)(lVar20 + 8) + 0x28) = (hCtx->frmBufInf).pCurPicturePtr;
                *(u32 *)(*(long *)(lVar20 + 8) + 0x24) = hCtx->nCurFrmNum;
                if (0x7ffffffe < hCtx->nCurFrmNum) {
                  for (i = 0; i < hCtx->nH264MvBufNum; i = i + 1) {
                    if ((hCtx->pH264MvBufInf[i].pH264MvBufManager)->nCalculateNum != 0xffffffff) {
                      (hCtx->pH264MvBufInf[i].pH264MvBufManager)->nCalculateNum =
                           (hCtx->pH264MvBufInf[i].pH264MvBufManager)->nCalculateNum + 0x80000100;
                    }
                  }
                }
              }
              hCtx->nCurSliceNum = hCtx->nCurSliceNum + 1;
              sVar13 = 0;
            }
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 5) {
            printf("%s: %s <%s:%u>: the ppsId is %d, larger than 256\n\n",_abort,"cedarc",
                   "H264DecodeSliceHeader",0x85e,uVar15);
          }
          if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
            ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
          }
          sVar13 = 0xfb;
        }
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: the slice type is invalid\n\n",_abort,"cedarc",
               "H264DecodeSliceHeader",0x833);
      }
      if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
        ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
      }
      sVar13 = 0xfb;
    }
  }
  else {
    sVar13 = 0xfc;
  }
  return sVar13;
}

