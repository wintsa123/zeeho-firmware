// 功能：功能未能确认；可见对 vp8_vbv_update_read_pointer、SbmFlushStream 的调用。
// rea decompile_all
// name: vp8_parse_data_info
// address: 0x104630
// body: available
// range: 0x104630-0x1048ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 vp8_parse_data_info(Vp8DecodeContext *pVp8Context,vp8_dec_t *vp8Dec)

{
  int iVar1;
  int iVar2;
  VideoStreamDataInfo *pDataInfo;
  vp8_dec_t *vp8Dec_local;
  Vp8DecodeContext *pVp8Context_local;
  int nDataLength1;
  int nDataLength;
  VideoStreamDataInfo *newStreamData;
  
  if ((vp8Dec->sbmInfo).curStreamData != (VideoStreamDataInfo *)0x0) {
    vp8_vbv_update_read_pointer(vp8Dec,(vp8Dec->sbmInfo).nSbmDataSize);
    SbmFlushStream((vp8Dec->sbmInfo).pSbm,(vp8Dec->sbmInfo).curStreamData);
    (vp8Dec->sbmInfo).curStreamData = (VideoStreamDataInfo *)0x0;
  }
  if ((vp8Dec->sbmInfo).curStreamData == (VideoStreamDataInfo *)0x0) {
    pDataInfo = SbmRequestStream((vp8Dec->sbmInfo).pSbm);
    if (pDataInfo == (VideoStreamDataInfo *)0x0) {
      if (vp8Dec->bEndOfStream == 1) {
        vp8_flush_pictures(vp8Dec,pVp8Context->pFbm,pVp8Context->pFbm_scaledown);
      }
      return '\x05';
    }
    if (pDataInfo->bValid == 0) {
      SbmFlushStream((vp8Dec->sbmInfo).pSbm,pDataInfo);
      pDataInfo->nLength = 0;
      return '\x05';
    }
    if (pDataInfo->nLength == 0) {
      SbmFlushStream((vp8Dec->sbmInfo).pSbm,pDataInfo);
      pDataInfo->nLength = 0;
      return '\x05';
    }
    iVar2 = ((int)(vp8Dec->sbmInfo).pSbmBufEndBackup + 1) - (int)pDataInfo->pData;
    if (iVar2 < pDataInfo->nLength) {
      iVar1 = pDataInfo->nLength;
      memcpy((vp8Dec->sbmInfo).pSbmBufTmp,pDataInfo->pData,(long)iVar2);
      memcpy((vp8Dec->sbmInfo).pSbmBufTmp + iVar2,(vp8Dec->sbmInfo).pSbmBufBackup,
             (long)(iVar1 - iVar2));
      CdcMemFlushCache(vp8Dec->memops,(vp8Dec->sbmInfo).pSbmBufTmp,0x200000);
      (vp8Dec->sbmInfo).bSbmTwoDataTrunkFlag = 1;
      (vp8Dec->sbmInfo).pSbmBuf = (vp8Dec->sbmInfo).pSbmBufTmp;
      (vp8Dec->sbmInfo).nSbmBufSize = 0x200000;
      (vp8Dec->sbmInfo).pSbmBufEnd = (vp8Dec->sbmInfo).pSbmBufTmp + 0x1fffff;
      (vp8Dec->sbmInfo).readPtr = (vp8Dec->sbmInfo).pSbmBufTmp;
    }
    else {
      if ((vp8Dec->sbmInfo).bSbmTwoDataTrunkFlag == 1) {
        (vp8Dec->sbmInfo).pSbmBuf = (vp8Dec->sbmInfo).pSbmBufBackup;
        (vp8Dec->sbmInfo).pSbmBufEnd = (vp8Dec->sbmInfo).pSbmBufEndBackup;
        (vp8Dec->sbmInfo).nSbmBufSize = (vp8Dec->sbmInfo).nSbmBufSizeBackup;
        (vp8Dec->sbmInfo).bSbmTwoDataTrunkFlag = 0;
      }
      (vp8Dec->sbmInfo).readPtr = (u8 *)pDataInfo->pData;
    }
    (vp8Dec->sbmInfo).curStreamData = pDataInfo;
    (vp8Dec->sbmInfo).nSbmDataPts = pDataInfo->nPts;
    (vp8Dec->sbmInfo).nSbmDataSize = pDataInfo->nLength;
  }
  return '\0';
}

