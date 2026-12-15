// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。
// rea decompile_all
// name: Mpeg2SetRotateScaleBuf
// address: 0x10c1bc
// body: available
// range: 0x10c1bc-0x10c643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2SetRotateScaleBuf(Mpeg2DecodeContext *pMpeg2Ctx,Mpeg2DecodeInfo *pMpeg2Dec)

{
  void *pvVar1;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  Mpeg2DecodeContext *pMpeg2Ctx_local;
  vetop_reglist_t *vetop_reg_list;
  u32 *pPdwTemp;
  
  if ((((pMpeg2Dec->bRotateFlag == '\x01') || (pMpeg2Dec->bScaleFlag == '\x01')) ||
      (pMpeg2Dec->bYv12OutFlag == 1)) || (pMpeg2Dec->bNv21OutFlag == 1)) {
    rsyaddr_regcc.rsyaddr = (uint)((pMpeg2Dec->frmBufInfo).pCurRSFrm)->phyYBufAddr;
    *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0xcc) = rsyaddr_regcc.rsyaddr;
    rscaddr_regd0.rscaddr = (uint)((pMpeg2Dec->frmBufInfo).pCurRSFrm)->phyCBufAddr;
    *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0xd0) = rscaddr_regd0.rscaddr;
    sdRotDblkCtrl_regd4 =
         (regSDROTDBLKCTRL)
         (((int)(char)((byte)((pMpeg2Ctx->vconfig).nVerticalScaleDownRatio << 2) & 0xf |
                      (byte)(pMpeg2Ctx->vconfig).nHorizonScaleDownRatio) & 0xfU) << 8 |
         (pMpeg2Ctx->vconfig).nRotateDegree & 7U);
    *(regSDROTDBLKCTRL *)(pMpeg2Dec->uRegisterBaseAddr + 0xd4) = sdRotDblkCtrl_regd4;
  }
  else if (((vectrl_reg14.not_write_recons_flag == 1) && (pMpeg2Dec->bRotateFlag == '\0')) &&
          ((pMpeg2Dec->bScaleFlag == '\0' &&
           ((pMpeg2Dec->bYv12OutFlag == 0 && (pMpeg2Dec->bNv21OutFlag == 0)))))) {
    rsyaddr_regcc.rsyaddr = reyaddr_reg48.re_ybuf_addr;
    rscaddr_regd0.rscaddr = recaddr_reg4c.re_cbuf_addr;
    *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0xcc) = reyaddr_reg48.re_ybuf_addr;
    *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0xd0) = rscaddr_regd0.rscaddr;
  }
  pvVar1 = CdcVeGetGroupRegAddr(pMpeg2Dec->pConfig->veOpsS,pMpeg2Dec->pConfig->pVeOpsSelf,0);
  if (pMpeg2Dec->bYv12OutFlag == 1) {
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) | 0xc0000000;
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar1 + 0xe8) =
         *(uint *)((long)pvVar1 + 0xe8) & 0xf0000000 |
         (pMpeg2Dec->picInfo).nDispCBufSize & 0xfffffff;
  }
  else if (pMpeg2Dec->bNv21OutFlag == 1) {
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | 0x40000000;
    *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xffffff8f;
    *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xfffffff8 | 5;
  }
  else if (pMpeg2Dec->bRefDispSameFormat == '\x01') {
    if ((pMpeg2Dec->eDispFormat == DISP_FORMAT_YU12) || (pMpeg2Dec->eDispFormat == DISP_FORMAT_YV12)
       ) {
      *(eDispPixelFormat *)((long)pvVar1 + 0xe8) =
           *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | pMpeg2Dec->eDispFormat << 0x1e;
    }
    else {
      *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | 0x40000000;
    }
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar1 + 0xe8) =
         *(uint *)((long)pvVar1 + 0xe8) & 0xf0000000 |
         (pMpeg2Dec->picInfo).nDispCBufSize & 0xfffffff;
    *(uint *)((long)pvVar1 + 0xcc) =
         *(uint *)((long)pvVar1 + 0xcc) & 0xffff0000 |
         (pMpeg2Dec->picInfo).nDispYLineStride & 0xffff;
    *(uint *)((long)pvVar1 + 0xcc) =
         *(uint *)((long)pvVar1 + 0xcc) & 0xffff | (pMpeg2Dec->picInfo).nDispCLineStride << 0x10;
    *(eDispPixelFormat *)((long)pvVar1 + 0xec) =
         *(uint *)((long)pvVar1 + 0xec) & 0xffffff80 |
         *(uint *)((long)pvVar1 + 0xec) & 0xf |
         (pMpeg2Dec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
  }
  return;
}

