// 功能：功能未能确认；可见对 Vc1DecPicLayerQuantizationParams、Vc1HwGetBits 的调用。
// rea decompile_all
// name: Vc1DecPicLayerFieldAdvancedProfile
// address: 0x106ce8
// body: available
// range: 0x106ce8-0x106fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Vc1Result Vc1DecPicLayerFieldAdvancedProfile(Vc1DecodeInfo *pVc1Dec)

{
  bool bVar1;
  Vc1Result VVar2;
  Vc1PostProcessing VVar3;
  Vc1CondOver VVar4;
  uint uVar5;
  Vc1DecodeInfo *pVc1Dec_local;
  s32 Value;
  Vc1Result eResult;
  Vc1DecPosition *pPosition;
  Vc1SequenceLayerInfo *pSeqParams;
  Vc1PictureLayerInfo *pParams;
  
  (pVc1Dec->sPosition).eMVRange = vc1_MVRange64_32;
  VVar2 = Vc1DecPicLayerQuantizationParams(&pVc1Dec->sPicParams,&pVc1Dec->sSeqParams);
  if (VVar2 == vc1_ResultOK) {
    if ((pVc1Dec->sSeqParams).PostProcessingFlag == '\x01') {
      VVar3 = Vc1HwGetBits(2);
      (pVc1Dec->sPicParams).ePostProcessing = VVar3;
    }
    else {
      (pVc1Dec->sPicParams).ePostProcessing = vc1_PostProcessingNone;
    }
    if (((pVc1Dec->sPosition).ePictureFormat == vc1_InterlacedFrame) &&
       (VVar2 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPFieldTX,5),
       VVar2 != vc1_ResultOK)) {
      return VVar2;
    }
    if (((pVc1Dec->sPosition).ePictureType == VC1_PIC_TYPE_I) ||
       ((pVc1Dec->sPosition).ePictureType == VC1_PIC_TYPE_BI)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) &&
       (VVar2 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPPredictAC,0),
       VVar2 != vc1_ResultOK)) {
      return VVar2;
    }
    if ((pVc1Dec->sSeqParams).OverlappedTransformFlag == '\x01') {
      if ((pVc1Dec->sPicParams).PQuant < 9) {
        VVar4 = Vc1DecBitGetVLC(vc1DECPIC_Conditional_Overlap_Table);
        (pVc1Dec->sPicParams).eConditionalOverlap = VVar4;
        if ((VVar4 == vc1_CondOverSome) &&
           (VVar2 = Vc1DecBitPlaneReadBitplane(pVc1Dec,&(pVc1Dec->sPicParams).sBPOverflags,1),
           VVar2 != vc1_ResultOK)) {
          return VVar2;
        }
      }
      else {
        (pVc1Dec->sPicParams).eConditionalOverlap = vc1_CondOverAll;
      }
    }
    else {
      (pVc1Dec->sPicParams).eConditionalOverlap = vc1_CondOverNone;
    }
    uVar5 = Vc1HwGetBits(1);
    if (uVar5 == 0) {
      (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex = '\0';
    }
    else {
      uVar5 = Vc1HwGetBits(1);
      if (uVar5 == 0) {
        (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex = '\x01';
      }
      else {
        (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex = '\x02';
      }
    }
    uVar5 = Vc1HwGetBits(1);
    if (uVar5 == 0) {
      (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex2 = '\0';
    }
    else {
      uVar5 = Vc1HwGetBits(1);
      if (uVar5 == 0) {
        (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex2 = '\x01';
      }
      else {
        (pVc1Dec->sPicParams).FrameTransformACCodingSetIndex2 = '\x02';
      }
    }
    uVar5 = Vc1HwGetBits(1);
    (pVc1Dec->sPicParams).IntraTransformDCTable = (u8)uVar5;
    VVar2 = Vc1DecPicLayerVOPDQuantParams(&pVc1Dec->sPicParams,&pVc1Dec->sSeqParams);
    if (VVar2 == vc1_ResultOK) {
      VVar2 = vc1_ResultOK;
    }
  }
  return VVar2;
}

