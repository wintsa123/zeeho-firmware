// 功能：检查 StreamTypeWithoutStartCode。
// rea decompile_all
// name: checkStreamTypeWithoutStartCode
// address: 0x10a030
// body: available
// range: 0x10a030-0x10a3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 checkStreamTypeWithoutStartCode(HevcContex *pHevcDec,VideoStreamDataInfo *pStream)

{
  uint param5;
  int param6;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  HevcStreamInfo *pHVar7;
  VideoStreamDataInfo *pStream_local;
  HevcContex *pHevcDec_local;
  char tmpBuf [6];
  s32 nRemainSize;
  s32 nDataSize;
  s32 nForbiddenBit;
  s32 nTemporalId;
  s32 nTemporalIdMinValue;
  s32 nForbiddenBitValue;
  HevcStreamInfo *pStreamInfo;
  s32 nHadProcessLen;
  s32 nRet;
  char *pBuf;
  
  pHVar7 = pHevcDec->pStreamInfo;
  nHadProcessLen = 0;
  pBuf = pStream->pData;
  while( true ) {
    if (pStream->nLength <= nHadProcessLen) {
      return -1;
    }
    param6 = pStream->nLength - nHadProcessLen;
    bVar1 = ReadSbmByteIdx(pBuf,pHVar7->pSbmBuf,pHVar7->pSbmBufEnd,0);
    bVar2 = ReadSbmByteIdx(pBuf,pHVar7->pSbmBuf,pHVar7->pSbmBufEnd,1);
    bVar3 = ReadSbmByteIdx(pBuf,pHVar7->pSbmBuf,pHVar7->pSbmBufEnd,2);
    bVar4 = ReadSbmByteIdx(pBuf,pHVar7->pSbmBuf,pHVar7->pSbmBufEnd,3);
    bVar5 = ReadSbmByteIdx(pBuf,pHVar7->pSbmBuf,pHVar7->pSbmBufEnd,4);
    bVar6 = ReadSbmByteIdx(pBuf,pHVar7->pSbmBuf,pHVar7->pSbmBufEnd,5);
    param5 = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | (uint)bVar4;
    if ((((param6 + -4 < (int)param5) || ((int)param5 < 0)) || ((bVar6 & 7) == 0)) ||
       (bVar5 >> 7 != 0)) break;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** nDataSize = %d, nRemainSize = %d, proceLen = %d, totalLen = %d\n",
             _cdc_malloc,"cedarc","checkStreamTypeWithoutStartCode",0xcf6,param5,param6,
             nHadProcessLen,pStream->nLength);
    }
    if (param5 == param6 - 4U) {
      return 0;
    }
    nHadProcessLen = nHadProcessLen + param5 + 4;
    pBuf = pStream->pData + nHadProcessLen;
    if (0 < (long)pBuf - (long)pHVar7->pSbmBufEnd) {
      pBuf = pHVar7->pSbmBuf + ((long)pBuf - (long)pHVar7->pSbmBufEnd);
    }
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: check stream type fail: nDataSize[%d], streamSize[%d], nTempId[%d], fobBit[%d]\n"
           ,___gmon_start__,"cedarc","checkStreamTypeWithoutStartCode",0xcf0,param5,
           pStream->nLength - nHadProcessLen,bVar6 & 7,(uint)(bVar5 >> 7));
  }
  return -1;
}

