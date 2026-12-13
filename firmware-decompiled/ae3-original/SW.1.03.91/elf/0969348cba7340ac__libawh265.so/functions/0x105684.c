// 功能：功能未能确认；可见对 ReadSbmByteIdx、SbmPtrPlusOne 的调用。
// rea decompile_all
// name: HevcFindNextNaluStartCode
// address: 0x105684
// body: available
// range: 0x105684-0x10597f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 HevcFindNextNaluStartCode(HevcContex *pHevcDec,s32 nNaluSize)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  s32 nNaluSize_local;
  HevcContex *pHevcDec_local;
  char pBuf [3];
  char *ptr;
  s32 nExtraSize;
  s32 nSize;
  char *pBuf_1;
  HevcStreamInfo *pStreamInfo;
  s32 nConsumedSize;
  s32 i;
  
  pStreamInfo = pHevcDec->pStreamInfo;
  if (pStreamInfo->bStreamWithStartCode == 0) {
    if (pStreamInfo->bHasTwoDataTrunkFlag == 0) {
      pStreamInfo->pCurrentStreamDataptr = pStreamInfo->pCurrentStreamDataptr + nNaluSize;
    }
    else {
      pStreamInfo->pCurrentStreamDataptr = pStreamInfo->pCurrentStreamDataptr + nNaluSize;
      if (pStreamInfo->pSbmBufEnd < pStreamInfo->pCurrentStreamDataptr) {
        pStreamInfo->pCurrentStreamDataptr =
             pStreamInfo->pSbmBuf +
             ((int)pStreamInfo->pCurrentStreamDataptr - ((int)pStreamInfo->pSbmBufEnd + 1));
      }
    }
  }
  else if (pStreamInfo->bSearchNextStartCode != 0) {
    nConsumedSize = 0;
    if (pStreamInfo->bHasTwoDataTrunkFlag == 0) {
      pcVar4 = pStreamInfo->pCurrentStreamDataptr;
      for (i = 0; i < pStreamInfo->nCurrentStreamDataSize + -3; i = i + 1) {
        if (((pcVar4[i] == '\0') && (pcVar4[(long)i + 1] == '\0')) &&
           (pcVar4[(long)i + 2] == '\x01')) {
          pStreamInfo->pCurrentStreamDataptr = pcVar4 + i;
          nConsumedSize = i;
          break;
        }
      }
      if (nConsumedSize == 0) {
        nConsumedSize = nNaluSize;
      }
    }
    else {
      ptr = pStreamInfo->pCurrentStreamDataptr;
      nSize = pStreamInfo->nCurrentStreamDataSize + -3;
      for (i = 0; i < nSize; i = i + 1) {
        cVar1 = ReadSbmByteIdx(ptr,pStreamInfo->pSbmBuf,pStreamInfo->pSbmBufEnd,0);
        cVar2 = ReadSbmByteIdx(ptr,pStreamInfo->pSbmBuf,pStreamInfo->pSbmBufEnd,1);
        cVar3 = ReadSbmByteIdx(ptr,pStreamInfo->pSbmBuf,pStreamInfo->pSbmBufEnd,2);
        if (((cVar1 == '\0') && (cVar2 == '\0')) && (cVar3 == '\x01')) {
          pStreamInfo->pCurrentStreamDataptr = ptr;
          nConsumedSize = i;
          break;
        }
        SbmPtrPlusOne(&ptr,pStreamInfo->pSbmBuf,pStreamInfo->pSbmBufEnd);
      }
      if (nConsumedSize == 0) {
        nConsumedSize = nNaluSize;
      }
    }
    nNaluSize = nConsumedSize;
  }
  return nNaluSize;
}

