// 功能：功能未能确认；可见对 VobCheckStartPts、VobCheckEndPts 的调用。
// rea decompile_all
// name: VobCheckPsPts
// address: 0x1af97c
// body: available
// range: 0x1af97c-0x1b067f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 VobCheckPsPts(CdxMpgParserT *MpgParser,cdx_int64 fstSysPos)

{
  uint uVar1;
  cdx_uint32 cVar2;
  cdx_int16 cVar3;
  cdx_int64 fstSysPos_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 vobfileTimeLen [1024];
  cdx_int64 endPTM;
  cdx_int64 curFpPos;
  cdx_uint32 fstBaseScr;
  cdx_uint8 scrChangFlag;
  cdx_bool calPreFrmNumFlag;
  cdx_int64 curPts;
  cdx_int64 newFpPos;
  cdx_int16 nRet;
  cdx_uint32 next32code;
  cdx_uint32 calPreFrmNum;
  cdx_int32 redLen;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint32 recordBasePts;
  cdx_uint8 basePtsValidFlag;
  cdx_bool recordFstPts;
  cdx_bool recordFstSCR;
  cdx_bool calStartPtmFlag;
  cdx_bool rcdBasePtsFlag;
  cdx_int64 startPTM;
  cdx_int64 lastFpPos;
  cdx_uint32 lastBaseTime;
  cdx_uint8 curVobId;
  cdx_int16 j;
  cdx_int16 i;
  
  mMpgParserCxt = (MpgParserContextT *)0x0;
  i = 0;
  j = 0;
  curVobId = '\0';
  scrChangFlag = '\0';
  redLen = 0;
  fstBaseScr = 0;
  calPreFrmNum = 0;
  next32code = 0;
  lastBaseTime = 0;
  nRet = 0;
  curFpPos = 0;
  lastFpPos = 0;
  newFpPos = 0;
  startPTM = 0;
  endPTM = 0;
  curPts = 0;
  rcdBasePtsFlag = 0;
  calStartPtmFlag = 0;
  recordFstSCR = 0;
  recordFstPts = 0;
  calPreFrmNumFlag = 1;
  basePtsValidFlag = '\x01';
  recordBasePts = 0;
  memset(vobfileTimeLen,0,0x1000);
  mMpgParserCxt = MpgParser->pMpgParserContext;
  curFpPos = fstSysPos + -4;
  mMpgParserCxt->bNextVobuPosFlag = 1;
  (mMpgParserCxt->mFileTitleIfoT).nVobStartPosArray[(int)(uint)curVobId] = curFpPos;
  (mMpgParserCxt->mFileTitleIfoT).bVobScrChangedFlagArray[(int)(uint)curVobId] = '\0';
  (mMpgParserCxt->mFileTitleIfoT).nVobBaseTimeArray[(int)(uint)curVobId] = 0;
  vobfileTimeLen[(int)(uint)curVobId] = 0;
  lastFpPos = curFpPos;
LAB_001b014c:
  do {
    if (mMpgParserCxt->nFileLength <= curFpPos) {
LAB_001b0178:
      if (MpgParser->bForceReturnFlag == '\x01') {
        cVar3 = -3;
      }
      else {
        if (lastFpPos == (mMpgParserCxt->mFileTitleIfoT).nVobStartPosArray[(int)(uint)curVobId]) {
          if (curVobId == '\0') {
            vobfileTimeLen[0] = (int)endPTM - (int)startPTM;
            (mMpgParserCxt->mFileTitleIfoT).nVobEndPosArray[0] = lastFpPos;
            (mMpgParserCxt->mFileTitleIfoT).bVobPreScrArray[0] = fstBaseScr;
          }
          else {
            curVobId = curVobId + 0xff;
          }
        }
        else {
          if (endPTM <= startPTM) {
            endPTM = VobCheckStartPts(MpgParser,lastFpPos + 0x800);
            curPts = endPTM;
          }
          if (startPTM <= endPTM) {
            vobfileTimeLen[(int)(uint)curVobId] = (int)endPTM - (int)startPTM;
            (mMpgParserCxt->mFileTitleIfoT).nVobEndPosArray[(int)(uint)curVobId] = lastFpPos;
            (mMpgParserCxt->mFileTitleIfoT).bVobPreScrArray[(int)(uint)curVobId] = fstBaseScr;
          }
        }
        if ((curVobId == '\0') &&
           ((mMpgParserCxt->mFileTitleIfoT).nVobEndPosArray[0] ==
            (mMpgParserCxt->mFileTitleIfoT).nVobStartPosArray[0])) {
          mMpgParserCxt->bHasNvpackFlag = 0;
          mMpgParserCxt->nFileTimeLength = 0;
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: there is noly one nv pack.\n\n",_usleep,"awplayer",
                   "VobCheckPsPts",0x452);
          }
          cVar3 = 0;
        }
        else {
          mMpgParserCxt->nFileTitleNs = curVobId + '\x01';
          (mMpgParserCxt->mFileTitleIfoT).nVobBaseTimeArray[0] = 0;
          (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray[0] = 0;
          if (calPreFrmNum != 0) {
            if (mMpgParserCxt->nBasePts < (MpgParser->mVideoFormatT).nFrameDuration * calPreFrmNum)
            {
              mMpgParserCxt->nBasePts = 0;
            }
            else {
              mMpgParserCxt->nBasePts =
                   mMpgParserCxt->nBasePts -
                   (MpgParser->mVideoFormatT).nFrameDuration * calPreFrmNum;
            }
          }
          (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray[0] = 0;
          (mMpgParserCxt->mFileTitleIfoT).nVobBaseTimeArray[0] = 0;
          (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray[1] = vobfileTimeLen[0];
          for (curVobId = '\x02'; curVobId <= mMpgParserCxt->nFileTitleNs;
              curVobId = curVobId + '\x01') {
            if ((mMpgParserCxt->mFileTitleIfoT).bVobScrChangedFlagArray[(int)(curVobId - 2)] ==
                '\x01') {
              lastBaseTime = (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray[(int)(curVobId - 1)];
              (mMpgParserCxt->mFileTitleIfoT).nVobBaseTimeArray[(int)(curVobId - 1)] =
                   mMpgParserCxt->nBasePts + lastBaseTime;
            }
            else {
              uVar1 = (mMpgParserCxt->mFileTitleIfoT).nVobBaseTimeArray[(int)(curVobId - 2)];
              (mMpgParserCxt->mFileTitleIfoT).nVobBaseTimeArray[(int)(curVobId - 1)] = uVar1;
              if (uVar1 < mMpgParserCxt->nBasePts) {
                lastBaseTime = 0;
              }
              else {
                lastBaseTime = uVar1 - mMpgParserCxt->nBasePts;
              }
            }
            (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray[(int)(uint)curVobId] =
                 vobfileTimeLen[(int)(curVobId - 1)] + lastBaseTime;
          }
          mMpgParserCxt->nFileTimeLength =
               (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray
               [(int)(uint)mMpgParserCxt->nFileTitleNs];
          mMpgParserCxt->bHasNvpackFlag = 1;
          mMpgParserCxt->nBaseSCR = 0;
          mMpgParserCxt->nBaseTime = 0;
          mMpgParserCxt->nPreSCR = (mMpgParserCxt->mFileTitleIfoT).bVobPreScrArray[0];
          mMpgParserCxt->bHasInitAVSFlag = 1;
          cVar3 = 1;
        }
      }
      return cVar3;
    }
    if (MpgParser->bForceReturnFlag == '\x01') {
      return -3;
    }
    if ((recordFstPts == 1) &&
       (cVar3 = VobCheckEndPts(MpgParser,curFpPos,lastFpPos,&endPTM,'\0'), cVar3 == -1)) {
      curFpPos = lastFpPos;
      i = i + 1;
    }
    else {
      lastFpPos = curFpPos;
      CdxStreamSeek(mMpgParserCxt->pStreamT,curFpPos,0);
      redLen = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x800);
      if ((redLen < 0x800) ||
         (next32code = (uint)*(mMpgParserCxt->mDataChunkT).pStartAddr << 0x18 |
                       (uint)(mMpgParserCxt->mDataChunkT).pStartAddr[1] << 0x10 |
                       (uint)(mMpgParserCxt->mDataChunkT).pStartAddr[2] << 8 |
                       (uint)(mMpgParserCxt->mDataChunkT).pStartAddr[3], next32code != 0x1ba))
      goto LAB_001b0178;
      if (recordFstSCR == 0) {
        CalculateBaseSCR(MpgParser,(mMpgParserCxt->mDataChunkT).pStartAddr + 4,&fstBaseScr);
        recordFstSCR = 1;
        if ((fstBaseScr != 0) && (rcdBasePtsFlag == 1)) {
          calStartPtmFlag = 1;
        }
      }
      i = VobCheckUseInfo(MpgParser,(mMpgParserCxt->mDataChunkT).pStartAddr);
      if (i == -1) {
        mMpgParserCxt->bHasNvpackFlag = 0;
        return 0;
      }
      curPts = VobCheckStartPts(MpgParser,curFpPos + 0x800);
      if (calStartPtmFlag == 0) {
        recordFstPts = 1;
        calStartPtmFlag = 1;
        endPTM = curPts;
        startPTM = curPts;
      }
      if (curVobId == '\0') {
        cVar2 = (cdx_uint32)curPts;
        if (mMpgParserCxt->nBasePts == 0) {
          mMpgParserCxt->nBasePts = cVar2;
          rcdBasePtsFlag = 1;
        }
        else {
          if (curPts == (ulong)mMpgParserCxt->nBasePts) {
            basePtsValidFlag = '\0';
            recordBasePts = cVar2;
          }
          if (basePtsValidFlag == '\0') {
            if ((recordBasePts == 0) || (curPts == (ulong)recordBasePts)) {
              if ((recordBasePts == 0) && (curPts != (ulong)mMpgParserCxt->nBasePts)) {
                basePtsValidFlag = '\x01';
              }
            }
            else {
              mMpgParserCxt->nBasePts = cVar2;
              basePtsValidFlag = '\x01';
              startPTM = curPts;
            }
          }
        }
      }
    }
    for (; i < 0x14; i = i + 1) {
      curFpPos = (ulong)(mMpgParserCxt->nRecordVobuPosArray[(int)i] << 0xb) + curFpPos;
      if (curFpPos < mMpgParserCxt->nFileLength) {
LAB_001affa8:
        if (lastFpPos != curFpPos) goto LAB_001b014c;
        goto LAB_001b0178;
      }
      curFpPos = lastFpPos;
      j = i;
      do {
        j = j + 1;
        if (0x13 < j) goto LAB_001aff08;
      } while ((((mMpgParserCxt->nRecordVobuPosArray[(int)j] == 0xffffff) ||
                (mMpgParserCxt->nRecordVobuPosArray[(int)j] == 0)) ||
               (newFpPos = lastFpPos + (ulong)(mMpgParserCxt->nRecordVobuPosArray[(int)j] << 0xb),
               mMpgParserCxt->nFileLength <= newFpPos)) || (newFpPos <= lastFpPos));
      curFpPos = newFpPos;
LAB_001aff08:
      if ((j != 0x14) &&
         (mMpgParserCxt->nRecordVobuPosArray[(int)j] != mMpgParserCxt->nRecordVobuPosArray[0x13]))
      goto LAB_001affa8;
      if ((lastFpPos == curFpPos) ||
         (cVar3 = VobCheckEndPts(MpgParser,curFpPos,lastFpPos,&endPTM,'\0'), cVar3 != -1))
      goto LAB_001b0178;
      curFpPos = lastFpPos;
    }
    nRet = VobSearchNextNvPack(MpgParser,&curFpPos,&scrChangFlag);
    if (nRet == -1) {
      VobCheckEndPts(MpgParser,curFpPos,lastFpPos,&endPTM,'\x01');
      (mMpgParserCxt->mFileTitleIfoT).bVobScrChangedFlagArray[(int)(uint)curVobId] = '\x01';
      goto LAB_001b0178;
    }
    if (nRet == 1) {
      VobCheckEndPts(MpgParser,curFpPos,lastFpPos,&endPTM,'\x01');
      (mMpgParserCxt->mFileTitleIfoT).nVobEndPosArray[(int)(uint)curVobId] = lastFpPos;
      (mMpgParserCxt->mFileTitleIfoT).bVobPreScrArray[(int)(uint)curVobId] = fstBaseScr;
      (mMpgParserCxt->mFileTitleIfoT).bVobScrChangedFlagArray[(int)(uint)curVobId] = scrChangFlag;
      vobfileTimeLen[(int)(uint)curVobId] = (int)endPTM - (int)startPTM;
      recordFstSCR = 0;
      calPreFrmNumFlag = 0;
      calStartPtmFlag = 0;
      curVobId = curVobId + 1;
      (mMpgParserCxt->mFileTitleIfoT).bVobScrChangedFlagArray[(int)(uint)curVobId] = '\0';
      (mMpgParserCxt->mFileTitleIfoT).nVobStartPosArray[(int)(uint)curVobId] = curFpPos;
    }
  } while( true );
}

