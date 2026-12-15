// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: BitrateEstimaterUpdate
// address: 0x1164b8
// body: available
// range: 0x1164b8-0x116bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BitrateEstimaterUpdate(BitrateEstimater *be,int64_t nPts,int nFrameLen)

{
  int iVar1;
  long lVar2;
  int nFrameLen_local;
  int64_t nPts_local;
  BitrateEstimater *be_local;
  int frameLenArr [500];
  int64_t ptsArr [501];
  int64_t nByteRate;
  int64_t nDuration;
  int64_t nLastPts;
  int64_t nFirstPts;
  int64_t nTotalSize;
  int nRunLen;
  int nStartPos;
  int j;
  int i;
  int tmpWritePos;
  
  pthread_mutex_lock((pthread_mutex_t *)be);
  if (nPts == -1) {
    if (be->nValidNodeCnt == 0) {
      pthread_mutex_unlock((pthread_mutex_t *)be);
    }
    else {
      if (be->nWritePos == 0) {
        tmpWritePos = 499;
      }
      else {
        tmpWritePos = be->nWritePos + -1;
      }
      be->nodes[tmpWritePos].nFrameLen = be->nodes[tmpWritePos].nFrameLen + nFrameLen;
      pthread_mutex_unlock((pthread_mutex_t *)be);
    }
  }
  else {
    be->nodes[be->nWritePos].nFramePts = nPts;
    be->nodes[be->nWritePos].nFrameLen = nFrameLen;
    be->nWritePos = be->nWritePos + 1;
    if (499 < be->nWritePos) {
      be->nWritePos = 0;
    }
    if (be->nValidNodeCnt < 500) {
      be->nValidNodeCnt = be->nValidNodeCnt + 1;
    }
    tmpWritePos = be->nWritePos;
    if (tmpWritePos < be->nWritePosLastEstimate) {
      tmpWritePos = tmpWritePos + 500;
    }
    if (be->nWritePosLastEstimate + 5 <= tmpWritePos) {
      nStartPos = be->nWritePos - be->nValidNodeCnt;
      if (nStartPos < 0) {
        nStartPos = nStartPos + 500;
      }
      for (i = 0; i < be->nValidNodeCnt; i = i + 1) {
        frameLenArr[i] = be->nodes[nStartPos].nFrameLen;
        ptsArr[i] = be->nodes[nStartPos].nFramePts;
        nStartPos = nStartPos + 1;
        if (499 < nStartPos) {
          nStartPos = 0;
        }
      }
      for (i = 0; i < be->nValidNodeCnt + -1; i = i + 1) {
        if ((ptsArr[i + 1] + 1000000 < ptsArr[i]) || (ptsArr[i] + 1000000 < ptsArr[i + 1])) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: pts jump at %d, pts[%d] = %lld, pts[%d] = %lld\n",_pthread_join,
                   "awplayer","BitrateEstimaterUpdate",0x6f,i,i,ptsArr[i],i + 1,ptsArr[i + 1]);
          }
          break;
        }
      }
      if (i == be->nValidNodeCnt + -1) {
        lVar2 = ptsArr[be->nValidNodeCnt + -1] - ptsArr[0];
        if (lVar2 < 1) {
          be->nWritePosLastEstimate = be->nWritePos;
          pthread_mutex_unlock((pthread_mutex_t *)be);
          return;
        }
        nTotalSize = 0;
        for (j = 0; j < be->nValidNodeCnt; j = j + 1) {
          nTotalSize = nTotalSize + frameLenArr[j];
        }
        iVar1 = 0;
        if (lVar2 != 0) {
          iVar1 = (int)((nTotalSize * 1000000) / lVar2);
        }
        be->nBitrate = iVar1 << 3;
      }
      else {
        j = 0;
        nStartPos = 0;
        nRunLen = 0;
        ptsArr[be->nValidNodeCnt] = -1;
        for (i = 0; i < be->nValidNodeCnt; i = i + 1) {
          if ((ptsArr[i + 1] + 1000000 < ptsArr[i]) || (ptsArr[i] + 1000000 < ptsArr[i + 1])) {
            if (nRunLen < i - nStartPos) {
              j = nStartPos;
              nRunLen = i - nStartPos;
            }
            nStartPos = i + 1;
          }
        }
        if (0 < nRunLen) {
          lVar2 = ptsArr[j + nRunLen] - ptsArr[j];
          if (lVar2 < 1) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: bitrate estimater get an invalid duration %lld\n",
                     _ReopenVideoEngine,"awplayer","BitrateEstimaterUpdate",0xa9,lVar2);
            }
            be->nWritePosLastEstimate = be->nWritePos;
            pthread_mutex_unlock((pthread_mutex_t *)be);
            return;
          }
          nTotalSize = 0;
          for (i = 0; i <= nRunLen; i = i + 1) {
            nTotalSize = nTotalSize + frameLenArr[j + i];
          }
          iVar1 = 0;
          if (lVar2 != 0) {
            iVar1 = (int)((nTotalSize * 1000000) / lVar2);
          }
          be->nBitrate = iVar1 << 3;
        }
      }
      be->nWritePosLastEstimate = be->nWritePos;
    }
    pthread_mutex_unlock((pthread_mutex_t *)be);
  }
  return;
}

