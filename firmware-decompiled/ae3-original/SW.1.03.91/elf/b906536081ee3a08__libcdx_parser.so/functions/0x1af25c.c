// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: VobCheckEndPts
// address: 0x1af25c
// body: available
// range: 0x1af25c-0x1af7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 VobCheckEndPts(CdxMpgParserT *MpgParser,cdx_int64 curFpPos,cdx_int64 endFpPos,
                        cdx_int64 *orgEndPTM,cdx_uint8 calLastPtsFlag)

{
  byte *pbVar1;
  cdx_int16 cVar2;
  cdx_uint32 cVar3;
  cdx_uint8 *pcVar4;
  cdx_uint8 calLastPtsFlag_local;
  cdx_int64 *orgEndPTM_local;
  cdx_int64 endFpPos_local;
  cdx_int64 curFpPos_local;
  CdxMpgParserT *MpgParser_local;
  cdx_int64 packtLen;
  cdx_uint32 ptsHigh;
  cdx_uint32 ptsLow;
  cdx_int16 nRet;
  cdx_int32 redLen;
  cdx_int64 nPtsValue;
  cdx_uint32 lastVobuPos;
  cdx_uint32 nextCode;
  cdx_uint8 isMpegAudPack;
  cdx_uint8 isVideoPack;
  cdx_uint8 flag2;
  cdx_uint8 flag1;
  cdx_uint8 *cur_ptr;
  MpgParserContextT *mMpgParserCxt;
  cdx_int64 newFpPos;
  cdx_int16 i;
  
  cur_ptr = (cdx_uint8 *)0x0;
  flag1 = '\0';
  flag2 = '\0';
  isVideoPack = '\0';
  isMpegAudPack = '\0';
  nRet = 0;
  i = 0;
  nextCode = 0;
  lastVobuPos = 0;
  ptsLow = 0;
  ptsHigh = 0;
  nPtsValue = 0;
  packtLen = 0;
  newFpPos = 0;
  redLen = 0;
  mMpgParserCxt = MpgParser->pMpgParserContext;
  CdxStreamSeek(mMpgParserCxt->pStreamT,curFpPos,0);
  redLen = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x800);
  if (redLen < 0x800) {
    cVar2 = 0;
  }
  else {
    mMpgParserCxt->bNextVobuPosFlag = 0;
    mMpgParserCxt->bPrevVobuPosFlag = 1;
    nRet = VobCheckUseInfo(MpgParser,(mMpgParserCxt->mDataChunkT).pStartAddr);
    if (nRet == -1) {
      cVar2 = -1;
    }
    else if (nRet == -2) {
      cVar2 = 0;
    }
    else {
      mMpgParserCxt->bNextVobuPosFlag = 1;
      mMpgParserCxt->bPrevVobuPosFlag = 0;
      for (i = 0x13; -1 < i; i = i + -1) {
        flag1 = (mMpgParserCxt->nRecordVobuPosArray[(int)i] & 0xffffff) == 0xffffff;
        flag2 = (mMpgParserCxt->nRecordVobuPosArray[(int)i] & 0xffffff) == 0;
        if (((!(bool)flag1) && (!(bool)flag2)) &&
           (1 < mMpgParserCxt->nRecordVobuPosArray[(int)i] - lastVobuPos)) {
          lastVobuPos = mMpgParserCxt->nRecordVobuPosArray[(int)i];
          break;
        }
      }
      if (i == -1) {
        if (calLastPtsFlag == '\0') {
          return 0;
        }
        newFpPos = endFpPos;
      }
      else {
        newFpPos = curFpPos - (ulong)(mMpgParserCxt->nRecordVobuPosArray[(int)i] << 0xb);
        if ((newFpPos == endFpPos) && (calLastPtsFlag == '\0')) {
          return 0;
        }
      }
      CdxStreamSeek(mMpgParserCxt->pStreamT,newFpPos + 0x800,0);
      redLen = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x800);
      if (redLen < 0x800) {
        cVar2 = 0;
      }
      else {
        if (mMpgParserCxt->bIsISO11172Flag == 0) {
          pbVar1 = (mMpgParserCxt->mDataChunkT).pStartAddr + 0xd;
          cur_ptr = pbVar1 + ((ulong)*pbVar1 & 7) + 1;
          nextCode = (uint)*cur_ptr << 0x18 | (uint)cur_ptr[1] << 0x10 | (uint)cur_ptr[2] << 8 |
                     (uint)cur_ptr[3];
          isVideoPack = (cur_ptr[3] & 0xf0) == 0xe0;
          if ((nextCode < 0x1c0) || (0x1df < nextCode)) {
            isMpegAudPack = '\0';
          }
          else {
            isMpegAudPack = '\x01';
          }
          if ((((bool)isVideoPack) || (isMpegAudPack == '\x01')) || (nextCode == 0x1bd)) {
            cur_ptr = cur_ptr + 4;
            MpgReadProcessNonISO11172(MpgParser,cur_ptr,&nRet,&packtLen,&ptsLow,&ptsHigh);
          }
        }
        else {
          pcVar4 = (mMpgParserCxt->mDataChunkT).pStartAddr;
          cur_ptr = pcVar4 + 0xc;
          nextCode = (uint)*cur_ptr << 0x18 | (uint)pcVar4[0xd] << 0x10 | (uint)pcVar4[0xe] << 8 |
                     (uint)pcVar4[0xf];
          isVideoPack = (pcVar4[0xf] & 0xf0) == 0xe0;
          if ((nextCode < 0x1c0) || (0x1df < nextCode)) {
            isMpegAudPack = '\0';
          }
          else {
            isMpegAudPack = '\x01';
          }
          if ((((bool)isVideoPack) || (isMpegAudPack == '\x01')) || (nextCode == 0x1bd)) {
            cur_ptr = pcVar4 + 0x10;
            MpgReadProcessIsISO11172(MpgParser,cur_ptr,&nRet,&packtLen,&ptsLow,&ptsHigh);
          }
        }
        if (nRet == 1) {
          cVar3 = MpgTimePts2Ms(ptsLow >> 1 | ptsHigh << 0x1f,0,0);
          if (*orgEndPTM <= (long)(ulong)cVar3) {
            *orgEndPTM = (ulong)cVar3;
          }
        }
        cVar2 = 0;
      }
    }
  }
  return cVar2;
}

