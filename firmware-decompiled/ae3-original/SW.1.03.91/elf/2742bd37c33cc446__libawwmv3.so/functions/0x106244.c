// 功能：功能未能确认；可见对 Vc1HwGetBits、Vc1DecBitGetVLC 的调用。
// rea decompile_all
// name: Vc1DecPicLayerAdvancedProfile
// address: 0x106244
// body: available
// range: 0x106244-0x10683f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Vc1Result Vc1DecPicLayerAdvancedProfile(Vc1DecodeInfo *pVc1Dec)

{
  uint uVar1;
  Vc1PictureType VVar2;
  Vc1Result VVar3;
  u32 uVar4;
  Vc1DecodeInfo *pVc1Dec_local;
  Vc1Result eResult;
  s32 Value;
  Vc1PictureLayerInfo *pParams;
  Vc1SequenceLayerInfo *pSeqParams;
  Vc1DecPosition *pPosition;
  int Count;
  
  pVc1Dec->frame_num_g = pVc1Dec->frame_num_g + 1;
  if ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField) {
    uVar1 = Vc1HwGetBits(3);
    (pVc1Dec->sPicParams).ePictureType[0] = vc1DECPIC_Field_Type_Table[(int)uVar1].FirstField;
    (pVc1Dec->sPicParams).ePictureType[1] = vc1DECPIC_Field_Type_Table[(int)uVar1].SecondField;
  }
  else {
    VVar2 = Vc1DecBitGetVLC(vc1DECPIC_Picture_Type_Table);
    (pVc1Dec->sPicParams).ePictureType[0] = VVar2;
    (pVc1Dec->sPicParams).ePictureType[1] = VVar2;
    if (((pVc1Dec->dropBframe != 0) && ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_B)) &&
       (((4 < pVc1Dec->frame_num_g - pVc1Dec->frame_num_last_droped && (pVc1Dec->dropBframe == 1))
        || ((2 < pVc1Dec->frame_num_g - pVc1Dec->frame_num_last_droped && (1 < pVc1Dec->dropBframe))
           )))) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: dropframe: %d\n\n",_GetBufferSize,"cedarc",
               "Vc1DecPicLayerAdvancedProfile",0x3c7,pVc1Dec->frame_num_g);
      }
      pVc1Dec->frame_num_last_droped = pVc1Dec->frame_num_g;
      (pVc1Dec->sPicParams).ePictureType[0] = VC1_PIC_TYPE_B_DROP;
      (pVc1Dec->sPosition).ePictureType = VC1_PIC_TYPE_B_DROP;
      return vc1_ResultOK;
    }
  }
  if ((pVc1Dec->seektoI == 0) || ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_I)) {
    if (((pVc1Dec->sPicParams).ePictureType[0] != VC1_PIC_TYPE_SKIP) &&
       ((pVc1Dec->sSeqParams).FrameCounterFlag == '\x01')) {
      uVar1 = Vc1HwGetBits(8);
      (pVc1Dec->sPicParams).TemporalRefFrameCounter = (u8)uVar1;
    }
    if (((pVc1Dec->sSeqParams).Interlace == '\x01') && ((pVc1Dec->sSeqParams).PsF == '\0')) {
      if ((pVc1Dec->sSeqParams).PullDownFlag == '\x01') {
        uVar1 = Vc1HwGetBits(1);
        (pVc1Dec->sPicParams).TopFieldFirst = (u8)uVar1;
        uVar1 = Vc1HwGetBits(1);
        (pVc1Dec->sPicParams).RepeatFirstField = (u8)uVar1;
      }
      else {
        (pVc1Dec->sPicParams).TopFieldFirst = '\x01';
        (pVc1Dec->sPicParams).RepeatFirstField = '\0';
      }
    }
    else if ((pVc1Dec->sSeqParams).PullDownFlag == '\x01') {
      uVar1 = Vc1HwGetBits(2);
      (pVc1Dec->sPicParams).RepeatFrameCount = (u8)uVar1;
    }
    else {
      (pVc1Dec->sPicParams).RepeatFrameCount = '\0';
    }
    if ((pVc1Dec->sSeqParams).PanScanFlag == '\x01') {
      VVar3 = Vc1DecPicLayerPanScanParams(&pVc1Dec->sSeqParams,&pVc1Dec->sPicParams);
      if (VVar3 != vc1_ResultOK) {
        return VVar3;
      }
    }
    else {
      (pVc1Dec->sSeqParams).NumPanScanWin = '\0';
    }
    if ((pVc1Dec->sPicParams).ePictureType[0] != VC1_PIC_TYPE_SKIP) {
      uVar1 = Vc1HwGetBits(1);
      (pVc1Dec->sPicParams).RndCtrl = (u8)uVar1;
      if (((((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_I) ||
           ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_BI)) && (uVar1 != 0)) &&
         (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: RNDCTRL Should be 0 For I,BI Frames in Advanced Profile.\n",
               _GetBufferSize,"cedarc","Vc1DecPicLayerAdvancedProfile",0x41d);
      }
      if ((pVc1Dec->sSeqParams).Interlace == '\x01') {
        uVar1 = Vc1HwGetBits(1);
        (pVc1Dec->sPicParams).UVSampleMode = (u8)uVar1;
      }
      else {
        (pVc1Dec->sPicParams).UVSampleMode = '\0';
      }
      if (((pVc1Dec->sSeqParams).FrameInterpolationFlag == '\x01') &&
         ((pVc1Dec->sPosition).ePictureFormat == vc1_ProgressiveFrame)) {
        uVar1 = Vc1HwGetBits(1);
        (pVc1Dec->sPicParams).FrameInterpolationHint = (u8)uVar1;
      }
      else {
        (pVc1Dec->sPicParams).FrameInterpolationHint = '\0';
      }
      if (((pVc1Dec->sPosition).ePictureFormat != vc1_InterlacedFrame) &&
         (((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_B ||
          (((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField &&
           ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_BI)))))) {
        uVar4 = Vc1DecBitGetVLC(vc1DECPIC_B_Fraction_Table);
        (pVc1Dec->sPosition).BFraction = (u8)uVar4;
        if (vc1GENTAB_pBFraction[(int)uVar4].Denominator == '\0') {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mUnpackPictureLayerAdvanced(): Invalid BFRACTION.\x1b[0m\n"
                   ,_FbmDestroy,"cedarc","Vc1DecPicLayerAdvancedProfile",0x442);
          }
          return vc1_ResultFatal;
        }
      }
      if ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField) {
        if ((pVc1Dec->sSeqParams).RefDistFlag == '\x01') {
          if (((pVc1Dec->sPicParams).ePictureType[0] < VC1_PIC_TYPE_B) ||
             ((pVc1Dec->sPicParams).ePictureType[1] < VC1_PIC_TYPE_B)) {
            uVar1 = Vc1HwGetBits(2);
            if ((int)uVar1 < 3) {
              ((pVc1Dec->sPosition).pReferenceOld)->RefDist = (u8)uVar1;
            }
            else {
              Count = 2;
              do {
                uVar1 = Vc1HwGetBits(1);
                Count = Count + 1;
              } while (uVar1 == 1);
              ((pVc1Dec->sPosition).pReferenceOld)->RefDist = (u8)Count;
            }
          }
        }
        else {
          ((pVc1Dec->sPosition).pReferenceOld)->RefDist = '\0';
        }
      }
      else {
        ((pVc1Dec->sPosition).pReferenceOld)->RefDist = '\0';
      }
    }
  }
  else {
    (pVc1Dec->sPicParams).ePictureType[0] = VC1_PIC_TYPE_B_DROP;
    pVc1Dec->FieldCount = 1;
  }
  return vc1_ResultOK;
}

