// 功能：功能未能确认；可见对 Vc1HwGetBits、Vc1DecBitGetVLC 的调用。
// rea decompile_all
// name: Vc1DecPicLayerSimpleMainProfile
// address: 0x105a24
// body: available
// range: 0x105a24-0x106243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Vc1Result Vc1DecPicLayerSimpleMainProfile(Vc1DecodeInfo *pVc1Dec)

{
  Vc1SequenceLayerInfo *pSeqParams_00;
  u8 uVar1;
  bool bVar2;
  uint uVar3;
  u32 uVar4;
  Vc1Result VVar5;
  Vc1MVRange VVar6;
  Vc1PictureRes VVar7;
  Vc1DecodeInfo *pVc1Dec_local;
  Vc1Result eResult;
  int Scale;
  Vc1DecPosition *pPosition;
  Vc1SequenceLayerInfo *pSeqParams;
  Vc1PictureLayerInfo *pParams;
  u32 Value;
  
  pSeqParams_00 = &pVc1Dec->sSeqParams;
  pVc1Dec->BitplaneCodingUsed = '\0';
  vc1_pic_ctrl_reg04.bitpl_coding_used = 0;
  if ((pVc1Dec->sSeqParams).FrameInterpolationFlag == '\x01') {
    uVar3 = Vc1HwGetBits(1);
    (pVc1Dec->sPicParams).FrameInterpolationHint = (u8)uVar3;
  }
  else {
    (pVc1Dec->sPicParams).FrameInterpolationHint = '\0';
  }
  if ((pSeqParams_00->eProfile == vc1_ProfileSimple) || (pSeqParams_00->eProfile == vc1_ProfileMain)
     ) {
    Vc1HwGetBits(2);
  }
  if ((pVc1Dec->sSeqParams).RangeRedFlag == '\x01') {
    uVar3 = Vc1HwGetBits(1);
    uVar1 = ((char)uVar3 + '\x01') * '\b';
    (pVc1Dec->sPosition).RangeYScale = uVar1;
    (pVc1Dec->sPosition).RangeUVScale = uVar1;
  }
  else {
    (pVc1Dec->sPosition).RangeYScale = '\b';
    (pVc1Dec->sPosition).RangeUVScale = '\b';
  }
  uVar3 = Vc1HwGetBits(1);
  if (uVar3 == 1) {
    (pVc1Dec->sPicParams).ePictureType[0] = VC1_PIC_TYPE_P;
  }
  else if ((pVc1Dec->sSeqParams).MaxBFrames == '\0') {
    (pVc1Dec->sPicParams).ePictureType[0] = VC1_PIC_TYPE_I;
  }
  else {
    uVar3 = Vc1HwGetBits(1);
    if (uVar3 == 0) {
      (pVc1Dec->sPicParams).ePictureType[0] = VC1_PIC_TYPE_B;
    }
    else {
      (pVc1Dec->sPicParams).ePictureType[0] = VC1_PIC_TYPE_I;
    }
  }
  if ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_B) {
    uVar4 = Vc1DecBitGetVLC(vc1DECPIC_B_Fraction_Table);
    (pVc1Dec->sPosition).BFraction = (u8)uVar4;
    if (vc1GENTAB_pBFraction[uVar4].Denominator == '\0') {
      if (vc1GENTAB_pBFraction[uVar4].Numerator == '\x01') {
        return vc1_ResultFatal;
      }
      if (vc1GENTAB_pBFraction[uVar4].Numerator == '\x02') {
        (pVc1Dec->sPicParams).ePictureType[0] = VC1_PIC_TYPE_BI;
      }
    }
  }
  if (((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_I) ||
     ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_BI)) {
    uVar3 = Vc1HwGetBits(7);
    (pVc1Dec->sPicParams).BufferFullness = (u8)uVar3;
  }
  VVar5 = Vc1DecPicLayerQuantizationParams(&pVc1Dec->sPicParams,pSeqParams_00);
  if (VVar5 == vc1_ResultOK) {
    if ((pVc1Dec->sSeqParams).ExtendedMV == '\0') {
      (pVc1Dec->sPosition).eMVRange = vc1_MVRange64_32;
    }
    else {
      VVar6 = Vc1DecBitGetVLC(vc1DECPIC_Motion_Vector_Range_Table);
      (pVc1Dec->sPosition).eMVRange = VVar6;
    }
    if (((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_I) ||
       ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_P)) {
      if ((pVc1Dec->sSeqParams).MultiResCoding == '\x01') {
        VVar7 = Vc1HwGetBits(2);
        (pVc1Dec->sPosition).ePictureRes = VVar7;
      }
      else {
        (pVc1Dec->sPosition).ePictureRes = vc1_PictureRes1x1;
      }
    }
    Vc1DecPicLayerSetDimensionsInMB(pVc1Dec,&pVc1Dec->sPosition);
    if ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_P) {
      if ((pVc1Dec->sPicParams).PQuant < 0xd) {
        Value = Vc1DecBitGetVLC(vc1DECPIC_P_Picture_High_Rate_Motion_Vector_Mode);
      }
      else {
        Value = Vc1DecBitGetVLC(vc1DECPIC_P_Picture_Low_Rate_Motion_Vector_Mode);
      }
      if (Value == 4) {
        (pVc1Dec->sPicParams).sIC[0].IntensityCompFlag = '\x01';
        if ((pVc1Dec->sPosition).eProfile == vc1_ProfileSimple) {
          return vc1_ResultInvalidPicture;
        }
        if ((pVc1Dec->sPicParams).PQuant < 0xd) {
          Value = Vc1DecBitGetVLC(vc1DECPIC_P_Picture_High_Rate_Motion_Vector_Mode_2);
        }
        else {
          Value = Vc1DecBitGetVLC(vc1DECPIC_P_Picture_Low_Rate_Motion_Vector_Mode_2);
        }
        (pVc1Dec->sPosition).eMVMode = Value;
        uVar3 = Vc1HwGetBits(6);
        (pVc1Dec->sPicParams).sIC[0].LuminanceScale = (u8)uVar3;
        uVar3 = Vc1HwGetBits(6);
        (pVc1Dec->sPicParams).sIC[0].LuminanceShift = (u8)uVar3;
      }
      else {
        (pVc1Dec->sPosition).eMVMode = Value;
        (pVc1Dec->sPicParams).sIC[0].IntensityCompFlag = '\0';
      }
    }
    else if ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_B) {
      uVar3 = Vc1HwGetBits(1);
      if (uVar3 == 0) {
        Value = 0;
      }
      else {
        Value = 2;
      }
      (pVc1Dec->sPosition).eMVMode = Value;
      (pVc1Dec->sPicParams).sIC[0].IntensityCompFlag = '\0';
    }
    if ((((((pVc1Dec->sPicParams).ePictureType[0] != VC1_PIC_TYPE_B) &&
          ((pVc1Dec->sPicParams).ePictureType[0] != VC1_PIC_TYPE_P)) ||
         ((pVc1Dec->sPosition).eMVMode != vc1_MVModeMixedMV)) ||
        (VVar5 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPMotionVectorType,2),
        VVar5 == vc1_ResultOK)) &&
       (((pVc1Dec->sPicParams).ePictureType[0] != VC1_PIC_TYPE_B ||
        (VVar5 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPBFrameDirectMode,4),
        VVar5 == vc1_ResultOK)))) {
      if (((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_B) ||
         ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_P)) {
        VVar5 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPSkipMB,3);
        if (VVar5 != vc1_ResultOK) {
          return VVar5;
        }
        uVar3 = Vc1HwGetBits(2);
        vc1_pic_mv_reg0c =
             (regVC1PICMV)
             ((uint)vc1_pic_mv_reg0c & 0xfffc0000 |
             (uint)vc1_pic_mv_reg0c & 0xffff | (uVar3 & 3) << 0x10);
        uVar3 = Vc1HwGetBits(2);
        vc1_pic_ctrl_reg04 =
             (regVC1PICCTRL)
             ((uint)vc1_pic_ctrl_reg04 & 0xff000000 |
             (uint)vc1_pic_ctrl_reg04 & 0x3fffff | (uVar3 & 3) << 0x16);
        VVar5 = Vc1DecPicLayerVOPDQuantParams(&pVc1Dec->sPicParams,pSeqParams_00);
        if (VVar5 != vc1_ResultOK) {
          return VVar5;
        }
        if ((pVc1Dec->sSeqParams).VSTransform == '\x01') {
          uVar3 = Vc1HwGetBits(1);
          (pVc1Dec->sPicParams).MBTransformTypeFlag = (u8)uVar3;
          if (uVar3 == 1) {
            uVar3 = Vc1HwGetBits(2);
            if (uVar3 == 1) {
              (pVc1Dec->sPicParams).eFrameTransformType = vc1_BlkInter8x4;
            }
            else if (uVar3 == 0) {
              (pVc1Dec->sPicParams).eFrameTransformType = vc1_BlkInter8x8;
            }
            else if (uVar3 == 2) {
              (pVc1Dec->sPicParams).eFrameTransformType = vc1_BlkInter4x8;
            }
            else if (uVar3 == 3) {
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
      }
      else {
        (pVc1Dec->sPicParams).eQuantMode = vc1_QuantModeDefault;
      }
      uVar3 = Vc1HwGetBits(1);
      if (uVar3 == 0) {
        (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex = '\0';
      }
      else {
        uVar3 = Vc1HwGetBits(1);
        if (uVar3 == 0) {
          (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex = '\x01';
        }
        else {
          (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex = '\x02';
        }
      }
      if (((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_I) ||
         ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_BI)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        uVar3 = Vc1HwGetBits(1);
        if (uVar3 == 0) {
          (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex2 = '\0';
        }
        else {
          uVar3 = Vc1HwGetBits(1);
          if (uVar3 == 0) {
            (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex2 = '\x01';
          }
          else {
            (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex2 = '\x02';
          }
        }
      }
      uVar3 = Vc1HwGetBits(1);
      (pVc1Dec->sPicParams).IntraTransformDCTable = (u8)uVar3;
      (pVc1Dec->sPicParams).eConditionalOverlap = vc1_CondOverAll;
      if ((((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_B) ||
          ((pVc1Dec->sPicParams).PQuant < 9)) ||
         ((pVc1Dec->sSeqParams).OverlappedTransformFlag == '\0')) {
        (pVc1Dec->sPicParams).eConditionalOverlap = vc1_CondOverNone;
      }
      VVar5 = vc1_ResultOK;
    }
  }
  return VVar5;
}

