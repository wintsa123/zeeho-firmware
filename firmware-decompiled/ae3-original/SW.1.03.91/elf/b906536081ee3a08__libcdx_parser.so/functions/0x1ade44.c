// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: MpgTimeCheckPsPts
// address: 0x1ade44
// body: available
// range: 0x1ade44-0x1ae647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 MpgTimeCheckPsPts(CdxMpgParserT *MpgParser)

{
  int iVar1;
  cdx_uint32 cVar2;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 nPtsValue;
  cdx_uint32 scrHigh;
  cdx_uint32 scrLow;
  cdx_int16 nRet;
  cdx_bool ptsFlag;
  cdx_int32 readLen;
  cdx_uint8 *curPtr;
  cdx_uint8 *buf;
  MpgParserContextT *mMpgParserCxt;
  cdx_bool endAudPtsFlag;
  cdx_bool endVidPtsFlag;
  cdx_bool bFstAudPtsFlag;
  cdx_bool bFstVidPtsFlag;
  cdx_bool endScrFlag;
  cdx_bool fstScrFlag;
  cdx_int64 seekPos;
  cdx_uint32 endScrVal;
  cdx_uint32 fstScrVal;
  cdx_uint32 fstAudPts;
  cdx_uint32 fstVidPts;
  cdx_uint32 endAudPts;
  cdx_uint32 endVidPts;
  cdx_int32 readDataLen;
  cdx_uint8 *checkStartAddr;
  
  buf = (cdx_uint8 *)0x0;
  curPtr = (cdx_uint8 *)0x0;
  checkStartAddr = (cdx_uint8 *)0x0;
  nRet = 0;
  readLen = 0;
  scrLow = 0;
  scrHigh = 0;
  nPtsValue = 0;
  endVidPts = 0;
  endAudPts = 0;
  fstVidPts = 0;
  fstAudPts = 0;
  fstScrVal = 0;
  endScrVal = 0;
  ptsFlag = 0;
  fstScrFlag = 0;
  endScrFlag = 0;
  bFstVidPtsFlag = 0;
  bFstAudPtsFlag = 0;
  endVidPtsFlag = 0;
  endAudPtsFlag = 0;
  mMpgParserCxt = MpgParser->pMpgParserContext;
  readDataLen = 0;
  seekPos = 0;
  while (seekPos < mMpgParserCxt->nFileLength) {
    if (MpgParser->bForceReturnFlag == '\x01') {
      return -3;
    }
    CdxStreamSeek(mMpgParserCxt->pStreamT,seekPos,0);
    seekPos = seekPos + 0x3fffc;
    readLen = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x40000)
    ;
    readDataLen = readDataLen + readLen;
    (mMpgParserCxt->mDataChunkT).pEndPtr = (mMpgParserCxt->mDataChunkT).pStartAddr + readLen;
    checkStartAddr = (mMpgParserCxt->mDataChunkT).pStartAddr;
    while( true ) {
      if (MpgParser->bForceReturnFlag == '\x01') {
        return -3;
      }
      buf = MpgOpenFindPackStart(checkStartAddr,(mMpgParserCxt->mDataChunkT).pEndPtr);
      if ((buf == (cdx_uint8 *)0x0) &&
         ((seekPos == mMpgParserCxt->nFileLength || (0xefffff < readDataLen)))) {
        if ((bFstVidPtsFlag == 0) && ((bFstAudPtsFlag == 0 && (fstScrFlag == 0)))) {
          mMpgParserCxt->nFileTimeLength = 0;
          return 0;
        }
        goto LAB_001ae164;
      }
      if (buf == (cdx_uint8 *)0x0) break;
      curPtr = MpgOpenJudgePacketType(MpgParser,buf,&nRet);
      if (0 < nRet) {
        if (fstScrFlag == 0) {
          if (mMpgParserCxt->bIsISO11172Flag == 0) {
            MpgTimeMpeg2ReadPackSCR(buf + 4,&scrLow,&scrHigh,(cdx_uint32 *)0x0);
          }
          else {
            MpgTimeMpeg1ReadPackSCR(buf + 4,&scrLow,&scrHigh);
          }
          fstScrVal = scrLow >> 1 | scrHigh << 0x1f;
          fstScrFlag = 1;
        }
        ptsFlag = ComputeFilePts(MpgParser,curPtr,&nPtsValue);
        if (((nRet == 1) && (bFstVidPtsFlag == 0)) && (ptsFlag == 1)) {
          bFstVidPtsFlag = 1;
          fstVidPts = nPtsValue;
          iVar1 = bFstAudPtsFlag;
        }
        else {
          if (((nRet != 2) || (bFstAudPtsFlag != 0)) || (ptsFlag != 1)) goto LAB_001ae130;
          bFstAudPtsFlag = 1;
          fstAudPts = nPtsValue;
          iVar1 = bFstVidPtsFlag;
        }
        if (iVar1 == 1) goto LAB_001ae164;
      }
LAB_001ae130:
      checkStartAddr = buf + 4;
    }
  }
LAB_001ae164:
  seekPos = mMpgParserCxt->nFileLength;
  readDataLen = 0;
  for (; 0 < seekPos; seekPos = seekPos + 3) {
    if (seekPos < 0x40000) {
      seekPos = 0x40000;
    }
    seekPos = seekPos + -0x40000;
    CdxStreamSeek(mMpgParserCxt->pStreamT,seekPos,0);
    readLen = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x40000)
    ;
    readDataLen = readDataLen + readLen;
    (mMpgParserCxt->mDataChunkT).pEndPtr = (mMpgParserCxt->mDataChunkT).pStartAddr + readLen;
    while( true ) {
      if (MpgParser->bForceReturnFlag == '\x01') {
        return -3;
      }
      buf = MpgOpenFindPackStartReverse
                      ((mMpgParserCxt->mDataChunkT).pEndPtr,(mMpgParserCxt->mDataChunkT).pStartAddr)
      ;
      if ((buf == (cdx_uint8 *)0x0) && ((seekPos == 0 || (0xefffff < readDataLen))))
      goto LAB_001ae3cc;
      if (buf == (cdx_uint8 *)0x0) break;
      curPtr = MpgOpenJudgePacketType(MpgParser,buf + -3,&nRet);
      if (0 < nRet) {
        if (endScrFlag == 0) {
          if (mMpgParserCxt->bIsISO11172Flag == 0) {
            MpgTimeMpeg2ReadPackSCR(buf + 1,&scrLow,&scrHigh,(cdx_uint32 *)0x0);
          }
          else {
            MpgTimeMpeg1ReadPackSCR(buf + 1,&scrLow,&scrHigh);
          }
          endScrVal = scrLow >> 1 | scrHigh << 0x1f;
          endScrFlag = 1;
        }
        ptsFlag = ComputeFilePts(MpgParser,curPtr,&nPtsValue);
        if (((nRet == 1) && (endVidPtsFlag == 0)) && (ptsFlag == 1)) {
          endVidPtsFlag = 1;
          endVidPts = nPtsValue;
          iVar1 = endAudPtsFlag;
        }
        else {
          if (((nRet != 2) || (endAudPtsFlag != 0)) || (ptsFlag != 1)) goto LAB_001ae398;
          endAudPtsFlag = 1;
          endAudPts = nPtsValue;
          iVar1 = endVidPtsFlag;
        }
        if (iVar1 == 1) goto LAB_001ae3cc;
      }
LAB_001ae398:
      (mMpgParserCxt->mDataChunkT).pEndPtr = buf + -3;
    }
  }
LAB_001ae3cc:
  if ((bFstAudPtsFlag == 1) && (bFstVidPtsFlag == 1)) {
    cVar2 = fstVidPts;
    if (fstAudPts < fstVidPts) {
      cVar2 = fstAudPts;
    }
    mMpgParserCxt->nFirstPts = cVar2;
  }
  else if (bFstAudPtsFlag == 1) {
    mMpgParserCxt->nFirstPts = fstAudPts;
  }
  else if (bFstVidPtsFlag == 1) {
    mMpgParserCxt->nFirstPts = fstVidPts;
  }
  else if (fstScrFlag == 1) {
    mMpgParserCxt->nFirstPts = fstScrVal;
  }
  else {
    mMpgParserCxt->nFirstPts = 0;
  }
  if ((endAudPtsFlag == 1) && (endVidPtsFlag == 1)) {
    cVar2 = endVidPts;
    if (endVidPts < endAudPts) {
      cVar2 = endAudPts;
    }
    mMpgParserCxt->nEndPts = cVar2;
  }
  else if (endAudPtsFlag == 1) {
    mMpgParserCxt->nEndPts = endAudPts;
  }
  else if (endVidPtsFlag == 1) {
    mMpgParserCxt->nEndPts = endVidPts;
  }
  else if (endScrFlag == 1) {
    mMpgParserCxt->nEndPts = endScrVal;
  }
  else {
    mMpgParserCxt->nEndPts = 0;
  }
  cVar2 = MpgTimePts2Ms(mMpgParserCxt->nEndPts,0,0);
  mMpgParserCxt->nEndPts = cVar2;
  cVar2 = MpgTimePts2Ms(mMpgParserCxt->nFirstPts,0,0);
  mMpgParserCxt->nFirstPts = cVar2;
  mMpgParserCxt->nBasePts = mMpgParserCxt->nFirstPts;
  if (fstScrFlag == 1) {
    cVar2 = MpgTimePts2Ms(fstScrVal,0,0);
    mMpgParserCxt->nPreSCR = cVar2;
    mMpgParserCxt->bHasInitAVSFlag = 1;
  }
  if (mMpgParserCxt->nFirstPts < mMpgParserCxt->nEndPts) {
    mMpgParserCxt->nEndPts = mMpgParserCxt->nEndPts - mMpgParserCxt->nFirstPts;
    mMpgParserCxt->nFileTimeLength = mMpgParserCxt->nEndPts;
  }
  else {
    mMpgParserCxt->nFileTimeLength = mMpgParserCxt->nEndPts;
  }
  return 0;
}

