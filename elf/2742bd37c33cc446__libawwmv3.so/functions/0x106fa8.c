// 功能：功能未能确认；可见对 Vc1DecPicLayerQuantizationParams、Vc1HwGetBits 的调用。
// rea decompile_all
// name: Vc1DecPicLayerFieldAdvancedProfilePB
// address: 0x106fa8
// body: available
// range: 0x106fa8-0x10777b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Vc1Result Vc1DecPicLayerFieldAdvancedProfilePB(Vc1DecodeInfo *pVc1Dec)

{
  Vc1PictureLayerInfo *pParams_00;
  Vc1DecPosition *pPosition_00;
  Vc1Result VVar1;
  Vc1PostProcessing VVar2;
  u32 uVar3;
  uint uVar4;
  Vc1MVRange VVar5;
  Vc1DecodeInfo *pVc1Dec_local;
  s32 Value;
  Vc1Result eResult;
  Vc1DecPosition *pPosition;
  Vc1SequenceLayerInfo *pSeqParams;
  Vc1PictureLayerInfo *pParams;
  
  pParams_00 = &pVc1Dec->sPicParams;
  pPosition_00 = &pVc1Dec->sPosition;
  VVar1 = Vc1DecPicLayerQuantizationParams(pParams_00,&pVc1Dec->sSeqParams);
  if (VVar1 != vc1_ResultOK) {
    return VVar1;
  }
  if ((pVc1Dec->sSeqParams).PostProcessingFlag == '\x01') {
    VVar2 = Vc1HwGetBits(2);
    (pVc1Dec->sPicParams).ePostProcessing = VVar2;
  }
  else {
    (pVc1Dec->sPicParams).ePostProcessing = vc1_PostProcessingNone;
  }
  if (((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedFrame) &&
     ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_B)) {
    uVar3 = Vc1DecBitGetVLC(vc1DECPIC_B_Fraction_Table);
    (pVc1Dec->sPosition).BFraction = (u8)uVar3;
    if (vc1GENTAB_pBFraction[(int)uVar3].Denominator == '\0') {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mUnpackPictureLayerAdvanced(): Invalid BFRACTION - %d\n\x1b[0m\n"
               ,_FbmDestroy,"cedarc","Vc1DecPicLayerFieldAdvancedProfilePB",0x60f,(ulong)uVar3);
      }
      return vc1_ResultFatal;
    }
  }
  if ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField) {
    if (pParams_00->ePictureType[(int)(uint)(pVc1Dec->sPosition).SecondField] == VC1_PIC_TYPE_P) {
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sPosition).NumRef = (u8)uVar4;
      if (uVar4 == 0) {
        uVar4 = Vc1HwGetBits(1);
        (pVc1Dec->sPosition).RefField = (u8)uVar4;
      }
    }
    else if (pParams_00->ePictureType[(int)(uint)(pVc1Dec->sPosition).SecondField] == VC1_PIC_TYPE_B
            ) {
      (pVc1Dec->sPosition).NumRef = '\x01';
    }
    else {
      (pVc1Dec->sPosition).NumRef = '\0';
    }
  }
  else {
    (pVc1Dec->sPosition).NumRef = '\0';
    (pVc1Dec->sPosition).RefField = '\0';
  }
  if ((pVc1Dec->sSeqParams).ExtendedMV == '\x01') {
    VVar5 = Vc1DecBitGetVLC(vc1DECPIC_Motion_Vector_Range_Table);
    (pVc1Dec->sPosition).eMVRange = VVar5;
  }
  else {
    (pVc1Dec->sPosition).eMVRange = vc1_MVRange64_32;
  }
  (pVc1Dec->sPicParams).ExtendHorizDMVRange = '\0';
  (pVc1Dec->sPicParams).ExtendVertDMVRange = '\0';
  if ((pVc1Dec->sSeqParams).ExtendedDMV == '\x01') {
    uVar3 = Vc1DecBitGetVLC(vc1DECPIC_Differential_Motion_Vector_Range_Table);
    if (uVar3 == 1) {
      (pVc1Dec->sPicParams).ExtendVertDMVRange = '\x01';
    }
    else if (1 < (int)uVar3) {
      if (uVar3 == 2) {
        (pVc1Dec->sPicParams).ExtendHorizDMVRange = '\x01';
      }
      else if (uVar3 == 3) {
        (pVc1Dec->sPicParams).ExtendHorizDMVRange = '\x01';
        (pVc1Dec->sPicParams).ExtendVertDMVRange = '\x01';
      }
    }
  }
  if ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedField) {
    VVar1 = Vc1DecPicLayerInterlaceMVModeParams(pParams_00,pPosition_00);
    if (VVar1 != vc1_ResultOK) {
      return VVar1;
    }
  }
  else {
    if (pPosition_00->ePictureType == VC1_PIC_TYPE_P) {
      uVar4 = Vc1HwGetBits(1);
      if (uVar4 == 1) {
        (pVc1Dec->sPosition).eMVMode = vc1_MVModeMixedMV;
      }
      else {
        (pVc1Dec->sPosition).eMVMode = vc1_MVMode1MV;
      }
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sPicParams).sIC[0].IntensityCompFlag = (u8)uVar4;
      if (uVar4 == 1) {
        uVar4 = Vc1HwGetBits(6);
        (pVc1Dec->sPicParams).sIC[0].LuminanceScale = (u8)uVar4;
        uVar4 = Vc1HwGetBits(6);
        (pVc1Dec->sPicParams).sIC[0].LuminanceShift = (u8)uVar4;
      }
    }
    else {
      uVar4 = Vc1HwGetBits(1);
      if ((uVar4 == 1) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: INTCOMP is not FALSE\n\n",_GetBufferSize,"cedarc",
               "Vc1DecPicLayerFieldAdvancedProfilePB",0x688);
      }
      (pVc1Dec->sPosition).eMVMode = vc1_MVMode1MV;
      (pVc1Dec->sPicParams).sIC[0].IntensityCompFlag = '\0';
    }
    if ((pPosition_00->ePictureType == VC1_PIC_TYPE_B) &&
       (VVar1 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPBFrameDirectMode,4),
       VVar1 != vc1_ResultOK)) {
      return VVar1;
    }
    VVar1 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPSkipMB,3);
    if (VVar1 != vc1_ResultOK) {
      return VVar1;
    }
  }
  if ((((pVc1Dec->sPosition).ePictureFormat != vc1_InterlacedField) ||
      (pPosition_00->ePictureType != VC1_PIC_TYPE_B)) ||
     (VVar1 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPForwardMB,6),
     VVar1 == vc1_ResultOK)) {
    if ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedFrame) {
      uVar4 = Vc1HwGetBits(2);
      (pVc1Dec->sPicParams).MBModeTableIndex = uVar4;
    }
    else {
      uVar4 = Vc1HwGetBits(3);
      (pVc1Dec->sPicParams).MBModeTableIndex = uVar4;
    }
    if ((pVc1Dec->sPosition).NumRef == '\0') {
      uVar4 = Vc1HwGetBits(2);
      (pVc1Dec->sPicParams).iMvTableIndex = uVar4;
    }
    else {
      uVar4 = Vc1HwGetBits(3);
      (pVc1Dec->sPicParams).iMvTableIndex = uVar4;
    }
    uVar4 = Vc1HwGetBits(3);
    (pVc1Dec->sPicParams).iCbpTableIndex = uVar4;
    if ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedFrame) {
      uVar4 = Vc1HwGetBits(2);
      (pVc1Dec->sPicParams).MV2BPTableIndex = uVar4;
    }
    else {
      (pVc1Dec->sPicParams).MV2BPTableIndex = 0;
      (pVc1Dec->sPicParams).pMB2MVBlockPatternTable = (Vc1DecVlcCode *)0x0;
    }
    if (((pVc1Dec->sPosition).eMVMode == vc1_MVModeMixedMV) ||
       ((pPosition_00->ePictureType == VC1_PIC_TYPE_B &&
        ((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedFrame)))) {
      uVar4 = Vc1HwGetBits(2);
      (pVc1Dec->sPicParams).MV4BPTableIndex = uVar4;
    }
    else {
      (pVc1Dec->sPicParams).pMB4MVBlockPatternTable = (Vc1DecVlcCode *)0x0;
      (pVc1Dec->sPicParams).MV4BPTableIndex = 0;
    }
    VVar1 = Vc1DecPicLayerVOPDQuantParams(pParams_00,&pVc1Dec->sSeqParams);
    if (VVar1 == vc1_ResultOK) {
      if ((pVc1Dec->sSeqParams).VSTransform == '\x01') {
        uVar4 = Vc1HwGetBits(1);
        (pVc1Dec->sPicParams).MBTransformTypeFlag = (u8)uVar4;
        if (uVar4 == 1) {
          uVar4 = Vc1HwGetBits(2);
          if (uVar4 == 1) {
            (pVc1Dec->sPicParams).eFrameTransformType = vc1_BlkInter8x4;
          }
          else if ((int)uVar4 < 2) {
            if (uVar4 == 0) {
              (pVc1Dec->sPicParams).eFrameTransformType = vc1_BlkInter8x8;
            }
          }
          else if (uVar4 == 2) {
            (pVc1Dec->sPicParams).eFrameTransformType = vc1_BlkInter4x8;
          }
          else if (uVar4 == 3) {
            (pVc1Dec->sPicParams).eFrameTransformType = vc1_BlkInter4x4;
          }
        }
        else {
          (pVc1Dec->sPicParams).eFrameTransformType = vc1_BlkInterAny;
        }
      }
      else {
        (pVc1Dec->sPicParams).eFrameTransformType = vc1_BlkInter8x8;
      }
      uVar4 = Vc1HwGetBits(1);
      if (uVar4 == 0) {
        (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex = '\0';
      }
      else {
        uVar4 = Vc1HwGetBits(1);
        if (uVar4 == 0) {
          (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex = '\x01';
        }
        else {
          (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex = '\x02';
        }
      }
      uVar4 = Vc1HwGetBits(1);
      (pVc1Dec->sPicParams).IntraTransformDCTable = (u8)uVar4;
      if ((pVc1Dec->sPicParams).PQuant < 9) {
        (pVc1Dec->sPicParams).eConditionalOverlap = vc1_CondOverNone;
      }
      else if ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_B) {
        (pVc1Dec->sPicParams).eConditionalOverlap = vc1_CondOverNone;
      }
      else {
        (pVc1Dec->sPicParams).eConditionalOverlap =
             (uint)(pVc1Dec->sSeqParams).OverlappedTransformFlag;
      }
      VVar1 = vc1_ResultOK;
    }
  }
  return VVar1;
}

