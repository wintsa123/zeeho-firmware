// 功能：检查 BitStreamTypeWithStartCode。
// rea decompile_all
// name: checkBitStreamTypeWithStartCode
// address: 0x116274
// body: available
// range: 0x116274-0x116433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 checkBitStreamTypeWithStartCode(SbmFrame *pSbm,VideoStreamDataInfo_conflict *pStream)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  VideoStreamDataInfo_conflict *pStream_local;
  SbmFrame *pSbm_local;
  uchar tmpBuf [4];
  char *pBuf;
  s32 nBufSize;
  s32 nCheck4BitsValue;
  char *pEnd;
  char *pStart;
  s32 nTsStreamType;
  s32 nHadCheckBytesLen;
  
  pBuf = (char *)0x0;
  nTsStreamType = 1;
  pStart = pSbm->pDetectBufStart;
  pEnd = pSbm->pDetectBufEnd;
  nHadCheckBytesLen = 0;
  nCheck4BitsValue = -1;
  nBufSize = pStream->nLength;
  selectCheckBuffer(pSbm,pStream,&pBuf);
  while( true ) {
    while( true ) {
      if (nBufSize <= nHadCheckBytesLen + 4) {
        return -1;
      }
      bVar1 = readByteIdx(pBuf,pStart,pEnd,nHadCheckBytesLen);
      bVar2 = readByteIdx(pBuf,pStart,pEnd,nHadCheckBytesLen + 1);
      bVar3 = readByteIdx(pBuf,pStart,pEnd,nHadCheckBytesLen + 2);
      bVar4 = readByteIdx(pBuf,pStart,pEnd,nHadCheckBytesLen + 3);
      nCheck4BitsValue = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | (uint)bVar4;
      if (nCheck4BitsValue != 0) break;
      nHadCheckBytesLen = nHadCheckBytesLen + 1;
    }
    if (nCheck4BitsValue == nTsStreamType) break;
    if (nTsStreamType == nCheck4BitsValue >> 8) {
      pSbm->bStreamWithStartCode = 1;
      return 0;
    }
    nHadCheckBytesLen = nHadCheckBytesLen + 4;
  }
  pSbm->bStreamWithStartCode = 1;
  return 0;
}

