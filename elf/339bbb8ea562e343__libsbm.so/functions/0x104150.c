// 功能：检查 BitStreamTypeWithoutStartCode。
// rea decompile_all
// name: checkBitStreamTypeWithoutStartCode
// address: 0x104150
// body: available
// range: 0x104150-0x1042f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 checkBitStreamTypeWithoutStartCode(SbmFrame *pSbm,VideoStreamDataInfo *pStream)

{
  int iVar1;
  uchar uVar2;
  char *pStart_00;
  char *pEnd_00;
  VideoStreamDataInfo *pStream_local;
  SbmFrame *pSbm_local;
  uchar tmpBuf [4];
  char *pEnd;
  char *pStart;
  s32 nRemainSize;
  int i;
  s32 nHadProcessLen;
  s32 nRet;
  s32 nDataSize;
  char *pBuf;
  
  tmpBuf[0] = '\0';
  tmpBuf[1] = '\0';
  tmpBuf[2] = '\0';
  tmpBuf[3] = '\0';
  pStart_00 = pSbm->pDetectBufStart;
  pEnd_00 = pSbm->pDetectBufEnd;
  nHadProcessLen = 0;
  pBuf = pStream->pData;
  while( true ) {
    if (pStream->nLength <= nHadProcessLen) {
      return -1;
    }
    nDataSize = 0;
    iVar1 = pStream->nLength - nHadProcessLen;
    for (i = 0; i < (pSbm->mConfig).nNaluLength; i = i + 1) {
      uVar2 = readByteIdx(pBuf,pStart_00,pEnd_00,i);
      tmpBuf[i] = uVar2;
      nDataSize = nDataSize << 8 | (uint)tmpBuf[i];
    }
    if ((iVar1 - (pSbm->mConfig).nNaluLength < nDataSize) || (nDataSize < 0)) break;
    if ((nDataSize == iVar1 - (pSbm->mConfig).nNaluLength) && (nDataSize != 0)) {
      return 0;
    }
    nHadProcessLen = nHadProcessLen + (pSbm->mConfig).nNaluLength + nDataSize;
    pBuf = pBuf + ((pSbm->mConfig).nNaluLength + nDataSize);
  }
  return -1;
}

