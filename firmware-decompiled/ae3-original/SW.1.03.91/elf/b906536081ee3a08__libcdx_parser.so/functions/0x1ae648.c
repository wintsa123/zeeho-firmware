// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: MpgTimeCheckPsNetWorkStreamPts
// address: 0x1ae648
// body: available
// range: 0x1ae648-0x1af017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 MpgTimeCheckPsNetWorkStreamPts(CdxMpgParserT *MpgParser,u32 startPos)

{
  u8 uVar1;
  cdx_bool cVar2;
  uint uVar3;
  cdx_uint32 cVar4;
  long lVar5;
  u32 startPos_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 endAudPtsArry [24];
  cdx_uint32 endVidPtsArry [24];
  cdx_uint32 nPtsValue;
  cdx_uint32 scrHigh;
  cdx_uint32 scrLow;
  s16 nRet;
  cdx_uint8 *curPtr;
  cdx_uint8 *buf;
  u8 ptsFlag;
  s32 nReadLen;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 *checkStartAddr;
  cdx_uint8 *startBufAddr;
  cdx_uint32 endScrVal;
  cdx_uint32 fstScrVal;
  cdx_uint32 fstAudPts;
  cdx_uint32 fstVidPts;
  cdx_uint32 endAudPts;
  cdx_uint32 endVidPts;
  u8 i;
  u8 endAudPtsFlag;
  u8 endVidPtsFlag;
  u8 endScrFlag;
  u8 fstScrFlag;
  u8 bFstAudPtsFlag;
  u8 bFstVidPtsFlag;
  u32 readLen;
  u32 validBufferSize;
  cdx_int64 seekPos;
  u32 readDataLen;
  u8 audioIndex;
  u8 videoIndex;
  
  videoIndex = '\0';
  audioIndex = '\0';
  validBufferSize = 0;
  readLen = 0;
  nReadLen = 0;
  bFstVidPtsFlag = '\0';
  bFstAudPtsFlag = '\0';
  fstScrFlag = '\0';
  ptsFlag = '\0';
  endScrFlag = '\0';
  endVidPtsFlag = '\0';
  endAudPtsFlag = '\0';
  i = '\0';
  nRet = 0;
  scrLow = 0;
  scrHigh = 0;
  nPtsValue = 0;
  endVidPts = 0;
  endAudPts = 0;
  fstVidPts = 0;
  fstAudPts = 0;
  fstScrVal = 0;
  endScrVal = 0;
  startBufAddr = (cdx_uint8 *)0x0;
  checkStartAddr = (cdx_uint8 *)0x0;
  buf = (cdx_uint8 *)0x0;
  curPtr = (cdx_uint8 *)0x0;
  endVidPtsArry[0] = 0;
  endVidPtsArry[1] = 0;
  endVidPtsArry[2] = 0;
  endVidPtsArry[3] = 0;
  endVidPtsArry[4] = 0;
  endVidPtsArry[5] = 0;
  endVidPtsArry[6] = 0;
  endVidPtsArry[7] = 0;
  endVidPtsArry[8] = 0;
  endVidPtsArry[9] = 0;
  endVidPtsArry[10] = 0;
  endVidPtsArry[0xb] = 0;
  endVidPtsArry[0xc] = 0;
  endVidPtsArry[0xd] = 0;
  endVidPtsArry[0xe] = 0;
  endVidPtsArry[0xf] = 0;
  endVidPtsArry[0x10] = 0;
  endVidPtsArry[0x11] = 0;
  endVidPtsArry[0x12] = 0;
  endVidPtsArry[0x13] = 0;
  endVidPtsArry[0x14] = 0;
  endVidPtsArry[0x15] = 0;
  endVidPtsArry[0x16] = 0;
  endVidPtsArry[0x17] = 0;
  endAudPtsArry[0] = 0;
  endAudPtsArry[1] = 0;
  endAudPtsArry[2] = 0;
  endAudPtsArry[3] = 0;
  endAudPtsArry[4] = 0;
  endAudPtsArry[5] = 0;
  endAudPtsArry[6] = 0;
  endAudPtsArry[7] = 0;
  endAudPtsArry[8] = 0;
  endAudPtsArry[9] = 0;
  endAudPtsArry[10] = 0;
  endAudPtsArry[0xb] = 0;
  endAudPtsArry[0xc] = 0;
  endAudPtsArry[0xd] = 0;
  endAudPtsArry[0xe] = 0;
  endAudPtsArry[0xf] = 0;
  endAudPtsArry[0x10] = 0;
  endAudPtsArry[0x11] = 0;
  endAudPtsArry[0x12] = 0;
  endAudPtsArry[0x13] = 0;
  endAudPtsArry[0x14] = 0;
  endAudPtsArry[0x15] = 0;
  endAudPtsArry[0x16] = 0;
  endAudPtsArry[0x17] = 0;
  mMpgParserCxt = MpgParser->pMpgParserContext;
  readDataLen = 0;
  seekPos = (cdx_int64)startPos;
  CdxStreamSeek(mMpgParserCxt->pStreamT,seekPos,0);
  validBufferSize = 0x40000;
  readLen = 0;
  startBufAddr = (mMpgParserCxt->mDataChunkT).pStartAddr;
  while( true ) {
    if (MpgParser->bForceReturnFlag == '\x01') {
      return -3;
    }
    nReadLen = CdxStreamRead(mMpgParserCxt->pStreamT,startBufAddr,validBufferSize);
    if (nReadLen < 1) break;
    readDataLen = readDataLen + nReadLen + readLen;
    (mMpgParserCxt->mDataChunkT).pEndPtr =
         (mMpgParserCxt->mDataChunkT).pStartAddr + (ulong)readLen + (long)nReadLen;
    checkStartAddr = (mMpgParserCxt->mDataChunkT).pStartAddr;
    while( true ) {
      if (MpgParser->bForceReturnFlag == '\x01') {
        return -3;
      }
      buf = MpgOpenFindPackStart(checkStartAddr,(mMpgParserCxt->mDataChunkT).pEndPtr);
      if ((buf == (cdx_uint8 *)0x0) &&
         ((seekPos == mMpgParserCxt->nFileLength || (0xefffff < readDataLen)))) {
        if ((bFstVidPtsFlag == '\0') && ((bFstAudPtsFlag == '\0' && (fstScrFlag == '\0')))) {
          mMpgParserCxt->nFileTimeLength = 0;
          return 0;
        }
        goto LAB_001aea04;
      }
      if (buf == (cdx_uint8 *)0x0) break;
      curPtr = MpgOpenJudgePacketType(MpgParser,buf,&nRet);
      if (0 < nRet) {
        if (fstScrFlag == '\0') {
          if (mMpgParserCxt->bIsISO11172Flag == 0) {
            MpgTimeMpeg2ReadPackSCR(buf + 4,&scrLow,&scrHigh,(cdx_uint32 *)0x0);
          }
          else {
            MpgTimeMpeg1ReadPackSCR(buf + 4,&scrLow,&scrHigh);
          }
          fstScrVal = scrLow >> 1 | scrHigh << 0x1f;
          fstScrFlag = '\x01';
        }
        cVar2 = ComputeFilePts(MpgParser,curPtr,&nPtsValue);
        ptsFlag = (u8)cVar2;
        if (((nRet == 1) && (bFstVidPtsFlag == '\0')) && (ptsFlag == '\x01')) {
          bFstVidPtsFlag = '\x01';
          fstVidPts = nPtsValue;
          uVar1 = bFstAudPtsFlag;
        }
        else {
          if (((nRet != 2) || (bFstAudPtsFlag != '\0')) || (ptsFlag != '\x01')) goto LAB_001ae99c;
          bFstAudPtsFlag = '\x01';
          fstAudPts = nPtsValue;
          uVar1 = bFstVidPtsFlag;
        }
        if (uVar1 == '\x01') goto LAB_001aea04;
      }
LAB_001ae99c:
      checkStartAddr = buf + 4;
    }
    validBufferSize = 0x3fffc;
    *(undefined4 *)(mMpgParserCxt->mDataChunkT).pStartAddr =
         *(undefined4 *)((mMpgParserCxt->mDataChunkT).pStartAddr + 0x3fffc);
    startBufAddr = (mMpgParserCxt->mDataChunkT).pStartAddr + 4;
    readLen = 4;
  }
LAB_001aea04:
  lVar5 = mMpgParserCxt->nFileLength;
  if (lVar5 < 0x400001) {
    seekPos = lVar5 / 2;
  }
  else {
    seekPos = lVar5 + -0x200000;
  }
  readDataLen = 0;
  if (seekPos < 0x40000) {
    seekPos = 0x40000;
  }
  seekPos = seekPos + -0x40000;
  CdxStreamSeek(mMpgParserCxt->pStreamT,seekPos,0);
  do {
    endAudPtsFlag = '\0';
    endVidPtsFlag = '\0';
    readLen = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x40000)
    ;
    if ((readLen == 0) && (mMpgParserCxt->bIsNetworkStream == '\x01')) {
LAB_001aeccc:
      endVidPts = 0;
      for (i = '\0'; i < videoIndex; i = i + '\x01') {
        if (endVidPts <= endVidPtsArry[(int)(uint)i]) {
          endVidPtsFlag = '\x01';
          endVidPts = endVidPtsArry[(int)(uint)i];
        }
      }
      endAudPts = 0;
      for (i = '\0'; i < audioIndex; i = i + '\x01') {
        if (endAudPts <= endAudPtsArry[(int)(uint)i]) {
          endAudPtsFlag = '\x01';
          endAudPts = endAudPtsArry[(int)(uint)i];
        }
      }
      if ((bFstAudPtsFlag == '\x01') && (bFstVidPtsFlag == '\x01')) {
        cVar4 = fstVidPts;
        if (fstAudPts < fstVidPts) {
          cVar4 = fstAudPts;
        }
        mMpgParserCxt->nFirstPts = cVar4;
      }
      else if (bFstAudPtsFlag == '\x01') {
        mMpgParserCxt->nFirstPts = fstAudPts;
      }
      else if (bFstVidPtsFlag == '\x01') {
        mMpgParserCxt->nFirstPts = fstVidPts;
      }
      else if (fstScrFlag == '\x01') {
        mMpgParserCxt->nFirstPts = fstScrVal;
      }
      else {
        mMpgParserCxt->nFirstPts = 0;
      }
      if ((endAudPtsFlag == '\x01') && (endVidPtsFlag == '\x01')) {
        cVar4 = endVidPts;
        if (endVidPts < endAudPts) {
          cVar4 = endAudPts;
        }
        mMpgParserCxt->nEndPts = cVar4;
      }
      else if (endAudPtsFlag == '\x01') {
        mMpgParserCxt->nEndPts = endAudPts;
      }
      else if (endVidPtsFlag == '\x01') {
        mMpgParserCxt->nEndPts = endVidPts;
      }
      else if (endScrFlag == '\x01') {
        mMpgParserCxt->nEndPts = endScrVal;
      }
      else {
        mMpgParserCxt->nEndPts = 0;
      }
      cVar4 = MpgTimePts2Ms(mMpgParserCxt->nEndPts,0,0);
      mMpgParserCxt->nEndPts = cVar4;
      cVar4 = MpgTimePts2Ms(mMpgParserCxt->nFirstPts,0,0);
      mMpgParserCxt->nFirstPts = cVar4;
      mMpgParserCxt->nBasePts = mMpgParserCxt->nFirstPts;
      if (fstScrFlag == '\x01') {
        cVar4 = MpgTimePts2Ms(fstScrVal,0,0);
        mMpgParserCxt->nPreSCR = cVar4;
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
    readDataLen = readDataLen + readLen;
    (mMpgParserCxt->mDataChunkT).pEndPtr = (mMpgParserCxt->mDataChunkT).pStartAddr + readLen;
    while( true ) {
      if (MpgParser->bForceReturnFlag == '\x01') {
        return -3;
      }
      buf = MpgOpenFindPackStartReverse
                      ((mMpgParserCxt->mDataChunkT).pEndPtr,(mMpgParserCxt->mDataChunkT).pStartAddr)
      ;
      if ((buf == (cdx_uint8 *)0x0) && (readLen < 0x40000)) goto LAB_001aeccc;
      if (buf == (cdx_uint8 *)0x0) break;
      curPtr = MpgOpenJudgePacketType(MpgParser,buf + -3,&nRet);
      if (0 < nRet) {
        if (endScrFlag == '\0') {
          if (mMpgParserCxt->bIsISO11172Flag == 0) {
            MpgTimeMpeg2ReadPackSCR(buf + 1,&scrLow,&scrHigh,(cdx_uint32 *)0x0);
          }
          else {
            MpgTimeMpeg1ReadPackSCR(buf + 1,&scrLow,&scrHigh);
          }
          endScrVal = scrLow >> 1 | scrHigh << 0x1f;
          endScrFlag = '\x01';
        }
        cVar2 = ComputeFilePts(MpgParser,curPtr,&nPtsValue);
        ptsFlag = (u8)cVar2;
        if (((nRet == 1) && (endVidPtsFlag == '\0')) && (ptsFlag == '\x01')) {
          uVar3 = (uint)videoIndex;
          videoIndex = videoIndex + '\x01';
          endVidPtsArry[(int)uVar3] = nPtsValue;
          endVidPtsFlag = '\x01';
          uVar1 = endAudPtsFlag;
        }
        else {
          if (((nRet != 2) || (endAudPtsFlag != '\0')) || (ptsFlag != '\x01')) goto LAB_001aecb4;
          uVar3 = (uint)audioIndex;
          audioIndex = audioIndex + '\x01';
          endAudPtsArry[(int)uVar3] = nPtsValue;
          endAudPtsFlag = '\x01';
          uVar1 = endVidPtsFlag;
        }
        if (uVar1 == '\x01') break;
      }
LAB_001aecb4:
      (mMpgParserCxt->mDataChunkT).pEndPtr = buf + -3;
    }
  } while( true );
}

