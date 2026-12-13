// 功能：功能未能确认；可见对 SbmRequestStream、SbmFlushStream 的调用。
// rea decompile_all
// name: HevcCheckBitStreamType
// address: 0x10a3b0
// body: available
// range: 0x10a3b0-0x10a7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcCheckBitStreamType(HevcContex *pHevcDec)

{
  uint param5;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  s32 sVar7;
  HevcStreamInfo *pHVar8;
  VideoStreamDataInfo *pStream_00;
  char *p;
  HevcContex *pHevcDec_local;
  char tmpBuf [6];
  s32 nRetTmp;
  char *pBuf;
  s32 nForbiddenBit;
  s32 nTemporalId;
  s32 nCheck4BitsValue;
  s32 nUpLimitCount;
  s32 nTemporalIdMinValue;
  s32 nForbiddenBitValue;
  s32 nTsStreamType;
  VideoStreamDataInfo *pStream;
  HevcStreamInfo *pStreamInfo;
  s32 nHadCheckBytesLen;
  s32 nRet;
  s32 nReqeustCounter;
  
  pHVar8 = pHevcDec->pStreamInfo;
  nReqeustCounter = 0;
  nHadCheckBytesLen = 0;
LAB_0010a7dc:
  do {
    while( true ) {
      if (0x31 < nReqeustCounter) {
        return 5;
      }
      nReqeustCounter = nReqeustCounter + 1;
      pStream_00 = SbmRequestStream(pHVar8->pSbm);
      if (pStream_00 == (VideoStreamDataInfo *)0x0) {
        return 5;
      }
      if ((pStream_00->nLength != 0) && (pStream_00->pData != (char *)0x0)) break;
      SbmFlushStream(pHVar8->pSbm,pStream_00);
    }
    p = pStream_00->pData;
    while (nHadCheckBytesLen + 6 <= pStream_00->nLength) {
      bVar1 = ReadSbmByteIdx(p,pHVar8->pSbmBuf,pHVar8->pSbmBufEnd,nHadCheckBytesLen);
      bVar2 = ReadSbmByteIdx(p,pHVar8->pSbmBuf,pHVar8->pSbmBufEnd,nHadCheckBytesLen + 1);
      bVar3 = ReadSbmByteIdx(p,pHVar8->pSbmBuf,pHVar8->pSbmBufEnd,nHadCheckBytesLen + 2);
      bVar4 = ReadSbmByteIdx(p,pHVar8->pSbmBuf,pHVar8->pSbmBufEnd,nHadCheckBytesLen + 3);
      bVar5 = ReadSbmByteIdx(p,pHVar8->pSbmBuf,pHVar8->pSbmBufEnd,nHadCheckBytesLen + 4);
      bVar6 = ReadSbmByteIdx(p,pHVar8->pSbmBuf,pHVar8->pSbmBufEnd,nHadCheckBytesLen + 5);
      param5 = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | (uint)bVar4;
      if (param5 == 0) {
        nHadCheckBytesLen = nHadCheckBytesLen + 1;
      }
      else if (param5 == 1) {
        if (((bVar6 & 7) != 0) && (-1 < (char)bVar5)) {
          pHVar8->bStreamWithStartCode = 1;
LAB_0010a74c:
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: result: nCheck4BitsValue[%d], bStreamWithStartCode[%d], nHadCheckBytesLen[%d]\n"
                   ,___gmon_start__,"cedarc","HevcCheckBitStreamType",0xd74,param5,
                   pHVar8->bStreamWithStartCode,nHadCheckBytesLen);
          }
          if (pHVar8->bStreamWithStartCode != -1) {
            SbmReturnStream(pHVar8->pSbm,pStream_00);
            return 0;
          }
          SbmFlushStream(pHVar8->pSbm,pStream_00);
          goto LAB_0010a7dc;
        }
        nHadCheckBytesLen = nHadCheckBytesLen + 4;
      }
      else if ((int)param5 >> 8 == 1) {
        if (((bVar5 & 7) != 0) && (-1 < (char)bVar4)) {
          pHVar8->bStreamWithStartCode = 1;
          goto LAB_0010a74c;
        }
        nHadCheckBytesLen = nHadCheckBytesLen + 3;
      }
      else if ((int)param5 < pStream_00->nLength) {
        sVar7 = checkStreamTypeWithoutStartCode(pHevcDec,pStream_00);
        if (sVar7 == 0) {
          pHVar8->bStreamWithStartCode = 0;
          goto LAB_0010a74c;
        }
        nHadCheckBytesLen = nHadCheckBytesLen + 4;
      }
      else {
        nHadCheckBytesLen = nHadCheckBytesLen + 4;
      }
    }
    SbmFlushStream(pHVar8->pSbm,pStream_00);
  } while( true );
}

