// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、Vc1DecPicLayerReadAdvancedPicture 的调用。
// rea decompile_all
// name: Vc1DecPicLayerUnpackFieldPictureLayer
// address: 0x1079f0
// body: available
// range: 0x1079f0-0x107dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Vc1Result Vc1DecPicLayerUnpackFieldPictureLayer(Vc1DecodeInfo *pVc1Dec)

{
  Vc1DecPosition *pPos;
  Vc1Result VVar1;
  u32 uVar2;
  void *pvVar3;
  Vc1ReferencePicture *pVVar4;
  Vc1DecodeInfo *pVc1Dec_local;
  Vc1ReferencePicture *pRef;
  Vc1ReferencePicture *pRef_1;
  Vc1Result eResult;
  size_addr vc1RegisterAddr;
  Vc1DecPosition *pPosition;
  
  pPos = &pVc1Dec->sPosition;
  pvVar3 = CdcVeGetGroupRegAddr(pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf,3);
  (pVc1Dec->sPosition).BottomField = '\0';
  if (((pVc1Dec->sPosition).ePictureFormat != vc1_ProgressiveFrame) &&
     ((pVc1Dec->sPosition).BottomField = (pVc1Dec->sPosition).SecondField,
     (pVc1Dec->sPicParams).TopFieldFirst == '\0')) {
    (pVc1Dec->sPosition).BottomField = '\x01' - (pVc1Dec->sPosition).SecondField;
  }
  pPos->ePictureType =
       (pVc1Dec->sPicParams).ePictureType[(int)(uint)(pVc1Dec->sPosition).SecondField];
  if ((pVc1Dec->sSeqParams).eProfile == vc1_ProfileAdvanced) {
    pVc1Dec->BitplaneCodingUsed = '\0';
    vc1_pic_ctrl_reg04.bitpl_coding_used = 0;
    VVar1 = Vc1DecPicLayerReadAdvancedPicture(pVc1Dec);
    if (VVar1 != vc1_ResultOK) {
      return VVar1;
    }
  }
  if (((pVc1Dec->RefsCount < 2) && (pPos->ePictureType < VC1_PIC_TYPE_B)) &&
     ((pVc1Dec->sPosition).SecondField == '\0')) {
    pVc1Dec->RefsCount = pVc1Dec->RefsCount + 1;
  }
  if ((pPos->ePictureType < VC1_PIC_TYPE_B) || (pPos->ePictureType == VC1_PIC_TYPE_SKIP)) {
    if ((pVc1Dec->sPosition).SecondField == '\0') {
      pVVar4 = (pVc1Dec->sPosition).pReferenceOld;
      (pVc1Dec->sPosition).pReferenceOld = (pVc1Dec->sPosition).pReferenceNew;
      (pVc1Dec->sPosition).pReferenceNew = pVVar4;
      pVVar4->Valid = '\x01';
      pVVar4->BrokenLink = '\0';
      pVVar4->PsF = '\0';
      pVVar4->RangeYScale = (pVc1Dec->sPosition).RangeYScale;
      pVVar4->RangeUVScale = (pVc1Dec->sPosition).RangeUVScale;
      pVVar4->ePictureFormat = (pVc1Dec->sPosition).ePictureFormat;
      pVVar4->ePictureType[0] = (pVc1Dec->sPicParams).ePictureType[0];
      pVVar4->ePictureType[1] = (pVc1Dec->sPicParams).ePictureType[1];
    }
    else {
      ((pVc1Dec->sPosition).pReferenceOld)->ePictureType[1] = pPos->ePictureType;
    }
  }
  if ((pVc1Dec->sSeqParams).eProfile != vc1_ProfileAdvanced) {
    if ((pPos->ePictureType == VC1_PIC_TYPE_I) || (pPos->ePictureType == VC1_PIC_TYPE_BI)) {
      (pVc1Dec->sPicParams).RndCtrl = '\x01';
    }
    else if (pPos->ePictureType == VC1_PIC_TYPE_P) {
      (pVc1Dec->sPicParams).RndCtrl = '\x01' - (pVc1Dec->sPicParams).RndCtrl;
    }
    else if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Rounding control same as previous for B frames.\n",_GetBufferSize,
             "cedarc","Vc1DecPicLayerUnpackFieldPictureLayer",0x807);
    }
  }
  if ((pVc1Dec->sPosition).ePictureFormat != vc1_ProgressiveFrame) {
    Vc1DecPicLayerInitScaleMV(pPos);
  }
  if (pPos->ePictureType != VC1_PIC_TYPE_SKIP) {
    if ((((pVc1Dec->enRotation == '\x01') || (pVc1Dec->enScale == '\x01')) ||
        (pVc1Dec->bYv12OutFlag == '\x01')) || (pVc1Dec->bNv21OutFlag == '\x01')) {
      if (pPos->ePictureType < VC1_PIC_TYPE_B) {
        (pVc1Dec->frmBufInfo).curFrm = (pVc1Dec->frmBufInfo).forRefFrm;
      }
      else {
        (pVc1Dec->frmBufInfo).curFrm = (pVc1Dec->frmBufInfo).curRSFrm;
      }
    }
    Vc1SetPictureInfoDecode(pVc1Dec);
    *(undefined4 *)((long)pvVar3 + 0x28) = 8;
    CdcVeWaitInterrupt(pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf);
    uVar2 = Vc1VeInterruptResult();
    pVc1Dec->decode_result = uVar2;
  }
  return vc1_ResultOK;
}

