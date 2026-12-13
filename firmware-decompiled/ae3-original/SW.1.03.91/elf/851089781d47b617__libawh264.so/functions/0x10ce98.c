// 功能：功能未能确认；可见对 H264RemoveShort、H264UnnReferencePic 的调用。
// rea decompile_all
// name: H264ExecuteRefPicMarking
// address: 0x10ce98
// body: available
// range: 0x10ce98-0x10d85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10cfe0 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d22c to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d2b0 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d3b4 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264ExecuteRefPicMarking(H264Context *hCtx,H264MmcoInfo *mmco,s32 mmcoCount)

{
  h264_mmco_opcode hVar1;
  int iVar2;
  s32 sVar3;
  H264PicInfo *pHVar4;
  s32 mmcoCount_local;
  H264MmcoInfo *mmco_local;
  H264Context *hCtx_local;
  s32 structure;
  s32 j;
  s32 frameNum;
  H264PicInfo *pic;
  s32 currentRefAssigned;
  s32 unRefPic;
  s32 i;
  
  j = 0;
  structure = 0;
  frameNum = 0;
  unRefPic = 0;
  currentRefAssigned = 0;
  pic = (H264PicInfo *)0x0;
  i = 0;
  do {
    if (mmcoCount <= i) {
      if ((((currentRefAssigned == 0) && (hCtx->nPicStructure != '\x03')) &&
          (hCtx->bFstField == '\0')) && (((hCtx->frmBufInf).pCurPicturePtr)->nReference != 0)) {
        if ((hCtx->nShortRefCount != 0) &&
           ((hCtx->frmBufInf).pShortRef[0] == (hCtx->frmBufInf).pCurPicturePtr)) {
          ((hCtx->frmBufInf).pCurPicturePtr)->nReference = 3;
        }
        currentRefAssigned = 1;
      }
      if (currentRefAssigned == 0) {
        pic = H264RemoveShort(hCtx,((hCtx->frmBufInf).pCurPicturePtr)->nFrmNum);
        if (pic != (H264PicInfo *)0x0) {
          H264UnnReferencePic(hCtx,pic,0);
        }
        if (hCtx->nShortRefCount != 0) {
          memmove((hCtx->frmBufInf).pShortRef + 1,(hCtx->frmBufInf).pShortRef,
                  (long)hCtx->nShortRefCount << 3);
        }
        (hCtx->frmBufInf).pShortRef[0] = (hCtx->frmBufInf).pCurPicturePtr;
        (hCtx->frmBufInf).pShortRef[0]->bLongRef = 0;
        hCtx->nShortRefCount = hCtx->nShortRefCount + 1;
        ((hCtx->frmBufInf).pCurPicturePtr)->nReference =
             ((hCtx->frmBufInf).pCurPicturePtr)->nReference | (uint)hCtx->nPicStructure;
      }
      if (hCtx->pCurSps->nRefFrmCount < hCtx->nLongRefCount + hCtx->nShortRefCount) {
        if ((hCtx->nLongRefCount == 0) || (hCtx->nShortRefCount != 0)) {
          pic = (hCtx->frmBufInf).pShortRef[hCtx->nShortRefCount + -1];
          H264RemoveShort_at_index(hCtx,hCtx->nShortRefCount + -1);
        }
        else {
          for (i = 0; (i < 0x10 && ((hCtx->frmBufInf).pLongRef[i] == (H264PicInfo *)0x0)); i = i + 1
              ) {
          }
          pic = (hCtx->frmBufInf).pLongRef[i];
          H264RemoveLong_at_index(hCtx,i);
        }
        if (pic != (H264PicInfo *)0x0) {
          H264UnnReferencePic(hCtx,pic,0);
        }
      }
      return 0;
    }
    if (i < 0x42) {
      hVar1 = mmco[i].opCode;
      if (hVar1 == MMCO_SHORT_TO_LONG) {
        if (0x1f < mmco[i].bLongArg) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (((((hCtx->frmBufInf).pLongRef[mmco[i].bLongArg] == (H264PicInfo *)0x0) ||
             (hCtx->nPicStructure == '\x03')) || (hCtx->nLongRefCount <= mmco[i].bLongArg)) ||
           ((hCtx->frmBufInf).pLongRef[mmco[i].bLongArg]->nFrmNum != mmco[i].nShortPicNum >> 1)) {
          frameNum = mmco[i].nShortPicNum >> (hCtx->nPicStructure != '\x03');
          pic = H264RemoveLong(hCtx,mmco[i].bLongArg);
          if (pic != (H264PicInfo *)0x0) {
            H264UnnReferencePic(hCtx,pic,0);
          }
          iVar2 = mmco[i].bLongArg;
          pHVar4 = H264RemoveShort(hCtx,frameNum);
          (hCtx->frmBufInf).pLongRef[iVar2] = pHVar4;
          if ((hCtx->frmBufInf).pLongRef[mmco[i].bLongArg] != (H264PicInfo *)0x0) {
            (hCtx->frmBufInf).pLongRef[mmco[i].bLongArg]->bLongRef = 1;
            hCtx->nLongRefCount = hCtx->nLongRefCount + 1;
          }
        }
      }
      else if (hVar1 < MMCO_SET_MAX_LONG) {
        if (hVar1 == MMCO_SHORT_TO_UNUSED) {
          frameNum = H264PicNumExtract(hCtx,mmco[i].nShortPicNum,&structure);
          pic = H264FindShort(hCtx,frameNum,&j);
          if ((pic != (H264PicInfo *)0x0) &&
             (sVar3 = H264UnnReferencePic(hCtx,pic,structure ^ 3), sVar3 != 0)) {
            H264RemoveShort_at_index(hCtx,j);
          }
        }
        else if (hVar1 == MMCO_LONG_TO_UNUSED) {
          j = H264PicNumExtract(hCtx,mmco[i].bLongArg,&structure);
          if (0x1f < j) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pic = (hCtx->frmBufInf).pLongRef[j];
          if ((pic != (H264PicInfo *)0x0) &&
             (sVar3 = H264UnnReferencePic(hCtx,pic,structure ^ 3), sVar3 != 0)) {
            H264RemoveLong_at_index(hCtx,j);
          }
        }
      }
      else if (hVar1 == MMCO_RESET) {
        while (hCtx->nShortRefCount != 0) {
          pic = H264RemoveShort(hCtx,(hCtx->frmBufInf).pShortRef[0]->nFrmNum);
          if (pic != (H264PicInfo *)0x0) {
            H264UnnReferencePic(hCtx,pic,0);
          }
        }
        for (j = 0; j < 0x10; j = j + 1) {
          pic = H264RemoveLong(hCtx,j);
          if (pic != (H264PicInfo *)0x0) {
            H264UnnReferencePic(hCtx,pic,0);
          }
        }
      }
      else if (hVar1 < MMCO_RESET) {
        for (j = mmco[i].bLongArg; j < 0x10; j = j + 1) {
          pic = H264RemoveLong(hCtx,j);
          if (pic != (H264PicInfo *)0x0) {
            H264UnnReferencePic(hCtx,pic,0);
          }
        }
      }
      else if (hVar1 == MMCO_LONG) {
        if (0x1f < mmco[i].bLongArg) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        unRefPic = 1;
        if ((hCtx->nPicStructure != '\x03') && (hCtx->bFstField == '\0')) {
          if ((hCtx->frmBufInf).pLongRef[mmco[i].bLongArg] == (hCtx->frmBufInf).pCurPicturePtr) {
            unRefPic = 0;
          }
          else if (((hCtx->frmBufInf).pCurPicturePtr)->nReference != 0) {
            unRefPic = 0;
          }
        }
        if (unRefPic != 0) {
          pic = H264RemoveLong(hCtx,mmco[i].bLongArg);
          if (pic != (H264PicInfo *)0x0) {
            H264UnnReferencePic(hCtx,pic,0);
          }
          if (0x1f < mmco[i].bLongArg) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          (hCtx->frmBufInf).pLongRef[mmco[i].bLongArg] = (hCtx->frmBufInf).pCurPicturePtr;
          (hCtx->frmBufInf).pLongRef[mmco[i].bLongArg]->bLongRef = 1;
          hCtx->nLongRefCount = hCtx->nLongRefCount + 1;
        }
        ((hCtx->frmBufInf).pCurPicturePtr)->nReference =
             ((hCtx->frmBufInf).pCurPicturePtr)->nReference | (uint)hCtx->nPicStructure;
        currentRefAssigned = 1;
      }
    }
    i = i + 1;
  } while( true );
}

