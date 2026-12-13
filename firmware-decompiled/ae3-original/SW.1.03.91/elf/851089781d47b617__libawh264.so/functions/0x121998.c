// 功能：功能未能确认；可见对 SbmRequestStream、H264FlushDelayedPictures 的调用。
// rea decompile_all
// name: H264RequestBitstreamData
// address: 0x121998
// body: available
// range: 0x121998-0x121d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264RequestBitstreamData(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  u8 uVar1;
  VideoStreamDataInfo *pDataInfo;
  void *pvVar2;
  long param5;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264Dec *h264Dec;
  VideoStreamDataInfo *newStreamData;
  u32 nLastDecStep;
  s64 nDiffPts;
  
  while( true ) {
    pDataInfo = SbmRequestStream((hCtx->vbvInfo).vbv);
    if (pDataInfo == (VideoStreamDataInfo *)0x0) {
      if (hCtx->bEndOfStream == 1) {
        H264FlushDelayedPictures(h264DecCtx,hCtx);
      }
      return 5;
    }
    if (pDataInfo->nLength != 0) break;
    SbmFlushStream((hCtx->vbvInfo).vbv,pDataInfo);
  }
  if (pDataInfo->bVideoInfoFlag == 1) {
    pDataInfo->bVideoInfoFlag = 0;
    SbmReturnStream((hCtx->vbvInfo).vbv,pDataInfo);
    pvVar2 = h264DecCtx->pH264Dec;
    if (*(long *)((long)pvVar2 + 0x20) != 0) {
      H264FlushDelayedPictures(h264DecCtx,*(H264Context **)((long)pvVar2 + 0x20));
    }
    if (*(long *)((long)pvVar2 + 0x28) != 0) {
      H264FlushDelayedPictures(h264DecCtx,*(H264Context **)((long)pvVar2 + 0x28));
    }
    return 6;
  }
  if (((((hCtx->bDecodeKeyFrameOnly == 0) && (pDataInfo->nPts != -1)) &&
       (0 < (hCtx->vbvInfo).nLastValidPts)) &&
      (param5 = pDataInfo->nPts - (hCtx->vbvInfo).nLastValidPts,
      (h264DecCtx->vconfig).bIsTvStream == 1)) && ((1999999 < param5 || (param5 < -1999999)))) {
    uVar1 = hCtx->nDecStep;
    H264FlushDelayedPictures(h264DecCtx,hCtx);
    H264ResetDecoderParams(hCtx);
    SbmReturnStream((hCtx->vbvInfo).vbv,pDataInfo);
    (hCtx->vbvInfo).nLastValidPts = -1;
    hCtx->nDecStep = uVar1;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: diff pts is large than nDiffPts=%lld\n\n",___gmon_start__,"cedarc",
             "H264RequestBitstreamData",0x1af,param5);
    }
    return 2;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ---- request bit stream, size: %d\n",_cdc_malloc,"cedarc",
           "H264RequestBitstreamData",0x1b5,pDataInfo->nLength);
  }
  (hCtx->vbvInfo).pVbvStreamData = pDataInfo;
  (hCtx->vbvInfo).nVbvDataSize = pDataInfo->nLength;
  (hCtx->vbvInfo).pVbvDataEndPtr = (u8 *)(pDataInfo->pData + (hCtx->vbvInfo).nVbvDataSize);
  (hCtx->vbvInfo).pVbvDataStartPtr = (u8 *)pDataInfo->pData;
  (hCtx->vbvInfo).pReadPtr = (u8 *)pDataInfo->pData;
  (hCtx->vbvInfo).nValidDataPts = -1;
  if ((pDataInfo->nPts != -1) && ((hCtx->vbvInfo).nVbvDataPts != pDataInfo->nPts)) {
    (hCtx->vbvInfo).nLastValidPts = pDataInfo->nPts;
    (hCtx->vbvInfo).nValidDataPts = pDataInfo->nPts;
  }
  (hCtx->vbvInfo).nVbvDataPts = pDataInfo->nPts;
  return 0;
}

