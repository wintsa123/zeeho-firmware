// 功能：功能未能确认；可见对 H264ConfigTopLeveLRegisters、H264ConfigureQuantMatrixRegister 的调用。
// rea decompile_all
// name: H264ConfigureSliceRegister
// address: 0x10799c
// body: available
// range: 0x10799c-0x1086bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ConfigureSliceRegister
               (H264DecCtx *h264DecCtx,H264Context *hCtx,u8 decStreamIndex,u32 sliceDataLen)

{
  reg_shs_reconstruct_frmbuf_index *prVar1;
  uint uVar2;
  u32 nYBufferOffset_00;
  u32 nCBufferOffset_00;
  H264Dec *h264Dec_00;
  u32 sliceDataLen_local;
  u8 decStreamIndex_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u32 *pdwTemp;
  H264PicInfo *pCurPicturePtr;
  H264Dec *h264Dec;
  u32 nCBufferOffset;
  u32 nYBufferOffset;
  size_addr tmpaddr;
  s32 maxFrmNum;
  s32 i;
  
  h264Dec_00 = h264DecCtx->pH264Dec;
  H264ConfigTopLeveLRegisters(h264Dec_00,hCtx);
  avc_sps_reg00 =
       (reg_avc_pSps)
       ((hCtx->pCurSps->nMbHeight & 0xff) - 1 & 0xff |
        ((hCtx->pCurSps->nMbWidth & 0xff) - 1 & 0xff) << 8 |
        (hCtx->pCurSps->bDirect8x8InferenceFlag & 1) << 0x10 | (hCtx->pCurSps->bMbAff & 1) << 0x11 |
        (hCtx->pCurSps->bFrameMbsOnlyFlag & 1) << 0x12 | 0x80000);
  *(reg_avc_pSps *)h264Dec_00->nRegisterBaseAddr = avc_sps_reg00;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x00: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x44a,
           (uint)avc_sps_reg00);
  }
  avc_pps_reg04 =
       (reg_avc_pPps)
       (hCtx->pCurPps->bTransform8x8Mode & 1U | (hCtx->pCurPps->bConstrainedIntraPred & 1U) << 1 |
        (hCtx->pCurPps->nWeightedBIpredIdc & 3U) << 2 | (hCtx->pCurPps->bWeightedPred & 1U) << 4 |
        ((hCtx->pCurPps->nRefCount[1] & 0xff) - 1 & 0x1f) << 5 |
        ((hCtx->pCurPps->nRefCount[0] & 0xff) - 1 & 0x1f) << 10 |
       (hCtx->pCurPps->bCabac & 1U) << 0xf);
  *(reg_avc_pPps *)(h264Dec_00->nRegisterBaseAddr + 4) = avc_pps_reg04;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x04: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x457,
           (uint)avc_pps_reg04);
  }
  shs_reg08 = (reg_shs)(hCtx->nCabacInitIdc & 3U | (hCtx->bDirectSpatialMvPred & 1U) << 2 |
                        (uint)(hCtx->nPicStructure == '\x02') << 3 |
                        (uint)(hCtx->nPicStructure != '\x03') << 4 |
                        (uint)(hCtx->nCurSliceNum == 1) << 5 | (hCtx->nLastSliceType & 0xf) << 8 |
                        (hCtx->nNalRefIdc & 1U) << 0xc | (hCtx->nMbY & 0xff) << 0x10 |
                       hCtx->nMbX << 0x18);
  *(reg_shs *)(h264Dec_00->nRegisterBaseAddr + 8) = shs_reg08;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x08: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x466,
           (uint)shs_reg08);
  }
  shs2_reg0c = (reg_shs2)
               (hCtx->nSliceBetaoffset & 0xfU | (hCtx->nSliceAlphaC0offset & 0xfU) << 4 |
                (hCtx->bDisableDeblockingFilter & 3U) << 8 |
               (hCtx->bNumRefIdxActiveOverrideFlag & 1U) << 0xc);
  if (hCtx->nSliceType == '\x01') {
    shs2_reg0c = (reg_shs2)((uint)shs2_reg0c | ((hCtx->nRefCount[1] & 0xffU) - 1 & 0x1f) << 0x10);
  }
  shs2_reg0c.r3 = 0;
  shs2_reg0c.num_ref_idx_l0_active_minus1_slice = (hCtx->nRefCount[0] & 0xffU) - 1;
  shs2_reg0c.r2 = 0;
  shs2_reg0c.r1 = 0;
  shs2_reg0c.r0 = 0;
  *(reg_shs2 *)(h264Dec_00->nRegisterBaseAddr + 0xc) = shs2_reg0c;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x0c: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x475,
           (uint)shs2_reg0c);
  }
  shs_qp_reg1c.r3 = 0;
  shs_qp_reg1c.scaling_matix_flat_flag = 1;
  shs_qp_reg1c.r2 = 0;
  shs_qp_reg1c.second_chroma_qp_index_offset = hCtx->pCurPps->nChromaQpIndexOffset[1];
  shs_qp_reg1c.r1 = 0;
  shs_qp_reg1c.chroma_qp_index_offset = hCtx->pCurPps->nChromaQpIndexOffset[0];
  shs_qp_reg1c.r0 = 0;
  shs_qp_reg1c.slice_qpy = hCtx->nQscale;
  if ((((hCtx->pCurSps->nProfileIdc == 100) || (hCtx->pCurSps->nProfileIdc == 0x76)) ||
      (hCtx->pCurSps->nProfileIdc == 0x80)) &&
     ((hCtx->pCurSps->bScalingMatrixPresent == 1 || (hCtx->pCurPps->bScalingMatrixPresent == '\x01')
      ))) {
    H264ConfigureQuantMatrixRegister(h264DecCtx,hCtx);
    shs_qp_reg1c = (reg_shs_qp)((uint)shs_qp_reg1c & 0xfeffffff);
  }
  *(reg_shs_qp *)(h264Dec_00->nRegisterBaseAddr + 0x1c) = shs_qp_reg1c;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x1c: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x491,
           (uint)shs_qp_reg1c);
  }
  mb_field_intra_info_addr_reg50.mb_field_intra_info_addr = (uint)hCtx->phyMbFieldIntraBuf;
  *(uint *)(h264Dec_00->nRegisterBaseAddr + 0x50) =
       mb_field_intra_info_addr_reg50.mb_field_intra_info_addr;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x50: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x49e,
           mb_field_intra_info_addr_reg50.mb_field_intra_info_addr);
  }
  mb_neighbor_info_addr_reg54.mb_neighbor_info_addr = (uint)hCtx->uMbNeighBorInfo16KAlignBufPhy;
  *(uint *)(h264Dec_00->nRegisterBaseAddr + 0x54) =
       mb_neighbor_info_addr_reg54.mb_neighbor_info_addr;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x54: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x4a7,
           mb_neighbor_info_addr_reg54.mb_neighbor_info_addr);
  }
  if (hCtx->nCurSliceNum < 2) {
    cur_mb_num_reg2c.cur_mb_number = 0;
    cur_mb_num_reg2c.r0 = 0;
    *(undefined4 *)(h264Dec_00->nRegisterBaseAddr + 0x2c) = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0x2c: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x4b2,
             (uint)cur_mb_num_reg2c);
    }
    mb_addr_reg60.r1 = 0;
    mb_addr_reg60.mb_x = 0;
    mb_addr_reg60.r0 = 0;
    mb_addr_reg60.mb_y = 0;
    *(undefined4 *)(h264Dec_00->nRegisterBaseAddr + 0x60) = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0x60: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x4b8,
             (uint)mb_addr_reg60);
    }
    uVar2 = ((hCtx->frmBufInf).pCurPicturePtr)->nDecodeBufIndex;
    shs_recon_frmbuf_index_reg4c.r0 = 0;
    shs_recon_frmbuf_index_reg4c.cur_reconstruct_frame_buf_index = uVar2;
    prVar1 = (reg_shs_reconstruct_frmbuf_index *)(h264Dec_00->nRegisterBaseAddr + 0x4c);
    prVar1->cur_reconstruct_frame_buf_index = uVar2;
    prVar1->r0 = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0x4c: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x4c1,
             (uint)shs_recon_frmbuf_index_reg4c);
    }
    maxFrmNum = (hCtx->frmBufInf).nMaxValidFrmBufNum;
    if (0x11 < maxFrmNum) {
      maxFrmNum = 0x12;
    }
    if ((decStreamIndex == '\x01') && (h264Dec_00->pMajorRefFrame != (H264PicInfo *)0x0)) {
      H264ConfigureReconMvcolBufRegister(h264Dec_00,h264Dec_00->pMajorRefFrame,0,0);
    }
    nYBufferOffset_00 = FbmGetBufferOffset(hCtx->pFbm,1);
    nCBufferOffset_00 = FbmGetBufferOffset(hCtx->pFbm,0);
    for (i = hCtx->nBufIndexOffset; i < hCtx->nBufIndexOffset + maxFrmNum; i = i + 1) {
      if ((hCtx->frmBufInf).picture[i].pVPicture != (VideoPicture *)0x0) {
        H264ConfigureReconMvcolBufRegister
                  (h264Dec_00,(hCtx->frmBufInf).picture + i,nYBufferOffset_00,nCBufferOffset_00);
      }
    }
    H264ConfigureFrameInfoRegister(h264Dec_00,(hCtx->frmBufInf).pCurPicturePtr);
    H264ConfigureRefListRegister(h264Dec_00,hCtx);
    if (((((h264DecCtx->vconfig).bScaleDownEn == 1) || ((h264DecCtx->vconfig).bRotationEn == 1)) ||
        (hCtx->bYv12OutFlag == '\x01')) || (hCtx->bNv21OutFlag == '\x01')) {
      H264ConfigureScaleRotateRegister(h264DecCtx,h264Dec_00,hCtx);
    }
  }
  if (h264DecCtx->bSoftDecHeader == '\x01') {
    H264ConfigVbvRegisters(h264DecCtx,hCtx,sliceDataLen);
  }
  H264EnableIntr(h264DecCtx);
  if (h264Dec_00->bPrintfRegFlag == 1) {
    H264PrintRegister(h264DecCtx);
  }
  *(undefined4 *)(h264Dec_00->nRegisterBaseAddr + 0x24) = 8;
  return;
}

