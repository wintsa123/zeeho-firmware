// 功能：功能未能确认；可见对 FbmGetBufferOffset、CdcVeGetGroupRegAddr 的调用。
// rea decompile_all
// name: H264ConfigureScaleRotateRegister
// address: 0x10717c
// body: available
// range: 0x10717c-0x10763b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264ConfigureScaleRotateRegister(H264DecCtx *h264DecCtx,H264Dec *h264Dec,H264Context *hCtx)

{
  reg_sd_rotate_ctrl *prVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  size_addr sVar5;
  void *pvVar6;
  H264Context *hCtx_local;
  H264Dec *h264Dec_local;
  H264DecCtx *h264DecCtx_local;
  u32 dwVal;
  vetop_reglist_t *vetop_reg_list;
  u32 *pdwTemp;
  
  uVar2 = (h264DecCtx->vconfig).nRotateDegree;
  uVar3 = (uint)(char)((byte)((h264DecCtx->vconfig).nVerticalScaleDownRatio << 2) & 0xf |
                      (byte)(h264DecCtx->vconfig).nHorizonScaleDownRatio);
  sd_rotate_ctrl_reg40.r1 = 0;
  sd_rotate_ctrl_reg40.bottom_field_sel = 0;
  sd_rotate_ctrl_reg40.field_scale_mode = 0;
  sd_rotate_ctrl_reg40.scale_precision = uVar3;
  sd_rotate_ctrl_reg40.r0 = 0;
  sd_rotate_ctrl_reg40.rot_angle = uVar2;
  prVar1 = (reg_sd_rotate_ctrl *)(h264Dec->nRegisterBaseAddr + 0x40);
  prVar1->rot_angle = uVar2;
  prVar1->r1 = 0;
  prVar1->bottom_field_sel = 0;
  prVar1->field_scale_mode = 0;
  prVar1->scale_precision = uVar3;
  prVar1->r0 = 0;
  sd_rotate_buf_addr_reg44.sd_rotate_luma_buf_addr = 0;
  sVar5 = ((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture->phyYBufAddr;
  iVar4 = FbmGetBufferOffset(hCtx->pFbmScaledown,1);
  sd_rotate_buf_addr_reg44.sd_rotate_luma_buf_addr = (int)sVar5 + iVar4;
  *(uint *)(h264Dec->nRegisterBaseAddr + 0x44) = sd_rotate_buf_addr_reg44.sd_rotate_luma_buf_addr;
  sd_rotate_chroma_buf_addr_reg48.sd_rotate_chroma_buf_addr = 0;
  sVar5 = ((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture->phyCBufAddr;
  iVar4 = FbmGetBufferOffset(hCtx->pFbmScaledown,0);
  sd_rotate_chroma_buf_addr_reg48.sd_rotate_chroma_buf_addr = (int)sVar5 + iVar4;
  *(uint *)(h264Dec->nRegisterBaseAddr + 0x48) =
       sd_rotate_chroma_buf_addr_reg48.sd_rotate_chroma_buf_addr;
  uVar2 = *(uint *)(h264Dec->nRegisterBaseAddr + 0x20);
  if (hCtx->nNalRefIdc < 1) {
    dwVal = uVar2 | 0x300;
  }
  else {
    dwVal = uVar2 & 0xfffffeff | 0x200;
  }
  *(u32 *)(h264Dec->nRegisterBaseAddr + 0x20) = dwVal;
  pvVar6 = CdcVeGetGroupRegAddr((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf,0);
  *(uint *)((long)pvVar6 + 0xe8) = *(uint *)((long)pvVar6 + 0xe8) & 0x3fffffff;
  if (hCtx->bYv12OutFlag == '\x01') {
    *(uint *)((long)pvVar6 + 0xe8) = *(uint *)((long)pvVar6 + 0xe8) | 0xc0000000;
    *(uint *)((long)pvVar6 + 0xe8) = *(uint *)((long)pvVar6 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar6 + 0xe8) =
         *(uint *)((long)pvVar6 + 0xe8) & 0xf0000000 | hCtx->nDispCSize & 0xfffffff;
  }
  else if (hCtx->bNv21OutFlag == '\x01') {
    *(uint *)((long)pvVar6 + 0xe8) = *(uint *)((long)pvVar6 + 0xe8) & 0x3fffffff | 0x40000000;
    *(uint *)((long)pvVar6 + 0xec) = *(uint *)((long)pvVar6 + 0xec) & 0xffffff8f;
    *(uint *)((long)pvVar6 + 0xec) = *(uint *)((long)pvVar6 + 0xec) & 0xfffffff8 | 5;
  }
  else if (hCtx->bRefDispSameFormat == '\x01') {
    *(eDispPixelFormat *)((long)pvVar6 + 0xec) =
         *(uint *)((long)pvVar6 + 0xec) & 0xffffff80 |
         *(uint *)((long)pvVar6 + 0xec) & 0xf |
         (hCtx->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
    *(u32 *)((long)pvVar6 + 0xc4) = hCtx->nRefCSize;
    *(uint *)((long)pvVar6 + 200) =
         *(uint *)((long)pvVar6 + 200) & 0xffff0000 | hCtx->nRefYLineStride & 0xffff;
    *(uint *)((long)pvVar6 + 200) =
         *(uint *)((long)pvVar6 + 200) & 0xffff | hCtx->nRefCLineStride << 0x10;
    *(uint *)((long)pvVar6 + 0xcc) =
         *(uint *)((long)pvVar6 + 0xcc) & 0xffff0000 | hCtx->nDispYLineStride & 0xffff;
    *(uint *)((long)pvVar6 + 0xcc) =
         *(uint *)((long)pvVar6 + 0xcc) & 0xffff | hCtx->nDispCLineStride << 0x10;
    *(uint *)((long)pvVar6 + 0xe8) =
         *(uint *)((long)pvVar6 + 0xe8) & 0xf0000000 | hCtx->nDispCSize & 0xfffffff;
    if ((hCtx->eDispFormat == DISP_FORMAT_YV12) || (hCtx->eDispFormat == DISP_FORMAT_YU12)) {
      *(eDispPixelFormat *)((long)pvVar6 + 0xe8) =
           *(uint *)((long)pvVar6 + 0xe8) & 0x3fffffff | hCtx->eDispFormat << 0x1e;
      *(eDispPixelFormat *)((long)pvVar6 + 0xec) =
           *(eDispPixelFormat *)((long)pvVar6 + 0xec) & ~(DISP_FORMAT_NV12|DISP_FORMAT_YV12) |
           hCtx->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12);
    }
    else {
      *(uint *)((long)pvVar6 + 0xe8) = *(uint *)((long)pvVar6 + 0xe8) & 0x3fffffff | 0x40000000;
      *(eDispPixelFormat *)((long)pvVar6 + 0xec) =
           *(eDispPixelFormat *)((long)pvVar6 + 0xec) & ~(DISP_FORMAT_NV12|DISP_FORMAT_YV12) |
           hCtx->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12);
    }
  }
  return;
}

