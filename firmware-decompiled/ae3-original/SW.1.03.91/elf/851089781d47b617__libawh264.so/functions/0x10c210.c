// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: H264ReorderInterviewPic
// address: 0x10c210
// body: available
// range: 0x10c210-0x10c52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264ReorderInterviewPic(H264DecCtx *h264DecCtx,H264Context *hCtx,s32 listIdx,s32 refIdxLx)

{
  void *pvVar1;
  s32 refIdxLx_local;
  s32 listIdx_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264Dec *pH264Dec;
  H264PicInfo *pPicLX;
  s32 nIdx;
  s32 cIdx;
  
  pPicLX = (H264PicInfo *)0x0;
  pvVar1 = h264DecCtx->pH264Dec;
  if ((*(long *)((long)pvVar1 + 0x38) != 0) &&
     (*(int *)(*(long *)((long)pvVar1 + 0x38) + 0x14) != 1)) {
    pPicLX = *(H264PicInfo **)((long)pvVar1 + 0x38);
  }
  if (pPicLX != (H264PicInfo *)0x0) {
    for (cIdx = hCtx->nRefCount[listIdx]; refIdxLx < cIdx; cIdx = cIdx + -1) {
      if ((cIdx < 0x30) && (listIdx < 2)) {
        memcpy((hCtx->frmBufInf).refList[listIdx] + cIdx,
               (hCtx->frmBufInf).refList[listIdx] + (cIdx + -1),0x118);
      }
    }
    memcpy((hCtx->frmBufInf).refList[listIdx] + refIdxLx,pPicLX,0x118);
    nIdx = refIdxLx + 1;
    for (cIdx = nIdx; cIdx <= hCtx->nRefCount[listIdx]; cIdx = cIdx + 1) {
      if (((cIdx < 0x30) && (listIdx < 2)) &&
         (((hCtx->frmBufInf).refList[listIdx][cIdx].bLongRef == 1 ||
          ((hCtx->frmBufInf).refList[listIdx][cIdx].nFrmNum != hCtx->nCurPicNum)))) {
        memcpy((hCtx->frmBufInf).refList[listIdx] + nIdx,(hCtx->frmBufInf).refList[listIdx] + cIdx,
               0x118);
        nIdx = nIdx + 1;
      }
    }
  }
  return 0;
}

