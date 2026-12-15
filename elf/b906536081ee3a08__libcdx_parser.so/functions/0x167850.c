// 功能：功能未能确认；可见对 TSResync、memcpy 的调用。
// rea decompile_all
// name: GetEs
// address: 0x167850
// body: available
// range: 0x167850-0x168007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 GetEs(TSParser *mTSParser,CdxPacketT *cdx_pkt)

{
  CacheBuffer *pCVar1;
  uint uVar2;
  uint uVar3;
  cdx_int32 cVar4;
  status_t sVar5;
  Stream *mStream_00;
  CdxPacketT *cdx_pkt_local;
  TSParser *mTSParser_local;
  Stream *mStream;
  cdx_uint32 size;
  cdx_uint32 rawPacketSize;
  CacheBuffer *mCacheBuffer;
  cdx_int32 ret;
  cdx_uint8 *buf;
  
  pCVar1 = &mTSParser->mCacheBuffer;
  uVar2 = mTSParser->mRawPacketSize;
LAB_00167d70:
  while (mTSParser->currentES == (Stream *)0x0) {
    if (mTSParser->forceStop != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: PSR_USER_CANCEL\n",_pthread_join,"awplayer","GetEs",0x1435);
      }
      return -1;
    }
    do {
      cVar4 = TSResync(mTSParser);
      if (cVar4 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mTSResync fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","GetEs",0x143e);
          return cVar4;
        }
        return cVar4;
      }
    } while ((cVar4 != 0) && ((mTSParser->mCacheBuffer).validDataSize < uVar2));
    if ((mTSParser->mCacheBuffer).validDataSize < uVar2) {
      if (0xbb < (mTSParser->mCacheBuffer).validDataSize) {
        uVar3 = (mTSParser->mCacheBuffer).endPos - (mTSParser->mCacheBuffer).readPos;
        if (((mTSParser->mCacheBuffer).endPos < 1) || (0xbb < uVar3)) {
          buf = pCVar1->bigBuf + (mTSParser->mCacheBuffer).readPos;
          (mTSParser->mCacheBuffer).readPos = (mTSParser->mCacheBuffer).readPos + 0xbc;
          if ((0 < (mTSParser->mCacheBuffer).endPos) &&
             ((uint)(mTSParser->mCacheBuffer).endPos <= (mTSParser->mCacheBuffer).readPos)) {
            (mTSParser->mCacheBuffer).endPos = -1;
            (mTSParser->mCacheBuffer).readPos = 0;
          }
        }
        else {
          buf = mTSParser->tmpBuf;
          memcpy(buf,pCVar1->bigBuf + (mTSParser->mCacheBuffer).readPos,(ulong)uVar3);
          memcpy(buf + uVar3,pCVar1->bigBuf,(ulong)(0xbc - uVar3));
          (mTSParser->mCacheBuffer).readPos = 0xbc - uVar3;
          (mTSParser->mCacheBuffer).endPos = -1;
        }
        (mTSParser->mCacheBuffer).validDataSize = (mTSParser->mCacheBuffer).validDataSize - 0xbc;
        sVar5 = feedTSPacket(mTSParser,buf,0xbc);
        if (sVar5 != OK) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mfeedTSPacket fail\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","GetEs",0x146a);
          }
          mTSParser->mErrno = 6;
          return sVar5;
        }
      }
      if (mTSParser->currentES == (Stream *)0x0) {
        if (mTSParser->mIslastSegment == 0) {
          mTSParser->mErrno = 7;
        }
        else {
          SubmitLastData(mTSParser);
        }
      }
      break;
    }
    uVar3 = (mTSParser->mCacheBuffer).endPos - (mTSParser->mCacheBuffer).readPos;
    if (((mTSParser->mCacheBuffer).endPos < 1) || (0xbb < uVar3)) {
      buf = pCVar1->bigBuf + (mTSParser->mCacheBuffer).readPos;
      if (((mTSParser->mCacheBuffer).endPos < 1) || (uVar2 < uVar3)) {
        (mTSParser->mCacheBuffer).readPos = (mTSParser->mCacheBuffer).readPos + uVar2;
      }
      else {
        (mTSParser->mCacheBuffer).endPos = -1;
        (mTSParser->mCacheBuffer).readPos = uVar2 - uVar3;
      }
    }
    else {
      buf = mTSParser->tmpBuf;
      memcpy(buf,pCVar1->bigBuf + (mTSParser->mCacheBuffer).readPos,(ulong)uVar3);
      memcpy(buf + uVar3,pCVar1->bigBuf,(ulong)(0xbc - uVar3));
      (mTSParser->mCacheBuffer).readPos = uVar2 - uVar3;
      (mTSParser->mCacheBuffer).endPos = -1;
    }
    (mTSParser->mCacheBuffer).validDataSize = (mTSParser->mCacheBuffer).validDataSize - uVar2;
    sVar5 = feedTSPacket(mTSParser,buf,0xbc);
    if (sVar5 != OK) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mfeedTSPacket fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","GetEs",0x149d);
      }
      mTSParser->mErrno = 6;
      return sVar5;
    }
    cVar4 = SelectOrUpdateProgram(mTSParser);
    if (cVar4 == -1) {
      return -1;
    }
  }
  if (mTSParser->currentES == (Stream *)0x0) {
    if (cdx_pkt != (CdxPacketT *)0x0) {
      cdx_pkt->length = 0;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mTSParser->currentES == NULL\n",_pthread_join,"awplayer","GetEs",
             0x14e7);
    }
    return -1;
  }
  if (cdx_pkt == (CdxPacketT *)0x0) {
    mTSParser->currentES = (Stream *)0x0;
  }
  else {
    memset(cdx_pkt,0,0x50);
    HandlePTS(mTSParser);
    mStream_00 = mTSParser->currentES;
    if (mStream_00->mMediaType == TYPE_VIDEO) {
      if (mStream_00->mStreamType == 0x20) {
        cdx_pkt->flags = cdx_pkt->flags | 1;
      }
      cdx_pkt->type = 0;
    }
    else if (mStream_00->mMediaType == TYPE_AUDIO) {
      cdx_pkt->type = 1;
    }
    else if (mStream_00->mMediaType == TYPE_SUBS) {
      cdx_pkt->type = 2;
      cdx_pkt->duration = (mStream_00->accessUnit).durationUs;
    }
    else {
      if (mStream_00->mMediaType != TYPE_META) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Unkown MediaType, should not be here\n",_usleep,"awplayer","GetEs"
                 ,0x14c7);
        }
        mTSParser->currentES = (Stream *)0x0;
        DestroyStream(mStream_00);
        goto LAB_00167d70;
      }
      cdx_pkt->type = 3;
    }
    if ((mStream_00->accessUnit).size == 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: mStream->accessUnit.size=%d\n",_pthread_join,"awplayer","GetEs",
               0x14d1,(int)(mStream_00->accessUnit).size);
      }
      mTSParser->currentES = (Stream *)0x0;
      goto LAB_00167d70;
    }
    cdx_pkt->pts = (mStream_00->accessUnit).mTimestampUs;
    cdx_pkt->length = (cdx_int32)(mStream_00->accessUnit).size;
    cdx_pkt->streamIndex = mStream_00->streamIndex;
    cdx_pkt->flags = cdx_pkt->flags | 6;
  }
  return 0;
}

