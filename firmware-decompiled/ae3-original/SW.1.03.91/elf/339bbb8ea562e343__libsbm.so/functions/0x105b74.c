// 功能：检查 BitStreamTypeWithoutStartCode。
// rea decompile_all
// name: checkBitStreamTypeWithoutStartCode
// address: 0x105b74
// body: available
// range: 0x105b74-0x105e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 checkBitStreamTypeWithoutStartCode(SbmFrame *pSbm,VideoStreamDataInfo *pStream)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  char *pStart_00;
  char *pEnd_00;
  VideoStreamDataInfo *pStream_local;
  SbmFrame *pSbm_local;
  char tmpBuf [6];
  char *pEnd;
  char *pStart;
  s32 nRemainSize;
  s32 nDataSize;
  s32 nForbiddenBit;
  s32 nTemporalId;
  s32 nTemporalIdMinValue;
  s32 nForbiddenBitValue;
  s32 nHadProcessLen;
  s32 nRet;
  char *pBuf;
  
  nRet = -1;
  pStart_00 = pSbm->pStreamBuffer;
  pEnd_00 = pSbm->pStreamBufferEnd;
  nHadProcessLen = 0;
  pBuf = pStream->pData;
  do {
    if (pStream->nLength <= nHadProcessLen) {
LAB_00105e00:
      if ((pSbm->mConfig).bSecureVideoFlag == 1) {
        cdc_free(pBuf);
      }
      return nRet;
    }
    iVar2 = pStream->nLength - nHadProcessLen;
    bVar3 = readByteIdx(pBuf,pStart_00,pEnd_00,0);
    bVar4 = readByteIdx(pBuf,pStart_00,pEnd_00,1);
    bVar5 = readByteIdx(pBuf,pStart_00,pEnd_00,2);
    bVar6 = readByteIdx(pBuf,pStart_00,pEnd_00,3);
    cVar7 = readByteIdx(pBuf,pStart_00,pEnd_00,4);
    bVar8 = readByteIdx(pBuf,pStart_00,pEnd_00,5);
    uVar1 = (uint)bVar3 << 0x18 | (uint)bVar4 << 0x10 | (uint)bVar5 << 8 | (uint)bVar6;
    if ((((iVar2 + -4 < (int)uVar1) || ((int)uVar1 < 0)) || ((bVar8 & 7) == 0)) || (cVar7 < '\0')) {
      nRet = -1;
      goto LAB_00105e00;
    }
    if ((uVar1 == iVar2 - 4U) && (uVar1 != 0)) {
      nRet = 0;
      goto LAB_00105e00;
    }
    nHadProcessLen = nHadProcessLen + uVar1 + 4;
    if ((pSbm->mConfig).bSecureVideoFlag == 1) {
      pBuf = pStart_00 + nHadProcessLen;
    }
    else {
      pBuf = pStream->pData + nHadProcessLen;
      if (0 < (long)pBuf - (long)pSbm->pStreamBufferEnd) {
        pBuf = pSbm->pStreamBuffer + ((long)pBuf - (long)pSbm->pStreamBufferEnd);
      }
    }
  } while( true );
}

