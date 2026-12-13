// 功能：功能未能确认。
// rea decompile_all
// name: AvsComputePicPts
// address: 0x106560
// body: available
// range: 0x106560-0x106ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AvsComputePicPts(AvsDecodeInfo *pAvsDec)

{
  bool bVar1;
  bool bVar2;
  u8 uVar3;
  AvsDecodeInfo *pAvsDec_local;
  u8 bFlag3;
  u8 bFlag2;
  u8 bFlag1;
  u64 nPicDuration;
  
  if (pAvsDec->bIsFstField != '\0') {
    if (((pAvsDec->sbmInfo).nSbmDataPts == (pAvsDec->picInfo).nCurPicPts) ||
       ((pAvsDec->sbmInfo).nSbmDataPts == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((pAvsDec->sbmInfo).nSbmDataPts == 0) && ((pAvsDec->picInfo).nFrmNum == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (((pAvsDec->sbmInfo).nSbmDataPts == -1) || ((!bVar1 && (!bVar2)))) {
      uVar3 = '\0';
    }
    else {
      uVar3 = '\x01';
    }
    (pAvsDec->picInfo).bHasPtsFlag = uVar3;
    if (((pAvsDec->sbmInfo).nSbmDataPts == -1) && ((pAvsDec->picInfo).nFrmNum == 0)) {
      if ((pAvsDec->sbmInfo).nValidDataPts != -1) {
        (pAvsDec->picInfo).nNextPicPts = (pAvsDec->sbmInfo).nValidDataPts;
      }
    }
    else {
      pAvsDec->nSearchStcdTime = pAvsDec->nSearchStcdTime + '\x01';
      if ((pAvsDec->picInfo).bGetForFrmFlag == '\0') {
        if ((((pAvsDec->sbmInfo).nSbmDataPts == -1) && ((pAvsDec->picInfo).nFrmNum == 0)) &&
           ((pAvsDec->sbmInfo).nValidDataPts != -1)) {
          (pAvsDec->picInfo).nNextPicPts = (pAvsDec->sbmInfo).nValidDataPts;
        }
      }
      else if (((((pAvsDec->picInfo).bGetBacFrmFlag == '\0') &&
                ((pAvsDec->sbmInfo).nSbmDataPts == -1)) && ((pAvsDec->picInfo).nFrmNum == 0)) &&
              ((pAvsDec->sbmInfo).nValidDataPts != -1)) {
        (pAvsDec->picInfo).nNextPicPts = (pAvsDec->sbmInfo).nValidDataPts;
      }
    }
    if ((pAvsDec->picInfo).bOnlyDispKeyFrmFlag == '\x01') {
      if ((pAvsDec->sbmInfo).nSbmDataPts == -1) {
        if ((pAvsDec->picInfo).nNextPicPts == -1) {
          (pAvsDec->picInfo).nCurPicPts = -1;
        }
        else {
          (pAvsDec->picInfo).nCurPicPts = (pAvsDec->picInfo).nNextPicPts;
          (pAvsDec->picInfo).bHasPtsFlag = '\x01';
        }
      }
      else {
        (pAvsDec->picInfo).nCurPicPts = (pAvsDec->sbmInfo).nSbmDataPts;
      }
    }
    else if ((pAvsDec->picInfo).eCurPicType == '\x03') {
      if ((pAvsDec->picInfo).bHasPtsFlag == '\x01') {
        (pAvsDec->picInfo).nCurPicPts = (pAvsDec->sbmInfo).nSbmDataPts;
        (pAvsDec->picInfo).nNextPicPts = (pAvsDec->picInfo).nCurPicPts;
        (pAvsDec->sbmInfo).nSbmDataPts = -1;
      }
      else {
        (pAvsDec->picInfo).nCurPicPts = (pAvsDec->picInfo).nNextPicPts;
        (pAvsDec->picInfo).nNextPicPts = (pAvsDec->picInfo).nNextPicPts;
      }
    }
    else {
      if ((pAvsDec->picInfo).bRepeatFstFieldFlag == 1) {
        nPicDuration = (pAvsDec->picInfo).nPicDuration * 3 >> 1;
      }
      else {
        nPicDuration = (pAvsDec->picInfo).nPicDuration;
      }
      if ((pAvsDec->picInfo).eCurPicStructure != '\x01') {
        nPicDuration = nPicDuration >> 1;
      }
      if ((pAvsDec->frmBufInfo).pBacRefRSFrm == (VideoPicture *)0x0) {
        if ((pAvsDec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
          if ((pAvsDec->picInfo).bHasPtsFlag == '\x01') {
            (pAvsDec->picInfo).nNextPicPts = (pAvsDec->sbmInfo).nSbmDataPts + nPicDuration;
          }
          else {
            (pAvsDec->picInfo).nNextPicPts = (pAvsDec->picInfo).nNextPicPts + nPicDuration;
          }
        }
        else {
          if (((pAvsDec->frmBufInfo).pBacRefFrm)->nPts == -1) {
            ((pAvsDec->frmBufInfo).pBacRefFrm)->nPts = (pAvsDec->picInfo).nNextPicPts;
          }
          nPicDuration = (pAvsDec->picInfo).nPicDuration;
          if (((pAvsDec->frmBufInfo).pBacRefFrm)->bRepeatTopField == 1) {
            nPicDuration = (pAvsDec->picInfo).nPicDuration * 3 >> 1;
          }
          (pAvsDec->picInfo).nNextPicPts = ((pAvsDec->frmBufInfo).pBacRefFrm)->nPts + nPicDuration;
        }
      }
      else {
        if (((pAvsDec->frmBufInfo).pBacRefRSFrm)->nPts == -1) {
          ((pAvsDec->frmBufInfo).pBacRefRSFrm)->nPts = (pAvsDec->picInfo).nNextPicPts;
        }
        nPicDuration = (pAvsDec->picInfo).nPicDuration;
        if (((pAvsDec->frmBufInfo).pBacRefRSFrm)->bRepeatTopField == 1) {
          nPicDuration = (pAvsDec->picInfo).nPicDuration * 3 >> 1;
        }
        (pAvsDec->picInfo).nNextPicPts = ((pAvsDec->frmBufInfo).pBacRefRSFrm)->nPts + nPicDuration;
      }
      if ((pAvsDec->picInfo).bHasPtsFlag == '\x01') {
        (pAvsDec->picInfo).nCurPicPts = (pAvsDec->sbmInfo).nSbmDataPts;
        (pAvsDec->sbmInfo).nSbmDataPts = -1;
      }
    }
  }
  return;
}

