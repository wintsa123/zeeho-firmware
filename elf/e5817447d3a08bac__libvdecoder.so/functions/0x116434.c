// 功能：检查 BitStreamTypeWithoutStartCode。
// rea decompile_all
// name: checkBitStreamTypeWithoutStartCode
// address: 0x116434
// body: available
// range: 0x116434-0x116807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 checkBitStreamTypeWithoutStartCode(SbmFrame *pSbm,VideoStreamDataInfo_conflict *pStream)

{
  uchar uVar1;
  VideoStreamDataInfo_conflict *pStream_local;
  SbmFrame *pSbm_local;
  uchar tmpBuf [4];
  char *pBuf;
  char *pEnd;
  char *pStart;
  s32 nRemainSize;
  int i;
  s32 nHadProcessLen;
  s32 nRet;
  s32 nDataSize;
  
  pBuf = (char *)0x0;
  tmpBuf[0] = '\0';
  tmpBuf[1] = '\0';
  tmpBuf[2] = '\0';
  tmpBuf[3] = '\0';
  nDataSize = 0;
  nRemainSize = -1;
  nRet = -1;
  pStart = pSbm->pDetectBufStart;
  pEnd = pSbm->pDetectBufEnd;
  nHadProcessLen = 0;
  i = 0;
  selectCheckBuffer(pSbm,pStream,&pBuf);
  while( true ) {
    if (pStream->nLength <= nHadProcessLen) {
      return nRet;
    }
    nDataSize = 0;
    nRemainSize = pStream->nLength - nHadProcessLen;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***** nRemainSize=%d\n\n",_CdcMallocCheckFlag,"cedarc",
             "checkBitStreamTypeWithoutStartCode",0xe7,nRemainSize);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***** pSbm.mConfig.nNaluLength=%d\n\n",_CdcMallocCheckFlag,"cedarc",
             "checkBitStreamTypeWithoutStartCode",0xe8,(pSbm->mConfig).nNaluLength);
    }
    for (i = 0; i < (pSbm->mConfig).nNaluLength; i = i + 1) {
      uVar1 = readByteIdx(pBuf,pStart,pEnd,i);
      tmpBuf[i] = uVar1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***** tmpBuf[%d] =%d \n\n",_CdcMallocCheckFlag,"cedarc",
               "checkBitStreamTypeWithoutStartCode",0xec,i,(uint)tmpBuf[i]);
      }
      nDataSize = nDataSize << 8;
      nDataSize = nDataSize | (uint)tmpBuf[i];
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***** in the end nDataSize=%d \n\n",_CdcMallocCheckFlag,"cedarc",
               "checkBitStreamTypeWithoutStartCode",0xef,nDataSize);
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***** over nDataSize=%d \n\n",_CdcMallocCheckFlag,"cedarc",
             "checkBitStreamTypeWithoutStartCode",0xf1,nDataSize);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***** start judge the return value *******\n",_CdcMallocCheckFlag,
             "cedarc","checkBitStreamTypeWithoutStartCode",0xf2);
    }
    if ((nRemainSize - (pSbm->mConfig).nNaluLength < nDataSize) || (nDataSize < 0)) break;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** nDataSize = %d, nRemainSize = %d, proceLen = %d, totalLen = %d\n",
             _CdcMallocCheckFlag,"cedarc","checkBitStreamTypeWithoutStartCode",0xf9,nDataSize,
             nRemainSize,nHadProcessLen,pStream->nLength);
    }
    if ((nDataSize == nRemainSize - (pSbm->mConfig).nNaluLength) && (nDataSize != 0)) {
      return 0;
    }
    nHadProcessLen = nHadProcessLen + (pSbm->mConfig).nNaluLength + nDataSize;
    pBuf = pBuf + ((pSbm->mConfig).nNaluLength + nDataSize);
  }
  return -1;
}

