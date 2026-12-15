// 功能：检查 BitStreamTypeWithStartCode。
// rea decompile_all
// name: checkBitStreamTypeWithStartCode
// address: 0x1058b4
// body: available
// range: 0x1058b4-0x105b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 checkBitStreamTypeWithStartCode(SbmFrame *pSbm,VideoStreamDataInfo *pStream)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char *pStart_00;
  char *pEnd_00;
  char *p;
  VideoStreamDataInfo *pStream_local;
  SbmFrame *pSbm_local;
  char tmpBuf [6];
  s32 nForbiddenBit;
  s32 nTemporalId;
  s32 nCheck4BitsValue;
  char *pEnd;
  char *pStart;
  s32 nTemporalIdMinValue;
  s32 nForbiddenBitValue;
  s32 nTsStreamType;
  char *pBuf;
  s32 nHadCheckBytesLen;
  
  pStart_00 = pSbm->pStreamBuffer;
  pEnd_00 = pSbm->pStreamBufferEnd;
  nHadCheckBytesLen = 0;
  p = pStream->pData;
  while( true ) {
    while( true ) {
      while( true ) {
        if (pStream->nLength <= nHadCheckBytesLen + 6) {
          if ((pSbm->mConfig).bSecureVideoFlag == 1) {
            cdc_free(p);
          }
          return -1;
        }
        bVar2 = readByteIdx(p,pStart_00,pEnd_00,nHadCheckBytesLen);
        bVar3 = readByteIdx(p,pStart_00,pEnd_00,nHadCheckBytesLen + 1);
        bVar4 = readByteIdx(p,pStart_00,pEnd_00,nHadCheckBytesLen + 2);
        bVar5 = readByteIdx(p,pStart_00,pEnd_00,nHadCheckBytesLen + 3);
        bVar6 = readByteIdx(p,pStart_00,pEnd_00,nHadCheckBytesLen + 4);
        bVar7 = readByteIdx(p,pStart_00,pEnd_00,nHadCheckBytesLen + 5);
        uVar1 = (uint)bVar2 << 0x18 | (uint)bVar3 << 0x10 | (uint)bVar4 << 8 | (uint)bVar5;
        if (uVar1 != 0) break;
        nHadCheckBytesLen = nHadCheckBytesLen + 1;
      }
      if (uVar1 == 1) break;
      if ((int)uVar1 >> 8 == 1) {
        if (((bVar6 & 7) != 0) && (-1 < (char)bVar5)) {
          pSbm->bStreamWithStartCode = 1;
          return 0;
        }
        nHadCheckBytesLen = nHadCheckBytesLen + 3;
      }
      else {
        nHadCheckBytesLen = nHadCheckBytesLen + 4;
      }
    }
    if (((bVar7 & 7) != 0) && (-1 < (char)bVar6)) break;
    nHadCheckBytesLen = nHadCheckBytesLen + 4;
  }
  pSbm->bStreamWithStartCode = 1;
  return 0;
}

