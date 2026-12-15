// 功能：检查 BitStreamTypeWithoutStartCode。
// rea decompile_all
// name: checkBitStreamTypeWithoutStartCode
// address: 0x1138c4
// body: available
// range: 0x1138c4-0x11404b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 checkBitStreamTypeWithoutStartCode(SbmFrame *pSbm,VideoStreamDataInfo_conflict *pStream)

{
  uint param5;
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  VideoStreamDataInfo_conflict *pStream_local;
  SbmFrame *pSbm_local;
  char tmpBuf [6];
  s32 nFirsrPart;
  s32 nRemainSize;
  s32 nDataSize;
  s32 nForbiddenBit;
  s32 nTemporalId;
  s32 nTemporalIdMinValue;
  s32 nForbiddenBitValue;
  s32 nHadProcessLen;
  char *pEnd;
  char *pStart;
  s32 nRet;
  char *pBuf;
  
  nRet = -1;
  pStart = pSbm->pStreamBuffer;
  pEnd = pSbm->pStreamBufferEnd;
  nHadProcessLen = 0;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: the_111,bSecureVideoFlag=%d\n",_realloc,"cedarc",
           "checkBitStreamTypeWithoutStartCode",0xda,(pSbm->mConfig).bSecureVideoFlag);
  }
  if ((pSbm->mConfig).bSecureVideoFlag == 1) {
    pBuf = (char *)cdc_malloc(pStream->nLength + 0x20,"checkBitStreamTypeWithoutStartCode",0xde);
    if (pBuf == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m*** malloc pBuf failed, size = %d\x1b[0m\n",
               _pthread_mutex_init,"cedarc","checkBitStreamTypeWithoutStartCode",0xe1,
               (ulong)(uint)pStream->nLength);
      }
      return -2;
    }
    if (pEnd < pStream->pData + pStream->nLength) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the_112\n",_CdcMallocCheckFlag,"cedarc",
               "checkBitStreamTypeWithoutStartCode",0xeb);
      }
      iVar1 = ((int)pEnd - (int)pStream->pData) + 1;
      CdcMemRead((pSbm->mConfig).memops,pBuf,pStream->pData,iVar1);
      CdcMemRead((pSbm->mConfig).memops,pBuf + iVar1,pStart,pStream->nLength - iVar1);
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the_111\n",_CdcMallocCheckFlag,"cedarc",
               "checkBitStreamTypeWithoutStartCode",0xe6);
      }
      CdcMemRead((pSbm->mConfig).memops,pBuf,pStream->pData,pStream->nLength);
    }
    pEnd = pBuf + pStream->nLength;
    pStart = pBuf;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_121,pStart=%p,pEnd=%p\n\n",_CdcMallocCheckFlag,"cedarc",
             "checkBitStreamTypeWithoutStartCode",0xf5,pBuf,pEnd);
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_222\n",_CdcMallocCheckFlag,"cedarc",
             "checkBitStreamTypeWithoutStartCode",0xf9);
    }
    pBuf = pStream->pData;
  }
  do {
    if (pStream->nLength <= nHadProcessLen) {
LAB_00114020:
      if ((pSbm->mConfig).bSecureVideoFlag == 1) {
        cdc_free(pBuf);
      }
      return nRet;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_222,pBuf=%p,pStart=%p,pEnd=%p\n\n",_CdcMallocCheckFlag,"cedarc",
             "checkBitStreamTypeWithoutStartCode",0xfe,pBuf,pStart,pEnd);
    }
    iVar1 = pStream->nLength - nHadProcessLen;
    bVar2 = readByteIdx(pBuf,pStart,pEnd,0);
    bVar3 = readByteIdx(pBuf,pStart,pEnd,1);
    bVar4 = readByteIdx(pBuf,pStart,pEnd,2);
    tmpBuf._0_3_ = CONCAT12(bVar4,(BADTYPE)CONCAT11(bVar3,bVar2));
    bVar5 = readByteIdx(pBuf,pStart,pEnd,3);
    bVar6 = readByteIdx(pBuf,pStart,pEnd,4);
    bVar7 = readByteIdx(pBuf,pStart,pEnd,5);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %d,%d,%d,%d,%d,%d\n",_CdcMallocCheckFlag,"cedarc",
             "checkBitStreamTypeWithoutStartCode",0x106,(uint)bVar2,(uint)bVar3,(uint)bVar4,
             (uint)bVar5,(uint)bVar6,(uint)bVar7);
    }
    param5 = CONCAT13(0,tmpBuf._0_3_) << 0x18 | (uint)bVar3 << 0x10 | (uint)bVar4 << 8 | (uint)bVar5
    ;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_333,nRemainSize=%d,nTemporalIdMinValue=%d,nForbiddenBitValue=%d\n"
             ,_CdcMallocCheckFlag,"cedarc","checkBitStreamTypeWithoutStartCode",0x10b,iVar1,1,0);
    }
    if ((((iVar1 + -4 < (int)param5) || ((int)param5 < 0)) || ((bVar7 & 7) == 0)) ||
       (bVar6 >> 7 != 0)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: check stream type fail: nDataSize[%d], streamSize[%d], nTempId[%d], fobBit[%d]\n"
               ,_CdcMallocCheckFlag,"cedarc","checkBitStreamTypeWithoutStartCode",0x112,param5,
               pStream->nLength - nHadProcessLen,bVar7 & 7,(uint)(bVar6 >> 7));
      }
      nRet = -1;
      goto LAB_00114020;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** nDataSize = %d, nRemainSize = %d, proceLen = %d, totalLen = %d\n",
             _CdcMallocCheckFlag,"cedarc","checkBitStreamTypeWithoutStartCode",0x118,param5,iVar1,
             nHadProcessLen,pStream->nLength);
    }
    if ((param5 == iVar1 - 4U) && (param5 != 0)) {
      nRet = 0;
      goto LAB_00114020;
    }
    nHadProcessLen = nHadProcessLen + param5 + 4;
    if ((pSbm->mConfig).bSecureVideoFlag == 1) {
      pBuf = pStart + nHadProcessLen;
    }
    else {
      pBuf = pStream->pData + nHadProcessLen;
      if (0 < (long)pBuf - (long)pSbm->pStreamBufferEnd) {
        pBuf = pSbm->pStreamBuffer + ((long)pBuf - (long)pSbm->pStreamBufferEnd);
      }
    }
  } while( true );
}

