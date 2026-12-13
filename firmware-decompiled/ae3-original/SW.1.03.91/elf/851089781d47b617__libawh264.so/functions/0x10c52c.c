// 功能：功能未能确认；可见对 memcpy、H264PicNumExtract 的调用。
// rea decompile_all
// name: H264DecodeRefPicListReordering
// address: 0x10c52c
// body: available
// range: 0x10c52c-0x10cc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c768 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c8d4 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c934 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c9fc to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10cab0 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264DecodeRefPicListReordering(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  uint uVar1;
  u32 uVar2;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  s32 pPicStructure;
  u8 updateRefListFlag;
  u32 absDiffPicNum;
  u32 reorderingOfPicNumsIdc;
  u32 nPicId;
  s32 longIdx;
  s32 frameNum;
  H264PicInfo *ref;
  s32 pred;
  s32 index;
  s32 list;
  s32 i;
  
  i = 0;
  frameNum = 0;
  index = 0;
  pPicStructure = 0;
  pred = 0;
  longIdx = 0;
  nPicId = 0;
  reorderingOfPicNumsIdc = 0;
  absDiffPicNum = 0;
  ref = (H264PicInfo *)0x0;
  updateRefListFlag = '\0';
  if ((hCtx->nSliceType != '\x02') && (hCtx->nSliceType != '\x04')) {
    for (list = 0; list < (int)hCtx->nListCount; list = list + 1) {
      if (list < 2) {
        memcpy((hCtx->frmBufInf).refList + list,(hCtx->frmBufInf).defaultRefList + list,
               (long)hCtx->nRefCount[list] * 0x118);
        uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
        updateRefListFlag = (u8)uVar2;
        if (updateRefListFlag == '\x01') {
          pred = hCtx->nCurPicNum;
          index = 0;
          while (reorderingOfPicNumsIdc = (*h264DecCtx->GetUeGolomb)(h264DecCtx),
                reorderingOfPicNumsIdc != 3) {
            if (hCtx->nRefCount[list] <= index) {
              return 0xfb;
            }
            if (reorderingOfPicNumsIdc < 3) {
              if (reorderingOfPicNumsIdc < 2) {
                uVar2 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
                absDiffPicNum = uVar2 + 1;
                if (hCtx->nMaxPicNum < absDiffPicNum) {
                  return 0xfb;
                }
                uVar1 = absDiffPicNum;
                if (reorderingOfPicNumsIdc == 0) {
                  uVar1 = -absDiffPicNum;
                }
                pred = pred + uVar1;
                pred = hCtx->nMaxPicNum - 1 & pred;
                frameNum = H264PicNumExtract(hCtx,pred,&pPicStructure);
                i = hCtx->nShortRefCount;
                do {
                  i = i + -1;
                  if (i < 0) break;
                  if (0x1f < i) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  ref = (hCtx->frmBufInf).pShortRef[i];
                } while ((((ref->pVPicture == (VideoPicture *)0x0) || (frameNum != ref->nFrmNum)) ||
                         ((ref->nReference & pPicStructure) == 0)) || (ref->bLongRef != 0));
                if (-1 < i) {
                  ref->nPicId = pred;
                }
              }
              else {
                nPicId = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
                longIdx = H264PicNumExtract(hCtx,nPicId,&pPicStructure);
                if (0x1f < longIdx) {
                  return 0xfb;
                }
                ref = (hCtx->frmBufInf).pLongRef[longIdx];
                if ((ref == (H264PicInfo *)0x0) || ((ref->nReference & pPicStructure) == 0)) {
                  i = -1;
                }
                else {
                  ref->nPicId = nPicId;
                  i = 0;
                }
              }
              if (i < 0) {
                if ((1 < list) || (0x2f < index)) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                memset((hCtx->frmBufInf).refList[list] + index,0,0x118);
                return 0xfb;
              }
              for (i = index; i + 1 < hCtx->nRefCount[list]; i = i + 1) {
                if (0x2f < i) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                if ((ref->bLongRef == (hCtx->frmBufInf).refList[list][i].bLongRef) &&
                   (ref->nPicId == (hCtx->frmBufInf).refList[list][i].nPicId)) break;
              }
              for (; index < i; i = i + -1) {
                if (0x2f < i) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                memcpy((hCtx->frmBufInf).refList[list] + i,
                       (hCtx->frmBufInf).refList[list] + (i + -1),0x118);
              }
              if (0x2f < index) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              memcpy((hCtx->frmBufInf).refList[list] + index,ref,0x118);
              if (hCtx->nPicStructure != '\x03') {
                (hCtx->frmBufInf).refList[list][index].nReference = pPicStructure;
                (hCtx->frmBufInf).refList[list][index].nPicStructure = pPicStructure;
              }
            }
            else if ((reorderingOfPicNumsIdc == 4) || (reorderingOfPicNumsIdc == 5)) {
              (*h264DecCtx->GetUeGolomb)(h264DecCtx);
              H264ReorderInterviewPic(h264DecCtx,hCtx,list,index);
            }
            index = index + 1;
          }
        }
      }
    }
    H264DirectRefListInit(hCtx);
  }
  return 0;
}

