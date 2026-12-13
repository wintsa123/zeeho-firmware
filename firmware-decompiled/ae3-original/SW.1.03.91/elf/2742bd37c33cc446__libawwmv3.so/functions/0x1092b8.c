// 功能：功能未能确认；可见对 CdcMemPalloc、vc1DecSetMaxSize 的调用。
// rea decompile_all
// name: Vc1DecCtxInit
// address: 0x1092b8
// body: available
// range: 0x1092b8-0x109723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Vc1DecCtxInit(Vc1DecodeInfo *pVc1Dec,s32 pic_width,s32 pic_height)

{
  s32 sVar1;
  Vc1ReferencePicture *pVVar2;
  u8 *puVar3;
  void *pvVar4;
  Vc1ReferencePicture *pVVar5;
  s32 pic_height_local;
  s32 pic_width_local;
  Vc1DecodeInfo *pVc1Dec_local;
  uint32_t i;
  
  pVc1Dec->droptoI = 1;
  pVc1Dec->first_frm_flag = 1;
  pVc1Dec->enDeblocking = '\x01';
  pVc1Dec->mallocFrmBufFlag = '\0';
  (pVc1Dec->vbvInfo).curReleaseStrmIdx = -1;
  (pVc1Dec->vbvInfo).curUpdateStrmIdx = -1;
  (pVc1Dec->vbvInfo).intStrmLen = 0;
  pVc1Dec->FieldCount = 1;
  (pVc1Dec->sPosition).SecondField = '\0';
  pVc1Dec->display_num = 0;
  pVc1Dec->bNeedCpyData = '\0';
  pVc1Dec->dec_state = 1;
  if (pVc1Dec->veVersion == 0x1619) {
    pVc1Dec->mcri_cache_enable = '\0';
  }
  else {
    pVc1Dec->mcri_cache_enable = '\x01';
  }
  for (i = 0; i < 0x100; i = i + 1) {
    (pVc1Dec->vbvInfo).vbvStreamData[i] = (VideoStreamDataInfo_conflict *)0x0;
  }
  pVVar2 = CdcMemPalloc((ScMemOpsS *)pVc1Dec->memops,0x14,pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf);
  (pVc1Dec->sPosition).pReferenceOld = pVVar2;
  pVVar2 = CdcMemPalloc((ScMemOpsS *)pVc1Dec->memops,0x14,pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf);
  (pVc1Dec->sPosition).pReferenceNew = pVVar2;
  pVVar2 = CdcMemPalloc((ScMemOpsS *)pVc1Dec->memops,0x14,pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf);
  (pVc1Dec->sPosition).pReferenceB = pVVar2;
  if ((((pVc1Dec->sPosition).pReferenceOld == (Vc1ReferencePicture *)0x0) ||
      ((pVc1Dec->sPosition).pReferenceNew == (Vc1ReferencePicture *)0x0)) ||
     ((pVc1Dec->sPosition).pReferenceB == (Vc1ReferencePicture *)0x0)) {
    sVar1 = -1;
  }
  else {
    vc1DecSetMaxSize(pVc1Dec,pic_width,pic_height);
    puVar3 = CdcMemPalloc((ScMemOpsS *)pVc1Dec->memops,0x18000,pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf);
    pVc1Dec->ExtraBuffer0 = puVar3;
    if (pVc1Dec->ExtraBuffer0 == (u8 *)0x0) {
      sVar1 = -1;
    }
    else {
      CdcMemFlushCache((ScMemOpsS *)pVc1Dec->memops,pVc1Dec->ExtraBuffer0,0x18000);
      pVc1Dec->PtrBitplaneBuffer = pVc1Dec->ExtraBuffer0;
      pvVar4 = CdcMemGetPhysicAddress((ScMemOpsS *)pVc1Dec->memops,pVc1Dec->ExtraBuffer0);
      pVc1Dec->BitplaneBufferAddress = (u32)pvVar4;
      pVc1Dec->AcdcBufferAddress = pVc1Dec->BitplaneBufferAddress + 0x4000;
      pVc1Dec->MvBufferAddress = pVc1Dec->AcdcBufferAddress + 0x4000;
      pVVar2 = (pVc1Dec->sPosition).pReferenceB;
      pVVar2->RangeUVScale = '\b';
      pVVar5 = (pVc1Dec->sPosition).pReferenceB;
      pVVar5->RangeYScale = pVVar2->RangeUVScale;
      pVVar2 = (pVc1Dec->sPosition).pReferenceOld;
      pVVar2->RangeUVScale = pVVar5->RangeYScale;
      pVVar5 = (pVc1Dec->sPosition).pReferenceOld;
      pVVar5->RangeYScale = pVVar2->RangeUVScale;
      pVVar2 = (pVc1Dec->sPosition).pReferenceNew;
      pVVar2->RangeUVScale = pVVar5->RangeYScale;
      ((pVc1Dec->sPosition).pReferenceNew)->RangeYScale = pVVar2->RangeUVScale;
      puVar3 = CdcMemPalloc((ScMemOpsS *)pVc1Dec->memops,0x1c000,pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf
                           );
      pVc1Dec->ExtraBuffer1 = puVar3;
      if (pVc1Dec->ExtraBuffer1 == (u8 *)0x0) {
        sVar1 = -1;
      }
      else {
        memset(pVc1Dec->ExtraBuffer1,0,0x1c000);
        (pVc1Dec->sPicParams).sBPPredictAC.pBitplane = pVc1Dec->ExtraBuffer1;
        (pVc1Dec->sPicParams).sBPSkipMB.pBitplane =
             (pVc1Dec->sPicParams).sBPPredictAC.pBitplane + 0x4000;
        (pVc1Dec->sPicParams).sBPMotionVectorType.pBitplane =
             (pVc1Dec->sPicParams).sBPSkipMB.pBitplane + 0x4000;
        (pVc1Dec->sPicParams).sBPBFrameDirectMode.pBitplane =
             (pVc1Dec->sPicParams).sBPMotionVectorType.pBitplane + 0x4000;
        (pVc1Dec->sPicParams).sBPOverflags.pBitplane =
             (pVc1Dec->sPicParams).sBPBFrameDirectMode.pBitplane + 0x4000;
        (pVc1Dec->sPicParams).sBPForwardMB.pBitplane =
             (pVc1Dec->sPicParams).sBPOverflags.pBitplane + 0x4000;
        (pVc1Dec->sPicParams).sBPFieldTX.pBitplane =
             (pVc1Dec->sPicParams).sBPForwardMB.pBitplane + 0x4000;
        (pVc1Dec->sPicParams).sBPPredictAC.RawMode = '\x01';
        (pVc1Dec->sPicParams).sBPSkipMB.RawMode = '\x01';
        (pVc1Dec->sPicParams).sBPMotionVectorType.RawMode = '\x01';
        (pVc1Dec->sPicParams).sBPBFrameDirectMode.RawMode = '\x01';
        (pVc1Dec->sPicParams).sBPOverflags.RawMode = '\x01';
        (pVc1Dec->sPicParams).sBPForwardMB.RawMode = '\x01';
        (pVc1Dec->sPicParams).sBPFieldTX.RawMode = '\x01';
        sVar1 = 0;
      }
    }
  }
  return sVar1;
}

