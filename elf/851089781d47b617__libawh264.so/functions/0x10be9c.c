// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: H264DecodeRefPicMarking
// address: 0x10be9c
// body: available
// range: 0x10be9c-0x10c20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c16c to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264DecodeRefPicMarking(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  u32 uVar1;
  h264_mmco_opcode hVar2;
  u32 uVar3;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  h264_mmco_opcode opCode;
  u32 bLongArg;
  s32 i;
  
  hCtx->nMmcoIndex = 0;
  if (hCtx->bIdrFrmFlag == '\x01') {
    (*h264DecCtx->GetBits)(h264DecCtx,1);
    uVar1 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    hCtx->mmco[0].bLongArg = uVar1 - 1;
    if (hCtx->mmco[0].bLongArg == -1) {
      hCtx->mmco[0].bLongArg = 0;
    }
    else {
      hCtx->mmco[0].opCode = MMCO_LONG;
      hCtx->nMmcoIndex = 1;
    }
  }
  else {
    uVar1 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    if (uVar1 == 0) {
      hCtx->nMmcoIndex = 0;
      if (((hCtx->nShortRefCount != 0) &&
          (hCtx->nLongRefCount + hCtx->nShortRefCount == hCtx->pCurSps->nRefFrmCount)) &&
         ((hCtx->nPicStructure == '\x03' ||
          ((hCtx->bFstField != '\0' || (((hCtx->frmBufInf).pCurPicturePtr)->nReference == 0)))))) {
        hCtx->mmco[0].opCode = MMCO_SHORT_TO_UNUSED;
        if (0x1f < hCtx->nShortRefCount + -1) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        hCtx->mmco[0].nShortPicNum = (hCtx->frmBufInf).pShortRef[hCtx->nShortRefCount + -1]->nFrmNum
        ;
        hCtx->nMmcoIndex = 1;
        if (hCtx->nPicStructure != '\x03') {
          hCtx->mmco[0].nShortPicNum = hCtx->mmco[0].nShortPicNum * 2;
          hCtx->mmco[1].opCode = MMCO_SHORT_TO_UNUSED;
          hCtx->mmco[1].nShortPicNum = hCtx->mmco[0].nShortPicNum + 1;
          hCtx->nMmcoIndex = 2;
        }
      }
    }
    else {
      for (i = 0; i < 0x42; i = i + 1) {
        hVar2 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
        hCtx->mmco[i].opCode = hVar2;
        if ((hVar2 == MMCO_SHORT_TO_UNUSED) || (hVar2 == MMCO_SHORT_TO_LONG)) {
          uVar1 = hCtx->nCurPicNum;
          uVar3 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
          hCtx->mmco[i].nShortPicNum = (uVar1 - uVar3) - 1 & hCtx->nMaxPicNum - 1;
        }
        if ((((hVar2 == MMCO_SHORT_TO_LONG) || (hVar2 == MMCO_LONG_TO_UNUSED)) ||
            (hVar2 == MMCO_LONG)) || (hVar2 == MMCO_SET_MAX_LONG)) {
          uVar1 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
          if ((0x20 < uVar1) ||
             ((0xf < uVar1 && ((hVar2 != MMCO_LONG_TO_UNUSED || (hCtx->nPicStructure == '\x03'))))))
          {
            return 0xfb;
          }
          hCtx->mmco[i].bLongArg = uVar1;
        }
        if (hVar2 == MMCO_END) break;
      }
      hCtx->nMmcoIndex = i;
    }
  }
  return 0;
}

