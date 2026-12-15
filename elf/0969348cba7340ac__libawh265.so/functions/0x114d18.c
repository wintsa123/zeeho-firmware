// 功能：功能未能确认；可见对 HevcGetNBitsNormal、HevcGetOneBitNormal 的调用。
// rea decompile_all
// name: HevcParsePTL
// address: 0x114d18
// body: available
// range: 0x114d18-0x11545b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcParsePTL(HevcContex *pHevcDec,HevcPTL *pPTL,s32 nVpsMaxSubLayers)

{
  GetBitContext *gb;
  u32 uVar1;
  s32 nVpsMaxSubLayers_local;
  HevcPTL *pPTL_local;
  HevcContex *pHevcDec_local;
  GetBitContext *pGb;
  s32 j;
  s32 i;
  
  gb = &pHevcDec->getBit;
  uVar1 = HevcGetNBitsNormal(gb,2);
  (pPTL->GeneralPtl).nProfileSpace = (u8)uVar1;
  uVar1 = HevcGetOneBitNormal(gb);
  (pPTL->GeneralPtl).bTierFlag = (u8)uVar1;
  uVar1 = HevcGetNBitsNormal(gb,5);
  (pPTL->GeneralPtl).nProfileIdc = (u8)uVar1;
  if ((pPTL->GeneralPtl).nProfileIdc == '\x01') {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: h265 stream type: 8 bit. before = %d\n",_cdc_malloc,"cedarc",
             "HevcParsePTL",0x10a,pHevcDec->b10BitStreamFlag);
    }
    if (pHevcDec->b10BitStreamFlag == 1) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *** from 10bit to 8bit, call back size change\n",___gmon_start__,
               "cedarc","HevcParsePTL",0x10d);
      }
      pHevcDec->b10BitStreamFlag = 0;
      return 0x21;
    }
    pHevcDec->b10BitStreamFlag = 0;
  }
  else if ((pPTL->GeneralPtl).nProfileIdc == '\x02') {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: h265 stream type: 10 bit. before = %d\n",_cdc_malloc,"cedarc",
             "HevcParsePTL",0x116,pHevcDec->b10BitStreamFlag);
    }
    if (pHevcDec->b10BitStreamFlag == 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *** from 8bit to 10bit , call back size change\n",___gmon_start__,
               "cedarc","HevcParsePTL",0x119);
      }
      pHevcDec->b10BitStreamFlag = 1;
      return 0x21;
    }
    pHevcDec->b10BitStreamFlag = 1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  This is HEVC main 10 profile bitstream.\n",_cdc_malloc,"cedarc",
             "HevcParsePTL",0x11e);
    }
  }
  else if ((pPTL->GeneralPtl).nProfileIdc == '\x03') {
    pHevcDec->b10BitStreamFlag = 0;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:  This is HEVC main still picture profile bitstream \n",___gmon_start__
             ,"cedarc","HevcParsePTL",0x124);
    }
  }
  else {
    if ((pPTL->GeneralPtl).nProfileIdc == '\x04') {
      return -1;
    }
    pHevcDec->b10BitStreamFlag = 0;
  }
  for (j = 0; j < 0x20; j = j + 1) {
    uVar1 = HevcGetOneBitNormal(gb);
    (pPTL->GeneralPtl).bProfileCompatibilityFlag[j] = (u8)uVar1;
  }
  uVar1 = HevcGetOneBitNormal(gb);
  (pPTL->GeneralPtl).bProgressiveSourceFlag = (u8)uVar1;
  uVar1 = HevcGetOneBitNormal(gb);
  (pPTL->GeneralPtl).bInterlacedSourceFlag = (u8)uVar1;
  uVar1 = HevcGetOneBitNormal(gb);
  (pPTL->GeneralPtl).bNonPackedConstraintFlag = (u8)uVar1;
  uVar1 = HevcGetOneBitNormal(gb);
  (pPTL->GeneralPtl).bFrameOnlyConstraintFlag = (u8)uVar1;
  if (((pPTL->GeneralPtl).bFrameOnlyConstraintFlag == '\0') && (_GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>:  pPTL->GeneralPtl.bFrameOnlyConstraintFlag: %d \n",_cdc_malloc,"cedarc",
           "HevcParsePTL",0x13f,(uint)(pPTL->GeneralPtl).bFrameOnlyConstraintFlag);
  }
  HevcSkipBitsNormal(gb,0x10);
  HevcSkipBitsNormal(gb,0x10);
  HevcSkipBitsNormal(gb,0xc);
  uVar1 = HevcGetNBitsNormal(gb,8);
  (pPTL->GeneralPtl).nLevelIdc = (u8)uVar1;
  for (i = 0; i < nVpsMaxSubLayers + -1; i = i + 1) {
    uVar1 = HevcGetOneBitNormal(gb);
    pPTL->bSubLayerProfilePresentFlag[i] = (u8)uVar1;
    uVar1 = HevcGetOneBitNormal(gb);
    pPTL->bSubLayerLevelPresentFlag[i] = (u8)uVar1;
  }
  if (0 < nVpsMaxSubLayers + -1) {
    for (i = nVpsMaxSubLayers + -1; i < 8; i = i + 1) {
      HevcSkipBitsNormal(gb,2);
    }
  }
  for (i = 0; i < nVpsMaxSubLayers + -1; i = i + 1) {
    if (pPTL->bSubLayerProfilePresentFlag[i] != '\0') {
      uVar1 = HevcGetNBitsNormal(gb,2);
      pPTL->SubLayerPtl[i].nProfileSpace = (u8)uVar1;
      uVar1 = HevcGetOneBitNormal(gb);
      pPTL->SubLayerPtl[i].bTierFlag = (u8)uVar1;
      uVar1 = HevcGetNBitsNormal(gb,5);
      pPTL->SubLayerPtl[i].nProfileIdc = (u8)uVar1;
      for (j = 0; j < 0x20; j = j + 1) {
        uVar1 = HevcGetOneBitNormal(gb);
        pPTL->SubLayerPtl[i].bProfileCompatibilityFlag[j] = (u8)uVar1;
      }
      uVar1 = HevcGetOneBitNormal(gb);
      pPTL->SubLayerPtl[i].bProgressiveSourceFlag = (u8)uVar1;
      uVar1 = HevcGetOneBitNormal(gb);
      pPTL->SubLayerPtl[i].bInterlacedSourceFlag = (u8)uVar1;
      uVar1 = HevcGetOneBitNormal(gb);
      pPTL->SubLayerPtl[i].bNonPackedConstraintFlag = (u8)uVar1;
      uVar1 = HevcGetOneBitNormal(gb);
      pPTL->SubLayerPtl[i].bFrameOnlyConstraintFlag = (u8)uVar1;
      if ((pPTL->SubLayerPtl[i].bFrameOnlyConstraintFlag == '\0') && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpPTL->SubLayerPtl[%d].bFrameOnlyConstraintFlag: %d\x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcParsePTL",0x169,(ulong)(uint)i,
               (ulong)pPTL->SubLayerPtl[i].bFrameOnlyConstraintFlag);
      }
      HevcSkipBitsNormal(gb,0x10);
      HevcSkipBitsNormal(gb,0x10);
      HevcSkipBitsNormal(gb,0xc);
    }
    if (pPTL->bSubLayerLevelPresentFlag[i] != '\0') {
      uVar1 = HevcGetNBitsNormal(gb,8);
      pPTL->SubLayerPtl[i].nLevelIdc = (u8)uVar1;
    }
  }
  return 0;
}

