// 功能：处理 PayloadData 事件。
// rea decompile_all
// name: onPayloadData
// address: 0x15f330
// body: available
// range: 0x15f330-0x15fc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 onPayloadData(Stream *mStream,uint PTS_DTS_flags,cdx_uint64 PTS,cdx_uint64 DTS,
                       uint8_t *data,size_t size)

{
  int iVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  TSParser *pTVar4;
  cdx_uint8 *pcVar5;
  uint8_t *puVar6;
  cdx_uint8 *pcVar7;
  CdxBufferT *pCVar8;
  size_t size_local;
  uint8_t *data_local;
  cdx_uint64 DTS_local;
  cdx_uint64 PTS_local;
  uint PTS_DTS_flags_local;
  Stream *mStream_local;
  cdx_int32 AUsize;
  cdx_uint32 ret;
  TSParser *mTSParser;
  cdx_int32 stream_type;
  
  mStream->pes[mStream->pesIndex].pts = -1;
  if ((PTS_DTS_flags == 2) || (PTS_DTS_flags == 3)) {
    mStream->pes[mStream->pesIndex].pts = PTS;
    if (mStream->hasFirstPTS == 0) {
      mStream->hasFirstPTS = 1;
      mStream->firstPTS = PTS;
    }
    if ((mStream->mProgram->mTSParser->autoGuess != 2) && (mStream->mProgram->mFirstPTS == -1)) {
      mStream->mProgram->mFirstPTS = PTS;
    }
  }
  if (mStream->mProgram->mTSParser->autoGuess == -1) {
    cVar3 = (cdx_uint32)size;
    if (mStream->hdcpEncrypted != 0) {
      pTVar4 = mStream->mProgram->mTSParser;
      if (pTVar4->hdcpHandle == (void *)0x0) {
        if (pTVar4->hdcpOps == (HdcpOpsS *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: mTSParser->hdcpOps == NULL\n",_usleep,"awplayer","onPayloadData"
                   ,0x6e1);
          }
          pTVar4->currentES = mStream;
          CdxBufferSetRange(mStream->pes[mStream->pesIndex].mBuffer,0,0);
          mStream->pesIndex = (uint)(mStream->pesIndex == 0);
          return 0;
        }
        (*pTVar4->hdcpOps->init)(&pTVar4->hdcpHandle);
      }
      if (mStream->mMediaType == TYPE_VIDEO) {
        stream_type = 1;
      }
      else {
        if (mStream->mMediaType != TYPE_AUDIO) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m should not be here !\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","onPayloadData",0x6f4);
          }
          return -1;
        }
        stream_type = 2;
      }
      cVar2 = (*pTVar4->hdcpOps->decrypt)
                        (pTVar4->hdcpHandle,mStream->privateData,data,data,cVar3,stream_type);
      if (cVar2 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mHDCP_Decrypt error(%u)\x1b[0m\n",_pthread_mutex_destroy
                 ,"awplayer","onPayloadData",0x6fb,(ulong)cVar2);
        }
        return -1;
      }
    }
    mStream->counter = mStream->counter + 1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: onPayloadData mMediaType=%d, counter =%d\n",_pthread_join,"awplayer",
             "onPayloadData",0x701,mStream->mMediaType,mStream->counter);
    }
    pCVar8 = mStream->pes[mStream->pesIndex].mBuffer;
    pcVar5 = CdxBufferGetBase(mStream->pes[mStream->pesIndex].mBuffer);
    CdxBufferSetRange(pCVar8,(int)data - (int)pcVar5,cVar3);
    if ((mStream->mMediaType == TYPE_VIDEO) &&
       ((((mStream->codec_id == 0x115 || (mStream->codec_id == 0x116)) ||
         (mStream->codec_id == 0x110)) || (mStream->codec_id == 0x103)))) {
      iVar1 = mStream->pesIndex;
      puVar6 = findStartCodePrefix(data,size);
      mStream->pes[iVar1].AUdata = puVar6;
      if (mStream->pes[mStream->pesIndex].AUdata == (cdx_uint8 *)0x0) {
        if ((mStream->accessUnitStarted != 0) &&
           (CdxBufferAppend(mStream->pes[(int)(uint)(mStream->pesIndex == 0)].mBuffer,data,cVar3),
           mStream->pes[(int)(uint)(mStream->pesIndex == 0)].pts == -1)) {
          mStream->pes[(int)(uint)(mStream->pesIndex == 0)].pts =
               mStream->pes[mStream->pesIndex].pts;
        }
        CdxBufferSetRange(mStream->pes[mStream->pesIndex].mBuffer,0,0);
      }
      else {
        pcVar5 = mStream->pes[mStream->pesIndex].AUdata;
        pcVar7 = CdxBufferGetData(mStream->pes[mStream->pesIndex].mBuffer);
        cVar3 = (int)pcVar5 - (int)pcVar7;
        if (mStream->accessUnitStarted == 0) {
          mStream->accessUnitStarted = 1;
        }
        else {
          if (cVar3 != 0) {
            pCVar8 = mStream->pes[(int)(uint)(mStream->pesIndex == 0)].mBuffer;
            pcVar5 = CdxBufferGetData(mStream->pes[mStream->pesIndex].mBuffer);
            CdxBufferAppend(pCVar8,pcVar5,cVar3);
          }
          (mStream->accessUnit).pts = mStream->pes[(int)(uint)(mStream->pesIndex == 0)].pts;
          pcVar5 = CdxBufferGetData(mStream->pes[(int)(uint)(mStream->pesIndex == 0)].mBuffer);
          (mStream->accessUnit).data = pcVar5;
          cVar2 = CdxBufferGetSize(mStream->pes[(int)(uint)(mStream->pesIndex == 0)].mBuffer);
          (mStream->accessUnit).size = (ulong)cVar2;
          mStream->mProgram->mTSParser->currentES = mStream;
          CdxBufferSetRange(mStream->pes[(int)(uint)(mStream->pesIndex == 0)].mBuffer,0,0);
        }
        pCVar8 = mStream->pes[mStream->pesIndex].mBuffer;
        pcVar5 = mStream->pes[mStream->pesIndex].AUdata;
        pcVar7 = CdxBufferGetBase(mStream->pes[mStream->pesIndex].mBuffer);
        cVar2 = CdxBufferGetSize(mStream->pes[mStream->pesIndex].mBuffer);
        CdxBufferSetRange(pCVar8,(int)pcVar5 - (int)pcVar7,cVar2 - cVar3);
        mStream->pesIndex = (uint)(mStream->pesIndex == 0);
      }
    }
    else {
      (mStream->accessUnit).data = data;
      (mStream->accessUnit).size = size;
      (mStream->accessUnit).pts = mStream->pes[mStream->pesIndex].pts;
      mStream->mProgram->mTSParser->currentES = mStream;
      CdxBufferSetRange(mStream->pes[mStream->pesIndex].mBuffer,0,0);
      mStream->pesIndex = (uint)(mStream->pesIndex == 0);
    }
  }
  else {
    mStream->mProgram->mTSParser->currentES = mStream;
    CdxBufferSetRange(mStream->pes[mStream->pesIndex].mBuffer,0,0);
    mStream->pesIndex = (uint)(mStream->pesIndex == 0);
  }
  return 0;
}

