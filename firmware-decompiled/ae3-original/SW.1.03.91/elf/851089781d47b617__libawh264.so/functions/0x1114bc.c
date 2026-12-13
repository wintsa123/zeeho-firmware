// 功能：功能未能确认。
// rea decompile_all
// name: H264InitPoc
// address: 0x1114bc
// body: available
// range: 0x1114bc-0x111ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264InitPoc(H264Context *hCtx)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  H264Context *hCtx_local;
  s32 nFieldPoc [2];
  u32 nFrmNumInnPocCycle;
  s32 maxPocLsb;
  s32 maxFrmNum;
  s32 nPocCycleCnt;
  s32 expectedDeltaPerPocCycle;
  s32 absFrmNum;
  s32 expectedPoc;
  s32 nPoc;
  u32 i;
  
  if (hCtx->bIdrFrmFlag == '\x01') {
    hCtx->nFrmNumOffset = 0;
  }
  else if (hCtx->nFrmNum < hCtx->nPrevFrmNum) {
    hCtx->nFrmNumOffset =
         hCtx->nPrevFrmNumOffset + (1 << (ulong)(hCtx->pCurSps->nLog2MaxFrmNum & 0x1f));
  }
  else {
    hCtx->nFrmNumOffset = hCtx->nPrevFrmNumOffset;
  }
  if (hCtx->pCurSps->nPocType == '\0') {
    iVar3 = 1 << (ulong)(hCtx->pCurSps->nLog2MaxPocLsb & 0x1f);
    if (hCtx->bIdrFrmFlag == '\x01') {
      hCtx->nPrevPocMsb = 0;
      hCtx->nPrevPocLsb = 0;
    }
    if ((hCtx->nPocLsb < hCtx->nPrevPocLsb) && (iVar3 / 2 <= hCtx->nPrevPocLsb - hCtx->nPocLsb)) {
      hCtx->nPocMsb = hCtx->nPrevPocMsb + iVar3;
    }
    else if ((hCtx->nPrevPocLsb < hCtx->nPocLsb) && (hCtx->nPrevPocLsb - hCtx->nPocLsb < -iVar3 / 2)
            ) {
      hCtx->nPocMsb = hCtx->nPrevPocMsb - iVar3;
    }
    else {
      hCtx->nPocMsb = hCtx->nPrevPocMsb;
    }
    nFieldPoc[0] = hCtx->nPocMsb + hCtx->nPocLsb;
    nFieldPoc[1] = nFieldPoc[0];
    if (hCtx->nPicStructure == '\x03') {
      nFieldPoc[1] = nFieldPoc[0] + hCtx->nDeltaPocBottom;
    }
  }
  else if (hCtx->nPocType == 1) {
    absFrmNum = 0;
    if (hCtx->pCurSps->nPocCycleLength != 0) {
      absFrmNum = hCtx->nFrmNumOffset + hCtx->nFrmNum;
    }
    if ((hCtx->nNalRefIdc == 0) && (0 < absFrmNum)) {
      absFrmNum = absFrmNum + -1;
    }
    expectedDeltaPerPocCycle = 0;
    for (i = 0; i < hCtx->pCurSps->nPocCycleLength; i = i + 1) {
      expectedDeltaPerPocCycle = expectedDeltaPerPocCycle + (uint)hCtx->pCurSps->nOffsetForRefFrm[i]
      ;
    }
    expectedPoc = 0;
    if (0 < absFrmNum) {
      uVar1 = hCtx->pCurSps->nPocCycleLength;
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = (absFrmNum - 1U) / uVar1;
      }
      uVar1 = hCtx->pCurSps->nPocCycleLength;
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = (absFrmNum - 1U) / uVar1;
      }
      expectedPoc = uVar4 * expectedDeltaPerPocCycle;
      for (i = 0; i <= (absFrmNum - 1U) - uVar5 * uVar1; i = i + 1) {
        expectedPoc = expectedPoc + (uint)hCtx->pCurSps->nOffsetForRefFrm[i];
      }
    }
    if (hCtx->nNalRefIdc == 0) {
      expectedPoc = expectedPoc + hCtx->pCurSps->nOffsetForNonRefPic;
    }
    nFieldPoc[0] = hCtx->nDeltaPoc[0] + expectedPoc;
    nFieldPoc[1] = nFieldPoc[0] + hCtx->pCurSps->nOffsetForTopToBottomField;
    if (hCtx->nPicStructure == '\x03') {
      nFieldPoc[1] = nFieldPoc[1] + hCtx->nDeltaPoc[1];
    }
  }
  else {
    if (hCtx->bIdrFrmFlag == '\x01') {
      nPoc = 0;
    }
    else if (hCtx->nNalRefIdc == 0) {
      nPoc = (hCtx->nFrmNumOffset + hCtx->nFrmNum) * 2 + -1;
    }
    else {
      nPoc = (hCtx->nFrmNumOffset + hCtx->nFrmNum) * 2;
    }
    nFieldPoc[1] = nPoc;
    nFieldPoc[0] = nPoc;
  }
  if (hCtx->nPicStructure != '\x02') {
    uVar1 = -(nFieldPoc[0] & 1U);
    if (-1 < nFieldPoc[0]) {
      uVar1 = nFieldPoc[0] & 1U;
    }
    if (uVar1 == 1) {
      hCtx->nPicPocDeltaNum = '\x01';
    }
    ((hCtx->frmBufInf).pCurPicturePtr)->nFieldPoc[0] = nFieldPoc[0];
    ((hCtx->frmBufInf).pCurPicturePtr)->nPoc = nFieldPoc[0];
    ((hCtx->frmBufInf).pCurPicturePtr)->nFieldPicStructure[0] = (uint)hCtx->nPicStructure;
    ((hCtx->frmBufInf).pCurPicturePtr)->nFieldNalRefIdc[0] = (u8)hCtx->nNalRefIdc;
    ((hCtx->frmBufInf).pCurPicturePtr)->bMbAffFrame = (u8)hCtx->bMbAffFrame;
  }
  if (hCtx->nPicStructure != '\x01') {
    ((hCtx->frmBufInf).pCurPicturePtr)->nFieldPoc[1] = nFieldPoc[1];
    ((hCtx->frmBufInf).pCurPicturePtr)->nPoc = nFieldPoc[1];
    ((hCtx->frmBufInf).pCurPicturePtr)->nFieldPicStructure[1] = (uint)hCtx->nPicStructure;
    ((hCtx->frmBufInf).pCurPicturePtr)->nFieldNalRefIdc[1] = (u8)hCtx->nNalRefIdc;
  }
  if ((hCtx->nPicStructure == '\x03') || (hCtx->bFstField == '\0')) {
    iVar3 = ((hCtx->frmBufInf).pCurPicturePtr)->nFieldPoc[0];
    iVar2 = ((hCtx->frmBufInf).pCurPicturePtr)->nFieldPoc[1];
    if (iVar2 < iVar3) {
      iVar3 = iVar2;
    }
    ((hCtx->frmBufInf).pCurPicturePtr)->nPoc = iVar3;
  }
  return;
}

