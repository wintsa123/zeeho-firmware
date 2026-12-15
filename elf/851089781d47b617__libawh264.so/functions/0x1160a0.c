// 功能：功能未能确认；可见对 CdcMemPfree、cdc_free 的调用。
// rea decompile_all
// name: H264FreeMemory
// address: 0x1160a0
// body: available
// range: 0x1160a0-0x11673b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264FreeMemory(H264Dec *h264Dec,H264Context *hCtx)

{
  long *plVar1;
  H264Context *hCtx_local;
  H264Dec *h264Dec_local;
  H264MvcContext *pMVCContext;
  s32 i;
  
  if (hCtx->pDeblkDramBuf != (u8 *)0x0) {
    CdcMemPfree(h264Dec->memops,hCtx->pDeblkDramBuf,h264Dec->pConfig->veOpsS,
                h264Dec->pConfig->pVeOpsSelf);
    hCtx->pDeblkDramBuf = (u8 *)0x0;
  }
  if (hCtx->pIntraPredDramBuf != (u8 *)0x0) {
    CdcMemPfree(h264Dec->memops,hCtx->pIntraPredDramBuf,h264Dec->pConfig->veOpsS,
                h264Dec->pConfig->pVeOpsSelf);
    hCtx->pIntraPredDramBuf = (u8 *)0x0;
  }
  if (hCtx->pExtraDataBuf != (u8 *)0x0) {
    CdcMemPfree(h264Dec->memops,hCtx->pExtraDataBuf,h264Dec->pConfig->veOpsS,
                h264Dec->pConfig->pVeOpsSelf);
    hCtx->pExtraDataBuf = (u8 *)0x0;
  }
  if (hCtx->pMbFieldIntraBuf != (u8 *)0x0) {
    CdcMemPfree(h264Dec->memops,hCtx->pMbFieldIntraBuf,h264Dec->pConfig->veOpsS,
                h264Dec->pConfig->pVeOpsSelf);
    hCtx->pMbFieldIntraBuf = (u8 *)0x0;
  }
  if (hCtx->pMbNeighborInfoBuf != (u8 *)0x0) {
    CdcMemPfree(h264Dec->memops,hCtx->pMbNeighborInfoBuf,h264Dec->pConfig->veOpsS,
                h264Dec->pConfig->pVeOpsSelf);
    hCtx->pMbNeighborInfoBuf = (u8 *)0x0;
  }
  if ((hCtx->frmBufInf).pMvColBuf != (u8 *)0x0) {
    CdcMemPfree(h264Dec->memops,(hCtx->frmBufInf).pMvColBuf,h264Dec->pConfig->veOpsS,
                h264Dec->pConfig->pVeOpsSelf);
    (hCtx->frmBufInf).pMvColBuf = (u8 *)0x0;
  }
  if (hCtx->pH264MvBufInf != (H264MvBufInf *)0x0) {
    for (i = 0; i < hCtx->nH264MvBufNum; i = i + 1) {
      if (hCtx->pH264MvBufInf[i].pH264MvBufManager != (H264MvBufManager *)0x0) {
        if ((hCtx->pH264MvBufInf[i].pH264MvBufManager)->pTopMvColBuf != (u8 *)0x0) {
          CdcMemPfree(h264Dec->memops,(hCtx->pH264MvBufInf[i].pH264MvBufManager)->pTopMvColBuf,
                      h264Dec->pConfig->veOpsS,h264Dec->pConfig->pVeOpsSelf);
          (hCtx->pH264MvBufInf[i].pH264MvBufManager)->pTopMvColBuf = (u8 *)0x0;
        }
        cdc_free(hCtx->pH264MvBufInf[i].pH264MvBufManager);
        hCtx->pH264MvBufInf[i].pH264MvBufManager = (H264MvBufManager *)0x0;
      }
    }
    cdc_free(hCtx->pH264MvBufInf);
    hCtx->pH264MvBufInf = (H264MvBufInf *)0x0;
  }
  if (hCtx->pMafInitBuffer != (u8 *)0x0) {
    CdcMemPfree(h264Dec->memops,hCtx->pMafInitBuffer,h264Dec->pConfig->veOpsS,
                h264Dec->pConfig->pVeOpsSelf);
    hCtx->pMafInitBuffer = (u8 *)0x0;
  }
  if (hCtx->bUseMafFlag == '\x01') {
    for (i = hCtx->nBufIndexOffset; i < (hCtx->frmBufInf).nMaxValidFrmBufNum + hCtx->nBufIndexOffset
        ; i = i + 1) {
      if (hCtx->pFbm->pFrames[i].vpicture.pData3 != (char *)0x0) {
        CdcMemPfree(h264Dec->memops,hCtx->pFbm->pFrames[i].vpicture.pData3,h264Dec->pConfig->veOpsS,
                    h264Dec->pConfig->pVeOpsSelf);
        hCtx->pFbm->pFrames[i].vpicture.pData3 = (char *)0x0;
      }
    }
  }
  if (hCtx->pFbm != (Fbm *)0x0) {
    FbmDestroy(hCtx->pFbm);
    hCtx->pFbm = (Fbm *)0x0;
  }
  if (hCtx->pFbmScaledown != (Fbm *)0x0) {
    FbmDestroy(hCtx->pFbmScaledown);
    hCtx->pFbmScaledown = (Fbm *)0x0;
  }
  if (hCtx->pMvcContext != (void *)0x0) {
    plVar1 = hCtx->pMvcContext;
    if (*plVar1 != 0) {
      cdc_free(*plVar1);
    }
    *plVar1 = 0;
    cdc_free(plVar1);
    hCtx->pMvcContext = (void *)0x0;
  }
  for (i = 0; i < (int)(uint)hCtx->nSpsBufferNum; i = i + 1) {
    cdc_free(hCtx->pSpsBuffers[(int)(uint)hCtx->nSpsBufferIndex[i]]);
    hCtx->pSpsBuffers[(int)(uint)hCtx->nSpsBufferIndex[i]] = (H264SpsInfo *)0x0;
  }
  for (i = 0; i < (int)(uint)hCtx->nPpsBufferNum; i = i + 1) {
    cdc_free(hCtx->pPpsBuffers[(int)(uint)hCtx->nPpsBufferIndex[i]]);
    hCtx->pPpsBuffers[(int)(uint)hCtx->nPpsBufferIndex[i]] = (H264PpsInfo *)0x0;
  }
  cdc_free(hCtx);
  return;
}

