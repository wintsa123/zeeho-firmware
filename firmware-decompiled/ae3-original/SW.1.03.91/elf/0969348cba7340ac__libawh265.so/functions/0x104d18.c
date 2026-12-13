// 功能：功能未能确认；可见对 ReadSbmByteIdx、SbmPtrPlusOne 的调用。
// rea decompile_all
// name: DecoderSearchStreamDataStartCode2
// address: 0x104d18
// body: available
// range: 0x104d18-0x10526b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 DecoderSearchStreamDataStartCode2(HevcContex *pHevcDec,s32 *nIndex)

{
  int iVar1;
  HevcStreamInfo *pHVar2;
  byte *pbVar3;
  s32 *nIndex_local;
  HevcContex *pHevcDec_local;
  char *ptr;
  char pBuf_2 [3];
  char pBuf [6];
  char *pBuf_1;
  s32 nSize0;
  HevcStreamInfo *pStreamInfo;
  s32 nSize_2;
  char *pBuf_3;
  s32 nSize_1;
  s32 i;
  s32 nSize;
  s32 nTemporalId;
  s32 nNaluSize;
  
  pHVar2 = pHevcDec->pStreamInfo;
  if (pHVar2->bStreamWithStartCode == 0) {
    if ((pHVar2->bHasTwoDataTrunkFlag == 0) ||
       (pHVar2->pCurrentStreamDataptr + 6 <= pHVar2->pSbmBufEnd)) {
      pbVar3 = (byte *)pHVar2->pCurrentStreamDataptr;
      nSize = (uint)*pbVar3 << 0x18 | (uint)pbVar3[1] << 0x10 | (uint)pbVar3[2] << 8 |
              (uint)pbVar3[3];
      pHVar2->pAfterStartCodePtr = (char *)(pbVar3 + 4);
      pBuf[5] = pbVar3[5];
    }
    else {
      iVar1 = ((int)pHVar2->pSbmBufEnd - (int)pHVar2->pCurrentStreamDataptr) + 1;
      for (i = 0; i < iVar1; i = i + 1) {
        pBuf[i] = pHVar2->pCurrentStreamDataptr[i];
      }
      for (; i < 6; i = i + 1) {
        pBuf[i] = pHVar2->pSbmBuf[i - iVar1];
      }
      nSize = (uint)(byte)pBuf[0] << 0x18 | (uint)(byte)pBuf[1] << 0x10 | (uint)(byte)pBuf[2] << 8 |
              (uint)(byte)pBuf[3];
      pHVar2->pAfterStartCodePtr = pHVar2->pSbmBuf + (4 - iVar1);
    }
    *nIndex = 4;
    nNaluSize = nSize;
    if ((pBuf[5] & 3U) == 0) {
      nNaluSize = -1;
    }
    if (0xa00000 < nSize) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m stream size error. size: %d\x1b[0m\n",_FbmDestroy,
               "cedarc","DecoderSearchStreamDataStartCode2",0x2ae,(ulong)(uint)nSize);
      }
      nNaluSize = -1;
    }
  }
  else {
    if (pHVar2->bHasTwoDataTrunkFlag == 0) {
      pBuf_3 = pHVar2->pCurrentStreamDataptr;
      for (nSize_2 = pHVar2->nCurrentStreamDataSize + -3; 0 < nSize_2; nSize_2 = nSize_2 + -1) {
        if (((*pBuf_3 == '\0') && (pBuf_3[1] == '\0')) && (pBuf_3[2] == '\x01')) {
          *nIndex = *nIndex + 3;
          pHVar2->pAfterStartCodePtr = pBuf_3 + 3;
          return 0;
        }
        pBuf_3 = pBuf_3 + 1;
        *nIndex = *nIndex + 1;
      }
    }
    else {
      ptr = pHVar2->pCurrentStreamDataptr;
      nSize_1 = pHVar2->nCurrentStreamDataSize + -3;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: bHasTwoDataTrunk pSbmBuf: %p, pSbmBufEnd: %p, curr: %p, diff: %d \n"
               ,_cdc_malloc,"cedarc","DecoderSearchStreamDataStartCode2",0x343,pHVar2->pSbmBuf,
               pHVar2->pSbmBufEnd,ptr,(int)pHVar2->pSbmBufEnd - (int)ptr);
      }
      for (; 0 < nSize_1; nSize_1 = nSize_1 + -1) {
        pBuf_2[0] = ReadSbmByteIdx(ptr,pHVar2->pSbmBuf,pHVar2->pSbmBufEnd,0);
        pBuf_2[1] = ReadSbmByteIdx(ptr,pHVar2->pSbmBuf,pHVar2->pSbmBufEnd,1);
        pBuf_2[2] = ReadSbmByteIdx(ptr,pHVar2->pSbmBuf,pHVar2->pSbmBufEnd,2);
        if (((pBuf_2[0] == '\0') && (pBuf_2[1] == '\0')) && (pBuf_2[2] == '\x01')) {
          *nIndex = *nIndex + 3;
          SbmPtrPlusOne(&ptr,pHVar2->pSbmBuf,pHVar2->pSbmBufEnd);
          SbmPtrPlusOne(&ptr,pHVar2->pSbmBuf,pHVar2->pSbmBufEnd);
          SbmPtrPlusOne(&ptr,pHVar2->pSbmBuf,pHVar2->pSbmBufEnd);
          pHVar2->pAfterStartCodePtr = ptr;
          return 0;
        }
        SbmPtrPlusOne(&ptr,pHVar2->pSbmBuf,pHVar2->pSbmBufEnd);
        *nIndex = *nIndex + 1;
      }
    }
    nNaluSize = -1;
  }
  return nNaluSize;
}

