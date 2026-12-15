// 功能：功能未能确认；可见对 HevcGetOneBitNormal、HevcGetNBitsNormal 的调用。
// rea decompile_all
// name: HevcParseVuiParameters
// address: 0x116098
// body: available
// range: 0x116098-0x11656b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcParseVuiParameters(HevcContex *pHevcDec,HevcSPS *pSps)

{
  GetBitContext *gb;
  u32 uVar1;
  HevcSPS *pSps_local;
  HevcContex *pHevcDec_local;
  s32 nAspectRatioIdc;
  s32 bSarPresent;
  HevcVUI *pVui;
  GetBitContext *pGb;
  
  gb = &pHevcDec->getBit;
  uVar1 = HevcGetOneBitNormal(gb);
  if (uVar1 != 0) {
    uVar1 = HevcGetNBitsNormal(gb,8);
    if (uVar1 == 0xff) {
      uVar1 = HevcGetNBitsNormal(gb,0x10);
      (pSps->vui).Sar.num = uVar1;
      uVar1 = HevcGetNBitsNormal(gb,0x10);
      (pSps->vui).Sar.den = uVar1;
    }
    else {
      (pSps->vui).Sar = HevcVuiSar[(int)uVar1];
    }
  }
  uVar1 = HevcGetOneBitNormal(gb);
  (pSps->vui).bOverscanInfoPresentFlag = (s8)uVar1;
  if ((pSps->vui).bOverscanInfoPresentFlag != '\0') {
    uVar1 = HevcGetOneBitNormal(gb);
    (pSps->vui).bOverScanAppropriteFlag = (s8)uVar1;
  }
  uVar1 = HevcGetOneBitNormal(gb);
  (pSps->vui).bVideoSignalTypePresentFlag = (s8)uVar1;
  if ((pSps->vui).bVideoSignalTypePresentFlag != '\0') {
    uVar1 = HevcGetNBitsNormal(gb,3);
    (pSps->vui).nVideoFormat = uVar1;
    uVar1 = HevcGetOneBitNormal(gb);
    (pSps->vui).bVideoFullRangeFlag = (s8)uVar1;
    uVar1 = HevcGetOneBitNormal(gb);
    (pSps->vui).bColourDescriptionPresentFlag = (u8)uVar1;
    if ((pSps->vui).bColourDescriptionPresentFlag != '\0') {
      uVar1 = HevcGetNBitsNormal(gb,8);
      (pSps->vui).nColourPrimaries = (u8)uVar1;
      uVar1 = HevcGetNBitsNormal(gb,8);
      (pSps->vui).nTransferCharacteristic = (u8)uVar1;
      uVar1 = HevcGetNBitsNormal(gb,8);
      (pSps->vui).nMatrixCoeffs = (u8)uVar1;
    }
  }
  uVar1 = HevcGetOneBitNormal(gb);
  (pSps->vui).bChromaLocInfoPresentFlag = (s8)uVar1;
  if ((pSps->vui).bChromaLocInfoPresentFlag != '\0') {
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).nChromaSampleLocTypeTopField = uVar1;
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).nChromaSampleLocTypeBottomField = uVar1;
  }
  uVar1 = HevcGetOneBitNormal(gb);
  (pSps->vui).bNeutraChromaIndicationFlag = (s8)uVar1;
  uVar1 = HevcGetOneBitNormal(gb);
  (pSps->vui).bFieldSeqFlag = (s8)uVar1;
  uVar1 = HevcGetOneBitNormal(gb);
  (pSps->vui).bFrameFieldInfoPresentFlag = (s8)uVar1;
  uVar1 = HevcGetOneBitNormal(gb);
  (pSps->vui).bDefaultDisplayWindowFlag = (s8)uVar1;
  (pSps->vui).DefDispWin.bOffsetAvailable = (int)(pSps->vui).bDefaultDisplayWindowFlag;
  if ((pSps->vui).bDefaultDisplayWindowFlag != '\0') {
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).DefDispWin.nLeftOffset = uVar1 * 2;
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).DefDispWin.nRightOffset = uVar1 * 2;
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).DefDispWin.nTopOffset = uVar1 * 2;
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).DefDispWin.nBottomOffset = uVar1 * 2;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  picture vui offset. top: %d, bottom: %d, left: %d, right: %d \n",
             _cdc_malloc,"cedarc","HevcParseVuiParameters",0x2be,(pSps->vui).DefDispWin.nTopOffset,
             (pSps->vui).DefDispWin.nBottomOffset,(pSps->vui).DefDispWin.nLeftOffset,
             (pSps->vui).DefDispWin.nRightOffset);
    }
  }
  uVar1 = HevcGetOneBitNormal(gb);
  (pSps->vui).bVuiTimingInfoPresentFlag = (s8)uVar1;
  if ((pSps->vui).bVuiTimingInfoPresentFlag != '\0') {
    uVar1 = HevcGetNBitsLongNormal(gb,0x20);
    (pSps->vui).nVuiNumUnitsInTick = uVar1;
    uVar1 = HevcGetNBitsLongNormal(gb,0x20);
    (pSps->vui).nVuiTimeScale = uVar1;
    uVar1 = HevcGetOneBitNormal(gb);
    (pSps->vui).bVuiPocProportionalToTimingFlag = (s8)uVar1;
    if ((pSps->vui).bVuiPocProportionalToTimingFlag != '\0') {
      uVar1 = HevcGetUeNormal(gb);
      (pSps->vui).nVuiNumTicksPocDiffOneMinus1 = uVar1;
    }
    uVar1 = HevcGetOneBitNormal(gb);
    (pSps->vui).bVuiHrdParametersPresentFlag = (s8)uVar1;
    if ((pSps->vui).bVuiHrdParametersPresentFlag != '\0') {
      HevcParseHRD(pHevcDec,1,pSps->nMaxSubLayers);
    }
  }
  uVar1 = HevcGetOneBitNormal(gb);
  (pSps->vui).bBitStreamRestrictionFlag = (s8)uVar1;
  if ((pSps->vui).bBitStreamRestrictionFlag != '\0') {
    uVar1 = HevcGetOneBitNormal(gb);
    (pSps->vui).bTilesFixedStructureFlag = (s8)uVar1;
    uVar1 = HevcGetOneBitNormal(gb);
    (pSps->vui).bMotionVectorsOverPicBoundariesFlag = (s8)uVar1;
    uVar1 = HevcGetOneBitNormal(gb);
    (pSps->vui).bRestrictedRefPicListsFlag = (s8)uVar1;
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).nMinSpatialSegmentationIdc = uVar1;
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).nMaxBytesPerPicDenom = uVar1;
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).nMaxBitsPerMinCuDenom = uVar1;
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).nLog2MaxMvLengthHorizontal = uVar1;
    uVar1 = HevcGetUeNormal(gb);
    (pSps->vui).nLog2MaxMvLengthVertical = uVar1;
  }
  return;
}

