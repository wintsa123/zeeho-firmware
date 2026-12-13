// 功能：功能未能确认；可见对 Vc1DecPicLayerQuantizationParams、Vc1HwGetBits 的调用。
// rea decompile_all
// name: Vc1DecPicLayerAdvancedProfilePB
// address: 0x106840
// body: available
// range: 0x106840-0x106ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Vc1Result Vc1DecPicLayerAdvancedProfilePB(Vc1DecodeInfo *pVc1Dec)

{
  Vc1Result VVar1;
  Vc1PostProcessing VVar2;
  Vc1MVRange VVar3;
  uint uVar4;
  Vc1DecodeInfo *pVc1Dec_local;
  Vc1Result eResult;
  Vc1DecPosition *pPosition;
  Vc1SequenceLayerInfo *pSeqParams;
  Vc1PictureLayerInfo *pParams;
  s32 Value;
  
  VVar1 = Vc1DecPicLayerQuantizationParams(&pVc1Dec->sPicParams,&pVc1Dec->sSeqParams);
  if (VVar1 == vc1_ResultOK) {
    if ((pVc1Dec->sSeqParams).PostProcessingFlag == '\x01') {
      VVar2 = Vc1HwGetBits(2);
      (pVc1Dec->sPicParams).ePostProcessing = VVar2;
    }
    else {
      (pVc1Dec->sPicParams).ePostProcessing = vc1_PostProcessingNone;
    }
    if ((pVc1Dec->sSeqParams).ExtendedMV == '\x01') {
      VVar3 = Vc1DecBitGetVLC(vc1DECPIC_Motion_Vector_Range_Table);
      (pVc1Dec->sPosition).eMVRange = VVar3;
    }
    else {
      (pVc1Dec->sPosition).eMVRange = vc1_MVRange64_32;
    }
    if ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_P) {
      if ((pVc1Dec->sPicParams).PQuant < 0xd) {
        Value = Vc1DecBitGetVLC(vc1DECPIC_P_Picture_High_Rate_Motion_Vector_Mode);
      }
      else {
        Value = Vc1DecBitGetVLC(vc1DECPIC_P_Picture_Low_Rate_Motion_Vector_Mode);
      }
    }
    else {
      uVar4 = Vc1HwGetBits(1);
      if (uVar4 == 0) {
        Value = 0;
      }
      else {
        Value = 2;
      }
    }
    if (Value == 4) {
      (pVc1Dec->sPicParams).sIC[0].IntensityCompFlag = '\x01';
      if ((pVc1Dec->sPicParams).PQuant < 0xd) {
        Value = Vc1DecBitGetVLC(vc1DECPIC_P_Picture_High_Rate_Motion_Vector_Mode_2);
      }
      else {
        Value = Vc1DecBitGetVLC(vc1DECPIC_P_Picture_Low_Rate_Motion_Vector_Mode_2);
      }
      (pVc1Dec->sPosition).eMVMode = Value;
      uVar4 = Vc1HwGetBits(6);
      (pVc1Dec->sPicParams).sIC[0].LuminanceScale = (u8)uVar4;
      uVar4 = Vc1HwGetBits(6);
      (pVc1Dec->sPicParams).sIC[0].LuminanceShift = (u8)uVar4;
    }
    else {
      (pVc1Dec->sPosition).eMVMode = Value;
      (pVc1Dec->sPicParams).sIC[0].IntensityCompFlag = '\0';
    }
    if (((((pVc1Dec->sPosition).eMVMode != vc1_MVModeMixedMV) ||
         (VVar1 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPMotionVectorType,2),
         VVar1 == vc1_ResultOK)) &&
        (((pVc1Dec->sPicParams).ePictureType[0] != VC1_PIC_TYPE_B ||
         (VVar1 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPBFrameDirectMode,4),
         VVar1 == vc1_ResultOK)))) &&
       (VVar1 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPSkipMB,3),
       VVar1 == vc1_ResultOK)) {
      uVar4 = Vc1HwGetBits(2);
      vc1_pic_mv_reg0c =
           (regVC1PICMV)
           ((uint)vc1_pic_mv_reg0c & 0xfffc0000 |
           (uint)vc1_pic_mv_reg0c & 0xffff | (uVar4 & 3) << 0x10);
      uVar4 = Vc1HwGetBits(2);
      vc1_pic_ctrl_reg04 =
           (regVC1PICCTRL)
           ((uint)vc1_pic_ctrl_reg04 & 0xff000000 |
           (uint)vc1_pic_ctrl_reg04 & 0x3fffff | (uVar4 & 3) << 0x16);
      VVar1 = Vc1DecPicLayerVOPDQuantParams(&pVc1Dec->sPicParams,&pVc1Dec->sSeqParams);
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
  }
  return VVar1;
}

