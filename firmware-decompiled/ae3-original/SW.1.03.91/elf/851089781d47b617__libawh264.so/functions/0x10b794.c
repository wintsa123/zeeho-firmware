// 功能：功能未能确认；可见对 H264AddSorted、H264BuildDefList 的调用。
// rea decompile_all
// name: H264FillDefaultRefList
// address: 0x10b794
// body: available
// range: 0x10b794-0x10bd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264FillDefaultRefList(H264Context *hCtx,H264PicInfo *pMajorRefFrame,u8 nDecStreamIndex)

{
  s32 sVar1;
  s32 sVar2;
  u8 nDecStreamIndex_local;
  H264PicInfo *pMajorRefFrame_local;
  H264Context *hCtx_local;
  H264PicInfo *sorted [32];
  H264PicInfo *refPictureBuf [1];
  s32 nLens [2];
  u32 index;
  s32 nList;
  s32 nCurPoc;
  s32 nLen;
  s32 i;
  
  if (hCtx->nSliceType == '\x01') {
    if (hCtx->nPicStructure == '\x03') {
      nCurPoc = ((hCtx->frmBufInf).pCurPicturePtr)->nPoc;
    }
    else {
      nCurPoc = ((hCtx->frmBufInf).pCurPicturePtr)->nFieldPoc[hCtx->nPicStructure == '\x02'];
    }
    for (nList = 0; nList < 2; nList = nList + 1) {
      sVar1 = H264AddSorted(sorted,(hCtx->frmBufInf).pShortRef,hCtx->nShortRefCount,nCurPoc,
                            nList ^ 1);
      sVar2 = H264AddSorted(sorted + sVar1,(hCtx->frmBufInf).pShortRef,hCtx->nShortRefCount,nCurPoc,
                            nList);
      sVar1 = H264BuildDefList((hCtx->frmBufInf).defaultRefList[nList],sorted,sVar1 + sVar2,0,
                               (uint)hCtx->nPicStructure);
      sVar2 = H264BuildDefList((hCtx->frmBufInf).defaultRefList[nList] + sVar1,
                               (hCtx->frmBufInf).pLongRef,0x10,1,(uint)hCtx->nPicStructure);
      nLen = sVar1 + sVar2;
      if ((nDecStreamIndex == '\x01') && (pMajorRefFrame->bLongRef == 0)) {
        refPictureBuf[0] = pMajorRefFrame;
        sVar1 = H264BuildDefList((hCtx->frmBufInf).defaultRefList[nList] + nLen,refPictureBuf,1,0,
                                 (uint)hCtx->nPicStructure);
        nLen = nLen + sVar1;
      }
      if (nLen < hCtx->nRefCount[nList]) {
        memset((hCtx->frmBufInf).defaultRefList[nList] + nLen,0,
               (long)(hCtx->nRefCount[nList] - nLen) * 0x118);
      }
      nLens[nList] = nLen;
    }
    if ((nLens[0] == nLens[1]) && (1 < nLens[1])) {
      for (i = 0; ((hCtx->frmBufInf).defaultRefList[0][i].nDispBufIndex ==
                   (hCtx->frmBufInf).defaultRefList[1][i].nDispBufIndex && (i < nLens[0]));
          i = i + 1) {
      }
      if (i == nLens[0]) {
        memcpy(sorted,(hCtx->frmBufInf).defaultRefList[1] + 1,0x118);
        memcpy((hCtx->frmBufInf).defaultRefList[1] + 1,(hCtx->frmBufInf).defaultRefList + 1,0x118);
        memcpy((hCtx->frmBufInf).defaultRefList + 1,sorted,0x118);
      }
    }
  }
  else {
    sVar1 = H264BuildDefList((hCtx->frmBufInf).defaultRefList[0],(hCtx->frmBufInf).pShortRef,
                             hCtx->nShortRefCount,0,(uint)hCtx->nPicStructure);
    sVar2 = H264BuildDefList((hCtx->frmBufInf).defaultRefList[0] + sVar1,(hCtx->frmBufInf).pLongRef,
                             0x10,1,(uint)hCtx->nPicStructure);
    nLen = sVar1 + sVar2;
    if ((nDecStreamIndex == '\x01') && (pMajorRefFrame->bLongRef == 0)) {
      refPictureBuf[0] = pMajorRefFrame;
      sVar1 = H264BuildDefList((hCtx->frmBufInf).defaultRefList[0] + nLen,refPictureBuf,1,0,
                               (uint)hCtx->nPicStructure);
      nLen = nLen + sVar1;
    }
    if ((nLen < hCtx->nRefCount[0]) && (nLen < 0x20)) {
      memset((hCtx->frmBufInf).defaultRefList[0] + nLen,0,(long)(hCtx->nRefCount[0] - nLen) * 0x118)
      ;
    }
  }
  return 0;
}

