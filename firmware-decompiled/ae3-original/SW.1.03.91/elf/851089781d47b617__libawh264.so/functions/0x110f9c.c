// 功能：功能未能确认；可见对 abort、H264ProcessActiveFormat 的调用。
// rea decompile_all
// name: H264DecodeSei
// address: 0x110f9c
// body: available
// range: 0x110f9c-0x1114bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110fec to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264DecodeSei(H264DecCtx *h264DecCtx,H264Context *hCtx,s32 nSliceDataLen)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  H264SpsInfo *pCurSps_00;
  s32 nSliceDataLen_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u32 nSeiCntType;
  H264SpsInfo *pCurSps;
  s32 seiPicStruct;
  s32 n;
  s32 remainBits;
  s32 code;
  s32 num;
  s32 i;
  s32 size;
  s32 type;
  s32 nDataBitIndex;
  
  nDataBitIndex = 0;
  if (0x1f < hCtx->nNewSpsId) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pCurSps_00 = hCtx->pSpsBuffers[hCtx->nNewSpsId];
  H264ProcessActiveFormat(h264DecCtx,hCtx,pCurSps_00,nSliceDataLen >> 3);
  iVar5 = nSliceDataLen + -8;
  while( true ) {
    if (iVar5 <= nDataBitIndex + 0x10) {
      return 0;
    }
    type = 0;
    do {
      if (iVar5 < nDataBitIndex + 8) {
        return 0;
      }
      uVar6 = (*h264DecCtx->GetBits)(h264DecCtx,8);
      nDataBitIndex = nDataBitIndex + 8;
      type = type + uVar6;
    } while (uVar6 == 0xff);
    size = 0;
    iVar1 = nDataBitIndex;
    do {
      nDataBitIndex = iVar1;
      if (iVar5 < nDataBitIndex + 8) {
        return 0;
      }
      uVar6 = (*h264DecCtx->GetBits)(h264DecCtx,8);
      iVar1 = nDataBitIndex + 8;
      size = size + uVar6;
    } while (uVar6 == 0xff);
    if (type == 1) break;
    if (type == 6) {
      uVar6 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
      hCtx->nSeiRecoveryFrameCnt = uVar6;
      (*h264DecCtx->GetBits)(h264DecCtx,4);
      nDataBitIndex = nDataBitIndex + 0x2c;
      if (iVar5 < nDataBitIndex) {
        return 0;
      }
    }
    else {
      if (iVar5 < size * 8 + iVar1) {
        return 0;
      }
      iVar4 = size * 8;
      iVar3 = iVar4 + 0x1f;
      if (-1 < iVar4) {
        iVar3 = iVar4;
      }
      for (i = 0; i < iVar3 >> 5; i = i + 1) {
        (*h264DecCtx->GetBits)(h264DecCtx,0x20);
      }
      (*h264DecCtx->GetBits)(h264DecCtx,(size + (iVar3 >> 5) * -4) * 8);
      nDataBitIndex = iVar1 + size * 8;
    }
    uVar2 = -nDataBitIndex & 7;
    if (uVar2 != 0) {
      if (iVar5 < (int)(nDataBitIndex + uVar2)) {
        return 0;
      }
      for (i = 0; i < 0; i = i + 1) {
        (*h264DecCtx->GetBits)(h264DecCtx,0x18);
      }
      (*h264DecCtx->GetBits)(h264DecCtx,uVar2 % 0x18);
      nDataBitIndex = nDataBitIndex + uVar2;
    }
  }
  if ((pCurSps_00->bNalHrdParametersPresentFlag != 0) ||
     (nDataBitIndex = iVar1, pCurSps_00->bVclHrdParametersPresentFlag != 0)) {
    if (iVar5 < (int)(pCurSps_00->nCpbRemovalDelayLength + iVar1)) {
      return 0;
    }
    (*h264DecCtx->GetBits)(h264DecCtx,pCurSps_00->nCpbRemovalDelayLength);
    iVar1 = pCurSps_00->nCpbRemovalDelayLength + iVar1;
    if (iVar5 < (int)(pCurSps_00->nDpbOutputDelayLength + iVar1)) {
      return 0;
    }
    (*h264DecCtx->GetBits)(h264DecCtx,pCurSps_00->nDpbOutputDelayLength);
    nDataBitIndex = pCurSps_00->nDpbOutputDelayLength + iVar1;
  }
  if (pCurSps_00->bPicStructPresentFlag == '\0') {
    return 0;
  }
  if (iVar5 < nDataBitIndex + 4) {
    return 0;
  }
  uVar6 = (*h264DecCtx->GetBits)(h264DecCtx,4);
  if (8 < (int)uVar6) {
    return 0;
  }
  uVar7 = H264GetSeiCntType(h264DecCtx,uVar6,pCurSps_00->nTimeOffsetLength);
  if ((uVar7 & 3) == 0) {
    return 0;
  }
  if ((int)uVar6 < 5) {
    hCtx->bProgressice = (uVar7 & 2) == 0;
    return 0;
  }
  return 0;
}

