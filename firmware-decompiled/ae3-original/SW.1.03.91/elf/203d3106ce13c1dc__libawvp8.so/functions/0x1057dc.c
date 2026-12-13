// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。
// rea decompile_all
// name: vp8_configure_picInfo_register
// address: 0x1057dc
// body: available
// range: 0x1057dc-0x10668f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_configure_picInfo_register(vp8_dec_t *vp8Dec)

{
  regVP8Qindex *prVar1;
  regVP8PicBoundarySize *prVar2;
  regVP8RefLfDelta *prVar3;
  regVP8ModeLfDelta *prVar4;
  regVP8Ctrl rVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  vp8_dec_t *vp8Dec_local;
  vetop_reglist_t *vetop_reg_list;
  u32 *pdwTemp;
  vp8_mbInf_t *mbInf;
  vp8_decInf_t *vp8DecInf;
  
  vp8PicHeader_reg14.mb_no_coeff_skip = (vp8Dec->vp8DecInf).mbNoCoeffSkip;
  *(regVP8PicHeader *)(vp8Dec->registerBaseAddr + 0x14) = vp8PicHeader_reg14;
  uVar9 = (vp8Dec->vp8DecInf).baseQ;
  uVar10 = (vp8Dec->vp8DecInf).y1dcDeltaQ;
  uVar11 = (vp8Dec->vp8DecInf).y2dcDeltaQ;
  uVar12 = (vp8Dec->vp8DecInf).y2acDeltaQ;
  uVar6 = (vp8Dec->vp8DecInf).uvdcDeltaQ;
  iVar7 = (vp8Dec->vp8DecInf).uvacDeltaQ;
  vp8Qindex_reg18.uvac_deltaq = iVar7;
  vp8Qindex_reg18.uvdc_deltaq = uVar6;
  vp8Qindex_reg18.y2ac_deltaq = uVar12;
  vp8Qindex_reg18.y2dc_deltaq = uVar11;
  vp8Qindex_reg18.y1dc_deltaq = uVar10;
  vp8Qindex_reg18.base_qindex = uVar9;
  prVar1 = (regVP8Qindex *)(vp8Dec->registerBaseAddr + 0x18);
  prVar1->base_qindex = uVar9;
  prVar1->uvac_deltaq = iVar7;
  prVar1->uvdc_deltaq = uVar6;
  prVar1->y2ac_deltaq = uVar12;
  prVar1->y2dc_deltaq = uVar11;
  prVar1->y1dc_deltaq = uVar10;
  vp8CurMbNum_reg2c = (regVp8CurMbNum)((uint)vp8CurMbNum_reg2c & 0xffff0000);
  *(regVp8CurMbNum *)(vp8Dec->registerBaseAddr + 0x2c) = vp8CurMbNum_reg2c;
  vp8PicMbSize_reg58 =
       (regVP8PicMbSize)
       (((vp8Dec->vp8DecInf).picWidth + 0xf >> 4) << 8 | (vp8Dec->vp8DecInf).picHeight + 0xf >> 4);
  *(regVP8PicMbSize *)(vp8Dec->registerBaseAddr + 0x58) = vp8PicMbSize_reg58;
  uVar9 = (vp8Dec->vp8DecInf).picWidth;
  uVar10 = (vp8Dec->vp8DecInf).picHeight;
  vp8PicBoundarySize_reg5c.r1 = 0;
  vp8PicBoundarySize_reg5c.pic_boundary_width = uVar9;
  vp8PicBoundarySize_reg5c.r0 = 0;
  vp8PicBoundarySize_reg5c.pic_boundary_height = uVar10;
  prVar2 = (regVP8PicBoundarySize *)(vp8Dec->registerBaseAddr + 0x5c);
  prVar2->pic_boundary_height = uVar10;
  prVar2->r1 = 0;
  prVar2->pic_boundary_width = uVar9;
  prVar2->r0 = 0;
  vp8SegmentMbLevel0_regf0 = *(regVP8SegmentMBLevel0 *)(vp8Dec->vp8MbInf).segmentFeatureData;
  *(regVP8SegmentMBLevel0 *)(vp8Dec->registerBaseAddr + 0xf0) = vp8SegmentMbLevel0_regf0;
  vp8SegmentMbLevel1_regf4 = *(regVP8SegmentMBLevel1 *)((vp8Dec->vp8MbInf).segmentFeatureData + 1);
  *(regVP8SegmentMBLevel1 *)(vp8Dec->registerBaseAddr + 0xf4) = vp8SegmentMbLevel1_regf4;
  uVar9 = (uint)(vp8Dec->vp8MbInf).refLfDeltas[0];
  uVar10 = (uint)(vp8Dec->vp8MbInf).refLfDeltas[1];
  uVar11 = (uint)(vp8Dec->vp8MbInf).refLfDeltas[2];
  uVar12 = (uint)(vp8Dec->vp8MbInf).refLfDeltas[3];
  vp8RefLfDelta_regf8.r3 = 0;
  vp8RefLfDelta_regf8.delta3 = uVar12;
  vp8RefLfDelta_regf8.r2 = 0;
  vp8RefLfDelta_regf8.delta2 = uVar11;
  vp8RefLfDelta_regf8.r1 = 0;
  vp8RefLfDelta_regf8.delta1 = uVar10;
  vp8RefLfDelta_regf8.r0 = 0;
  vp8RefLfDelta_regf8.delta0 = uVar9;
  prVar3 = (regVP8RefLfDelta *)(vp8Dec->registerBaseAddr + 0xf8);
  prVar3->delta0 = uVar9;
  prVar3->r3 = 0;
  prVar3->delta3 = uVar12;
  prVar3->r2 = 0;
  prVar3->delta2 = uVar11;
  prVar3->r1 = 0;
  prVar3->delta1 = uVar10;
  prVar3->r0 = 0;
  uVar9 = (uint)(vp8Dec->vp8MbInf).modeLfDeltas[0];
  uVar10 = (uint)(vp8Dec->vp8MbInf).modeLfDeltas[1];
  uVar11 = (uint)(vp8Dec->vp8MbInf).modeLfDeltas[2];
  uVar12 = (uint)(vp8Dec->vp8MbInf).modeLfDeltas[3];
  vp8ModeLfDelta_regfc.r3 = 0;
  vp8ModeLfDelta_regfc.delta3 = uVar12;
  vp8ModeLfDelta_regfc.r2 = 0;
  vp8ModeLfDelta_regfc.delta2 = uVar11;
  vp8ModeLfDelta_regfc.r1 = 0;
  vp8ModeLfDelta_regfc.delta1 = uVar10;
  vp8ModeLfDelta_regfc.r0 = 0;
  vp8ModeLfDelta_regfc.delta0 = uVar9;
  prVar4 = (regVP8ModeLfDelta *)(vp8Dec->registerBaseAddr + 0xfc);
  prVar4->delta0 = uVar9;
  prVar4->r3 = 0;
  prVar4->delta3 = uVar12;
  prVar4->r2 = 0;
  prVar4->delta2 = uVar11;
  prVar4->r1 = 0;
  prVar4->delta1 = uVar10;
  prVar4->r0 = 0;
  vp8MbAddr_reg60.r1 = 0;
  vp8MbAddr_reg60.mb_x = 0;
  vp8MbAddr_reg60.r0 = 0;
  vp8MbAddr_reg60.mb_y = 0;
  *(undefined4 *)(vp8Dec->registerBaseAddr + 0x60) = 0;
  vp8ErrorCase_regb8.r0 = 0;
  vp8ErrorCase_regb8.block_error = 0;
  vp8ErrorCase_regb8.ref_idx_error = 0;
  vp8ErrorCase_regb8.mbh_error = 0;
  vp8ErrorCase_regb8.no_more_data_error = 0;
  *(undefined4 *)(vp8Dec->registerBaseAddr + 0xb8) = 0;
  vp8ReconLumaBuf_regac.reconst_luma_buf_addr = 0;
  if ((vp8Dec->frmBufInfo).newFrame != (VideoPicture *)0x0) {
    vp8ReconLumaBuf_regac.reconst_luma_buf_addr = (uint)((vp8Dec->frmBufInfo).newFrame)->phyYBufAddr
    ;
  }
  *(uint *)(vp8Dec->registerBaseAddr + 0xac) = vp8ReconLumaBuf_regac.reconst_luma_buf_addr;
  vp8ReconChromaBuf_regd0.reconst_chroma_buf_addr = 0;
  if ((vp8Dec->frmBufInfo).newFrame != (VideoPicture *)0x0) {
    vp8ReconChromaBuf_regd0.reconst_chroma_buf_addr =
         (uint)((vp8Dec->frmBufInfo).newFrame)->phyCBufAddr;
  }
  *(uint *)(vp8Dec->registerBaseAddr + 0xd0) = vp8ReconChromaBuf_regd0.reconst_chroma_buf_addr;
  vp8FwdLumaBuf_regb0.forward_ref_luma_buf_addr = 0;
  if ((vp8Dec->frmBufInfo).lastFrame != (VideoPicture *)0x0) {
    vp8FwdLumaBuf_regb0.forward_ref_luma_buf_addr =
         (uint)((vp8Dec->frmBufInfo).lastFrame)->phyYBufAddr;
  }
  *(uint *)(vp8Dec->registerBaseAddr + 0xb0) = vp8FwdLumaBuf_regb0.forward_ref_luma_buf_addr;
  vp8FwdChromaBuf_regd4.forward_chroma_buf_addr = 0;
  if ((vp8Dec->frmBufInfo).lastFrame != (VideoPicture *)0x0) {
    vp8FwdChromaBuf_regd4.forward_chroma_buf_addr =
         (uint)((vp8Dec->frmBufInfo).lastFrame)->phyCBufAddr;
  }
  *(uint *)(vp8Dec->registerBaseAddr + 0xd4) = vp8FwdChromaBuf_regd4.forward_chroma_buf_addr;
  vp8BackLumaBuf_regb4.backward_ref_luma_buf_addr = 0;
  if ((vp8Dec->frmBufInfo).goldenFrame != (VideoPicture *)0x0) {
    vp8BackLumaBuf_regb4.backward_ref_luma_buf_addr =
         (uint)((vp8Dec->frmBufInfo).goldenFrame)->phyYBufAddr;
  }
  *(uint *)(vp8Dec->registerBaseAddr + 0xb4) = vp8BackLumaBuf_regb4.backward_ref_luma_buf_addr;
  vp8BackChromaBuf_regd8.backward_chroma_buf_addr = 0;
  if ((vp8Dec->frmBufInfo).goldenFrame != (VideoPicture *)0x0) {
    vp8BackChromaBuf_regd8.backward_chroma_buf_addr =
         (uint)((vp8Dec->frmBufInfo).goldenFrame)->phyCBufAddr;
  }
  *(uint *)(vp8Dec->registerBaseAddr + 0xd8) = vp8BackChromaBuf_regd8.backward_chroma_buf_addr;
  vp8AlternateLumaBuf_rege8.alternate_ref_luma_buf_addr = 0;
  if ((vp8Dec->frmBufInfo).altRefFrame != (VideoPicture *)0x0) {
    vp8AlternateLumaBuf_rege8.alternate_ref_luma_buf_addr =
         (uint)((vp8Dec->frmBufInfo).altRefFrame)->phyYBufAddr;
  }
  *(uint *)(vp8Dec->registerBaseAddr + 0xe8) = vp8AlternateLumaBuf_rege8.alternate_ref_luma_buf_addr
  ;
  vp8AlternateChromaBuf_regec.alternate_ref_chroma_buf_addr = 0;
  if ((vp8Dec->frmBufInfo).altRefFrame != (VideoPicture *)0x0) {
    vp8AlternateChromaBuf_regec.alternate_ref_chroma_buf_addr =
         (uint)((vp8Dec->frmBufInfo).altRefFrame)->phyCBufAddr;
  }
  *(uint *)(vp8Dec->registerBaseAddr + 0xec) =
       vp8AlternateChromaBuf_regec.alternate_ref_chroma_buf_addr;
  if ((((vp8Dec->scaleFlag == '\x01') || (vp8Dec->rotateFlag == '\x01')) ||
      (vp8Dec->bYv12OutFlag == 1)) || (vp8Dec->bNv21OutFlag == 1)) {
    if ((vp8Dec->rotateAngle == '\x01') || (vp8Dec->rotateAngle == '\x03')) {
      bVar8 = vp8Dec->scaleHorSel << 2 | vp8Dec->scaleVerSel;
    }
    else {
      bVar8 = vp8Dec->scaleVerSel << 2 | vp8Dec->scaleHorSel;
    }
    vp8SdRotCtrl_reg40.r1 = 0;
    vp8SdRotCtrl_reg40.bottom_field_sel = 0;
    vp8SdRotCtrl_reg40.field_scale_mode = 0;
    vp8SdRotCtrl_reg40.scale_precision = (int)(char)bVar8;
    vp8SdRotCtrl_reg40.r0 = 0;
    vp8SdRotCtrl_reg40.rot_angle = (uint)vp8Dec->rotateAngle;
    *(regVP8SdRotCtrl *)(vp8Dec->registerBaseAddr + 0x40) = vp8SdRotCtrl_reg40;
    vp8SdRotLumaBuf_reg44.rot_sd_luma_buf_addr =
         (uint)((vp8Dec->frmBufInfo).curRSFrame)->phyYBufAddr;
    *(uint *)(vp8Dec->registerBaseAddr + 0x44) = vp8SdRotLumaBuf_reg44.rot_sd_luma_buf_addr;
    vp8SdRotChromaBuf_reg48.rot_sd_chroma_buf_addr =
         (uint)((vp8Dec->frmBufInfo).curRSFrame)->phyCBufAddr;
    *(uint *)(vp8Dec->registerBaseAddr + 0x48) = vp8SdRotChromaBuf_reg48.rot_sd_chroma_buf_addr;
  }
  rVar5 = (regVP8Ctrl)((uint)vp8Ctrl_reg20 & 0xfffffcff);
  if (((vp8Dec->scaleFlag == '\x01') || (vp8Dec->rotateFlag == '\x01')) ||
     ((vp8Dec->bYv12OutFlag == 1 || (vp8Ctrl_reg20 = rVar5, vp8Dec->bNv21OutFlag == 1)))) {
    vp8Ctrl_reg20 = (regVP8Ctrl)((uint)rVar5 | 0x200);
    if ((vp8Dec->vp8DecInf).onlyDispKeyfrm == '\x01') {
      vp8Ctrl_reg20 = (regVP8Ctrl)((uint)rVar5 | 0x300);
    }
  }
  vp8Ctrl_reg20.mcri_cache_enable = 1;
  vp8Ctrl_reg20.dec_error_int_en = 1;
  vp8Ctrl_reg20.slice_dec_finish_int_en = 1;
  *(regVP8Ctrl *)(vp8Dec->registerBaseAddr + 0x20) = vp8Ctrl_reg20;
  pvVar13 = CdcVeGetGroupRegAddr(vp8Dec->pVconfig->veOpsS,vp8Dec->pVconfig->pVeOpsSelf,0);
  if (vp8Dec->bYv12OutFlag == 1) {
    *(uint *)((long)pvVar13 + 0xe8) = *(uint *)((long)pvVar13 + 0xe8) | 0xc0000000;
    *(uint *)((long)pvVar13 + 0xe8) = *(uint *)((long)pvVar13 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar13 + 0xe8) =
         *(uint *)((long)pvVar13 + 0xe8) & 0xf0000000 | vp8Dec->nDispCBufferSize & 0xfffffffU;
  }
  else if (vp8Dec->bNv21OutFlag == 1) {
    *(uint *)((long)pvVar13 + 0xe8) = *(uint *)((long)pvVar13 + 0xe8) & 0x3fffffff | 0x40000000;
    *(uint *)((long)pvVar13 + 0xec) = *(uint *)((long)pvVar13 + 0xec) & 0xffffff8f;
    *(uint *)((long)pvVar13 + 0xec) = *(uint *)((long)pvVar13 + 0xec) & 0xfffffff8 | 5;
  }
  else if (vp8Dec->bRefDispSameFormat == '\x01') {
    *(s32 *)((long)pvVar13 + 0xc4) = vp8Dec->nRefCBufferSize;
    *(uint *)((long)pvVar13 + 200) =
         *(uint *)((long)pvVar13 + 200) & 0xffff0000 | vp8Dec->nRefYLineStride & 0xffffU;
    *(uint *)((long)pvVar13 + 200) =
         *(uint *)((long)pvVar13 + 200) & 0xffff | vp8Dec->nRefCLineStride << 0x10;
    if ((vp8Dec->eDispFormat == DISP_FORMAT_YU12) || (vp8Dec->eDispFormat == DISP_FORMAT_YV12)) {
      *(eDispPixelFormat *)((long)pvVar13 + 0xe8) =
           *(uint *)((long)pvVar13 + 0xe8) & 0x3fffffff | vp8Dec->eDispFormat << 0x1e;
    }
    else {
      *(uint *)((long)pvVar13 + 0xe8) = *(uint *)((long)pvVar13 + 0xe8) & 0x3fffffff | 0x40000000;
    }
    *(uint *)((long)pvVar13 + 0xe8) = *(uint *)((long)pvVar13 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar13 + 0xe8) =
         *(uint *)((long)pvVar13 + 0xe8) & 0xf0000000 | vp8Dec->nDispCBufferSize & 0xfffffffU;
    *(uint *)((long)pvVar13 + 0xcc) =
         *(uint *)((long)pvVar13 + 0xcc) & 0xffff0000 | vp8Dec->nDispYLineStride & 0xffffU;
    *(uint *)((long)pvVar13 + 0xcc) =
         *(uint *)((long)pvVar13 + 0xcc) & 0xffff | vp8Dec->nDispCLineStride << 0x10;
    *(eDispPixelFormat *)((long)pvVar13 + 0xec) =
         *(uint *)((long)pvVar13 + 0xec) & 0xffffff80 |
         *(uint *)((long)pvVar13 + 0xec) & 0xf |
         (vp8Dec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
    *(eDispPixelFormat *)((long)pvVar13 + 0xec) =
         *(eDispPixelFormat *)((long)pvVar13 + 0xec) & ~(DISP_FORMAT_NV12|DISP_FORMAT_YV12) |
         vp8Dec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12);
  }
  vp8TriggerType_reg24 = (regVP8TriggerType)0xa;
  *(undefined4 *)(vp8Dec->registerBaseAddr + 0x24) = 10;
  return;
}

