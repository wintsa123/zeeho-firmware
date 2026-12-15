// 功能：功能未能确认；可见对 SbmFlushStream、SbmRequestStream 的调用。
// rea decompile_all
// name: H264RequestOneFrameStream
// address: 0x11b7a8
// body: available
// range: 0x11b7a8-0x11bc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264RequestOneFrameStream(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  u8 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  s32 sVar5;
  FramePicInfo *pFramePic_00;
  void *pvVar6;
  long param5;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  s32 nValidSize;
  ScMemOpsS *_memops;
  u8 flag2;
  u8 flag1;
  H264Dec *h264Dec;
  FramePicInfo *pFramePic;
  VideoStreamDataInfo *pStream;
  u32 nLastDecStep;
  s64 nDiffPts;
  
  while( true ) {
    if (hCtx->pCurStreamFrame != (FramePicInfo *)0x0) {
      SbmFlushStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
      hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
    }
    pFramePic_00 = (FramePicInfo *)SbmRequestStream((hCtx->vbvInfo).vbv);
    if (pFramePic_00 == (FramePicInfo *)0x0) break;
    if (pFramePic_00->bValidFlag != 0) {
      hCtx->pCurStreamFrame = pFramePic_00;
      if (pFramePic_00->bVideoInfoFlag == 1) {
        pvVar6 = h264DecCtx->pH264Dec;
        pFramePic_00->bVideoInfoFlag = 0;
        SbmReturnStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)pFramePic_00);
        hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
        if (*(long *)((long)pvVar6 + 0x20) != 0) {
          H264FlushDelayedPictures(h264DecCtx,*(H264Context **)((long)pvVar6 + 0x20));
        }
        if (*(long *)((long)pvVar6 + 0x28) != 0) {
          H264FlushDelayedPictures(h264DecCtx,*(H264Context **)((long)pvVar6 + 0x28));
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: the_111,VDECODE_RESULT_RESOLUTION_CHANGE\n",___gmon_start__,
                 "cedarc","H264RequestOneFrameStream",0x35d);
        }
        sVar5 = 6;
      }
      else if (((((hCtx->bDecodeKeyFrameOnly == 0) && (pFramePic_00->nPts != -1)) &&
                (0 < (hCtx->vbvInfo).nLastValidPts)) &&
               (param5 = pFramePic_00->nPts - (hCtx->vbvInfo).nLastValidPts,
               (h264DecCtx->vconfig).bIsTvStream == 1)) &&
              ((1999999 < param5 || (param5 < -1999999)))) {
        uVar1 = hCtx->nDecStep;
        H264FlushDelayedPictures(h264DecCtx,hCtx);
        H264ResetDecoderParams(hCtx);
        SbmReturnStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)pFramePic_00);
        hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
        (hCtx->vbvInfo).nLastValidPts = -1;
        hCtx->nDecStep = uVar1;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: diff pts is large than nDiffPts=%lld\n\n",___gmon_start__,"cedarc"
                 ,"H264RequestOneFrameStream",0x388,param5);
        }
        sVar5 = 2;
      }
      else {
        (hCtx->vbvInfo).nVbvDataSize = pFramePic_00->nlength;
        (hCtx->vbvInfo).pVbvDataStartPtr = (u8 *)pFramePic_00->pDataStartAddr;
        (hCtx->vbvInfo).pReadPtr = (u8 *)pFramePic_00->pDataStartAddr;
        (hCtx->vbvInfo).nValidDataPts = -1;
        if (pFramePic_00->nPts != -1) {
          bVar3 = (hCtx->vbvInfo).nVbvDataPts != pFramePic_00->nPts;
          if ((bVar3) || (pFramePic_00->nPts == (hCtx->vbvInfo).nLastUsedValidPts)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if ((bVar3) || (bVar2)) {
            (hCtx->vbvInfo).nLastValidPts = pFramePic_00->nPts;
            (hCtx->vbvInfo).nValidDataPts = pFramePic_00->nPts;
          }
        }
        (hCtx->vbvInfo).nVbvDataPts = pFramePic_00->nPts;
        (hCtx->vbvInfo).nCurNaluIdx = 0;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ******had reqeust stream-frame-pic\n",_cdc_malloc,"cedarc",
                 "H264RequestOneFrameStream",0x3a6);
        }
        if (hCtx->pVbv->bUseNewVeMemoryProgram == 1) {
          H264SetPicBufferInfoToVbvParams(hCtx,pFramePic_00);
        }
        sVar5 = 0;
      }
      return sVar5;
    }
    SbmFlushStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)pFramePic_00);
  }
  if (hCtx->bEndOfStream != 1) {
    return 5;
  }
  iVar4 = SbmStreamDataSize((hCtx->vbvInfo).vbv);
  if (iVar4 == 0) {
    H264FlushDelayedPictures(h264DecCtx,hCtx);
    return 5;
  }
  return 2;
}

