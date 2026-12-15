// 功能：功能未能确认；可见对 CdcVeStopProcInfo、SbmFlushStream 的调用。
// rea decompile_all
// name: H264DecoderDestroy
// address: 0x11673c
// body: available
// range: 0x11673c-0x116a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264DecoderDestroy(DecoderInterface *pSelf)

{
  H264Dec *h264Dec;
  DecoderInterface *pSelf_local;
  H264Dec *h264DecHandle;
  H264DecCtx *h264DecCtx;
  
  if (pSelf != (DecoderInterface *)0x0) {
    h264Dec = (H264Dec *)pSelf[4].Init;
    if (h264Dec != (H264Dec *)0x0) {
      if (h264Dec->pConfig->bSetProcInfoEnable == 1) {
        CdcVeStopProcInfo(h264Dec->pConfig->veOpsS,h264Dec->pConfig->pVeOpsSelf,
                          (char)h264Dec->pConfig->nChannelNum + '\b');
      }
      if ((h264Dec->pHContext != (H264Context *)0x0) &&
         ((h264Dec->pHContext->vbvInfo).vbv != (SbmInterface *)0x0)) {
        if (((h264Dec->pHContext->vbvInfo).vbv)->nType == 4) {
          if (h264Dec->pHContext->pCurStreamFrame != (FramePicInfo *)0x0) {
            SbmFlushStream((h264Dec->pHContext->vbvInfo).vbv,
                           (VideoStreamDataInfo *)h264Dec->pHContext->pCurStreamFrame);
            h264Dec->pHContext->pCurStreamFrame = (FramePicInfo *)0x0;
          }
        }
        else if ((h264Dec->pHContext->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0) {
          SbmFlushStream((h264Dec->pHContext->vbvInfo).vbv,
                         (h264Dec->pHContext->vbvInfo).pVbvStreamData);
          (h264Dec->pHContext->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
          (h264Dec->pHContext->vbvInfo).nVbvDataSize = 0;
        }
        H264FreeMemory(h264Dec,h264Dec->pHContext);
      }
      if ((h264Dec->pMinorHContext != (H264Context *)0x0) &&
         ((h264Dec->pMinorHContext->vbvInfo).vbv != (SbmInterface *)0x0)) {
        if (((h264Dec->pMinorHContext->vbvInfo).vbv)->nType == 4) {
          if (h264Dec->pMinorHContext->pCurStreamFrame != (FramePicInfo *)0x0) {
            SbmFlushStream((h264Dec->pMinorHContext->vbvInfo).vbv,
                           (VideoStreamDataInfo *)h264Dec->pMinorHContext->pCurStreamFrame);
            h264Dec->pMinorHContext->pCurStreamFrame = (FramePicInfo *)0x0;
          }
        }
        else if ((h264Dec->pMinorHContext->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0) {
          SbmFlushStream((h264Dec->pMinorHContext->vbvInfo).vbv,
                         (h264Dec->pMinorHContext->vbvInfo).pVbvStreamData);
          (h264Dec->pMinorHContext->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
          (h264Dec->pMinorHContext->vbvInfo).nVbvDataSize = 0;
        }
        H264FreeMemory(h264Dec,h264Dec->pMinorHContext);
      }
      cdc_free(h264Dec->dataBuffer);
      h264Dec->dataBuffer = (u8 *)0x0;
      if (h264Dec->pDecHeaderBuf != (u8 *)0x0) {
        cdc_free(h264Dec->pDecHeaderBuf);
        h264Dec->pDecHeaderBuf = (u8 *)0x0;
      }
      cdc_free(h264Dec);
    }
    cdc_free(pSelf);
  }
  return;
}

