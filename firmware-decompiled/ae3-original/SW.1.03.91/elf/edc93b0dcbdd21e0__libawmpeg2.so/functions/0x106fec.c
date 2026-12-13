// 功能：功能未能确认。
// rea decompile_all
// name: Mpeg2ComputePicPts
// address: 0x106fec
// body: available
// range: 0x106fec-0x107423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2ComputePicPts(Mpeg2DecodeInfo *pMpeg2Dec)

{
  bool bVar1;
  bool bVar2;
  u8 uVar3;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u8 bFlag3;
  u8 bFlag2;
  u8 bFlag1;
  u64 nPicDuration;
  
  if ((pMpeg2Dec->picInfo).bFstFieldFlag != '\0') {
    if ((pMpeg2Dec->picInfo).bRepeatFstFieldFlag == 1) {
      nPicDuration = (pMpeg2Dec->picInfo).nPicDuration * 3 >> 1;
    }
    else {
      nPicDuration = (pMpeg2Dec->picInfo).nPicDuration;
    }
    if (((pMpeg2Dec->sbmInfo).nSbmDataPts == (pMpeg2Dec->picInfo).nCurPicPts) ||
       ((pMpeg2Dec->sbmInfo).nSbmDataPts == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((pMpeg2Dec->sbmInfo).nSbmDataPts == 0) && ((pMpeg2Dec->picInfo).nFrmNum == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (((pMpeg2Dec->sbmInfo).nSbmDataPts == -1) || ((!bVar1 && (!bVar2)))) {
      uVar3 = '\0';
    }
    else {
      uVar3 = '\x01';
    }
    (pMpeg2Dec->picInfo).bHasPtsFlag = uVar3;
    if ((pMpeg2Dec->picInfo).bOnlyDispKeyFrmFlag == '\x01') {
      if ((pMpeg2Dec->sbmInfo).nSbmDataPts == -1) {
        if ((pMpeg2Dec->picInfo).nNextPicPts == -1) {
          (pMpeg2Dec->picInfo).nCurPicPts = -1;
        }
        else {
          (pMpeg2Dec->picInfo).nCurPicPts = (pMpeg2Dec->picInfo).nNextPicPts;
          (pMpeg2Dec->picInfo).bHasPtsFlag = '\x01';
        }
      }
      else {
        (pMpeg2Dec->picInfo).nCurPicPts = (pMpeg2Dec->sbmInfo).nSbmDataPts;
      }
    }
    else if ((pMpeg2Dec->picInfo).eCurPicType == '\x03') {
      if ((pMpeg2Dec->picInfo).bHasPtsFlag == '\x01') {
        (pMpeg2Dec->picInfo).nCurPicPts = (pMpeg2Dec->sbmInfo).nSbmDataPts;
        (pMpeg2Dec->picInfo).nNextPicPts = (pMpeg2Dec->picInfo).nCurPicPts + nPicDuration;
        (pMpeg2Dec->sbmInfo).nSbmDataPts = -1;
      }
      else {
        (pMpeg2Dec->picInfo).nCurPicPts = (pMpeg2Dec->picInfo).nNextPicPts;
        (pMpeg2Dec->picInfo).nNextPicPts = (pMpeg2Dec->picInfo).nNextPicPts + nPicDuration;
      }
    }
    else {
      if ((pMpeg2Dec->picInfo).bRepeatFstFieldFlag == 1) {
        nPicDuration = (pMpeg2Dec->picInfo).nPicDuration * 3 >> 1;
      }
      else {
        nPicDuration = (pMpeg2Dec->picInfo).nPicDuration;
      }
      if ((pMpeg2Dec->frmBufInfo).pBacRefRSFrm == (VideoPicture *)0x0) {
        if ((pMpeg2Dec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
          if ((pMpeg2Dec->picInfo).bHasPtsFlag == '\x01') {
            (pMpeg2Dec->picInfo).nNextPicPts = (pMpeg2Dec->sbmInfo).nSbmDataPts + nPicDuration;
          }
          else {
            (pMpeg2Dec->picInfo).nNextPicPts = (pMpeg2Dec->picInfo).nNextPicPts + nPicDuration;
          }
        }
        else {
          if (((pMpeg2Dec->frmBufInfo).pBacRefFrm)->nPts == -1) {
            ((pMpeg2Dec->frmBufInfo).pBacRefFrm)->nPts = (pMpeg2Dec->picInfo).nNextPicPts;
          }
          nPicDuration = (pMpeg2Dec->picInfo).nPicDuration;
          if (((pMpeg2Dec->frmBufInfo).pBacRefFrm)->bRepeatTopField == 1) {
            nPicDuration = (pMpeg2Dec->picInfo).nPicDuration * 3 >> 1;
          }
          (pMpeg2Dec->picInfo).nNextPicPts =
               ((pMpeg2Dec->frmBufInfo).pBacRefFrm)->nPts + nPicDuration;
        }
      }
      else {
        if (((pMpeg2Dec->frmBufInfo).pBacRefRSFrm)->nPts == -1) {
          ((pMpeg2Dec->frmBufInfo).pBacRefRSFrm)->nPts = (pMpeg2Dec->picInfo).nNextPicPts;
        }
        nPicDuration = (pMpeg2Dec->picInfo).nPicDuration;
        if (((pMpeg2Dec->frmBufInfo).pBacRefRSFrm)->bRepeatTopField == 1) {
          nPicDuration = (pMpeg2Dec->picInfo).nPicDuration * 3 >> 1;
        }
        (pMpeg2Dec->picInfo).nNextPicPts =
             ((pMpeg2Dec->frmBufInfo).pBacRefRSFrm)->nPts + nPicDuration;
      }
      if ((pMpeg2Dec->picInfo).bHasPtsFlag == '\x01') {
        (pMpeg2Dec->picInfo).nCurPicPts = (pMpeg2Dec->sbmInfo).nSbmDataPts;
        (pMpeg2Dec->sbmInfo).nSbmDataPts = -1;
      }
    }
  }
  return;
}

