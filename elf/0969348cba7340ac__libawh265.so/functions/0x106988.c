// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: HevcGetPreprocessData
// address: 0x106988
// body: available
// range: 0x106988-0x106d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcGetPreprocessData(HevcContex *pHevcDec,s32 nIdx)

{
  NaluInfo *pNVar1;
  uint uVar2;
  HevcStreamInfo *pHVar3;
  char *__dest;
  char *__src;
  s32 nIdx_local;
  HevcContex *pHevcDec_local;
  char *pStart;
  char *pData;
  NaluInfo *pNaluInfo;
  FramePicInfo *pStreamFramePic;
  s32 mask;
  HevcStreamInfo *pStreamInfo;
  s32 nSize0;
  char *pBuf;
  HevcNaluType eNaluType;
  s32 nSkipped;
  s32 nTemp;
  s32 bTwoTrunk;
  s32 nBufSize;
  s32 nSize;
  s32 i;
  
  pHVar3 = pHevcDec->pStreamInfo;
  pHVar3->ShByte = pHVar3->pLocalBuf;
  __dest = pHVar3->ShByte;
  if (pHVar3->pSbm->nType == 1) {
    pNVar1 = pHevcDec->pStreamInfo->pCurStreamFrame->pNaluInfoList + nIdx;
    pBuf = pNVar1->pDataBuf;
    nBufSize = pNVar1->nDataSize;
    eNaluType = pNVar1->nType;
    if (pHVar3->pSbmBufEnd < pBuf + nBufSize) {
      bTwoTrunk = 1;
    }
    else {
      bTwoTrunk = 0;
    }
  }
  else {
    pBuf = pHVar3->pDataBuf[nIdx];
    nBufSize = pHVar3->nDataSize[nIdx];
    bTwoTrunk = (s32)pHVar3->bHasTwoDataTrunk[nIdx];
    eNaluType = pHVar3->eNaluTypeList[nIdx];
  }
  nSize = nBufSize;
  if (eNaluType < (HEVC_NAL_IDR_N_LP|HEVC_NAL_TSA_N)) {
    if (nBufSize < 0x400) {
    }
    else {
      nSize = 0x400;
    }
  }
  if (pHVar3->nLocalBufSize < nSize) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: warning: h265 stream data size(%d) > local buffer size(%d),             nalu type: %d\n"
             ,_GetBufferSize,"cedarc","HevcGetPreprocessData",0x665,nSize,pHVar3->nLocalBufSize,
             eNaluType);
    }
    nSize = pHVar3->nLocalBufSize;
  }
  if (bTwoTrunk == 0) {
    memcpy(__dest,pBuf,(long)nSize);
  }
  else {
    if (pHVar3->pSbm->nType == 1) {
      nSize0 = (int)pHVar3->pSbmBufEnd - (int)pBuf;
    }
    else {
      nSize0 = pHVar3->FirstDataTrunkSize[nIdx];
    }
    if (nSize0 < nSize) {
      __src = pHVar3->pSbmBuf;
      memcpy(__dest,pBuf,(long)nSize0);
      memcpy(__dest + nSize0,__src,(long)(nSize - nSize0));
    }
    else {
      memcpy(__dest,pBuf,(long)nSize);
    }
  }
  pHVar3->nShByteSize = (s16)nSize;
  nSkipped = 0;
  nTemp = -1;
  pHVar3->nEmulationCodeNum = 0;
  for (i = 0; i < nSize; i = i + 1) {
    uVar2 = nTemp << 8;
    nTemp = uVar2 | (byte)__dest[i];
    if ((uVar2 & 0xffffff | (uint)(byte)__dest[i]) == 3) {
      pHVar3->EmulationCodeIdx[(int)pHVar3->nEmulationCodeNum] = (s16)i;
      pHVar3->nEmulationCodeNum = pHVar3->nEmulationCodeNum + 1;
      nSkipped = nSkipped + 1;
    }
    else if (0 < nSkipped) {
      __dest[i - nSkipped] = __dest[i];
    }
  }
  return;
}

