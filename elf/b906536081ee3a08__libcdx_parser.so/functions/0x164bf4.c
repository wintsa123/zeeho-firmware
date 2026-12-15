// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: ProbeByteRate
// address: 0x164bf4
// body: available
// range: 0x164bf4-0x1657df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ProbeByteRate(cdx_uint8 *buf,cdx_uint32 buf_size,TSParser *mTSParser)

{
  long lVar1;
  ulong uVar2;
  cdx_int32 cVar3;
  cdx_uint32 cVar4;
  CdxStreamT *stream;
  cdx_int64 cVar5;
  long lVar6;
  long lVar7;
  TSParser *mTSParser_local;
  cdx_uint32 buf_size_local;
  cdx_uint8 *buf_local;
  cdx_int64 ptsValid [11];
  cdx_uint32 ptsIndex [10];
  cdx_int64 pts [10];
  cdx_int64 expect_final_pts;
  cdx_int64 last_pts;
  cdx_int32 ret;
  CdxStreamT *cdxStream;
  cdx_int64 block_size;
  cdx_int64 m;
  cdx_int64 max_pts_diff;
  cdx_int64 final_pts;
  cdx_int64 byte_rate;
  cdx_int64 first_pts;
  cdx_int32 data_size;
  cdx_uint32 seekMethod;
  cdx_uint32 run_len;
  cdx_uint32 pos;
  cdx_uint32 k;
  cdx_uint32 j;
  cdx_uint32 i;
  
  mTSParser->fileValidSize = mTSParser->fileSize - (ulong)(mTSParser->mCacheBuffer).readPos;
  lVar7 = mTSParser->fileValidSize / 10;
  stream = mTSParser->cdxStream;
  byte_rate = 0;
  seekMethod = 0;
  final_pts = 0;
  if (mTSParser->fileValidSize < (long)(ulong)(buf_size * 10)) {
    if ((mTSParser->curProgram->mFirstPTS == -1) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","ProbeByteRate",0x10b8);
    }
    lVar7 = mTSParser->curProgram->mFirstPTS;
    if ((long)(ulong)buf_size < mTSParser->fileSize) {
      cVar3 = CdxStreamSeek(stream,mTSParser->fileSize - (ulong)buf_size,0);
      if (cVar3 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ProbeByteRate",0x10ce);
        }
        return -1;
      }
      data_size = CdxStreamRead(stream,buf,buf_size);
      if (data_size < 0) {
        return -1;
      }
    }
    else {
      cVar3 = CdxStreamSeek(stream,0,0);
      if (cVar3 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ProbeByteRate",0x10c0);
        }
        return -1;
      }
      data_size = CdxStreamRead(stream,buf,(cdx_int32)mTSParser->fileSize);
      if (data_size < 0) {
        return -1;
      }
    }
    cVar5 = ProbeLastPTS(buf,data_size,mTSParser);
    if ((lVar7 < cVar5) && (cVar5 < lVar7 + 324000000)) {
      lVar6 = 0;
      if (cVar5 - lVar7 != 0) {
        lVar6 = (mTSParser->fileValidSize * 1000) / (cVar5 - lVar7);
      }
      mTSParser->byteRate = lVar6 * 0x5a;
      mTSParser->durationMs = (cVar5 - lVar7) / 0x5a;
      mTSParser->seekMethod = 0;
    }
    else {
      if (mTSParser->mRawPacketSize == 0xc0) {
        mTSParser->byteRate = 0x3c0000;
        uVar2 = 0;
        if (mTSParser->byteRate != 0) {
          uVar2 = (ulong)(mTSParser->fileValidSize * 1000) / mTSParser->byteRate;
        }
        mTSParser->durationMs = uVar2;
      }
      else {
        mTSParser->byteRate = 0x280000;
        uVar2 = 0;
        if (mTSParser->byteRate != 0) {
          uVar2 = (ulong)(mTSParser->fileValidSize * 1000) / mTSParser->byteRate;
        }
        mTSParser->durationMs = uVar2;
      }
      mTSParser->seekMethod = 1;
    }
  }
  else {
    j = 0;
    for (i = 0; i < 10; i = i + 1) {
      pts[i] = 0;
      cVar3 = CdxStreamSeek(stream,(ulong)(mTSParser->mCacheBuffer).readPos + (ulong)i * lVar7,0);
      if (cVar3 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ProbeByteRate",0x1009);
        }
        return -1;
      }
      cVar4 = CdxStreamRead(stream,buf,buf_size);
      if ((int)cVar4 < 0) {
        return -1;
      }
      if (0 < (int)cVar4) {
        cVar5 = ProbePTS(buf,cVar4,mTSParser);
        pts[i] = cVar5;
      }
      if (mTSParser->forceStop != 0) {
        return -1;
      }
      if ((i == 9) && ((long)(ulong)buf_size < lVar7)) {
        cVar3 = CdxStreamSeek(stream,mTSParser->fileSize - (ulong)buf_size,0);
        if (cVar3 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","ProbeByteRate",0x1020);
          }
          return -1;
        }
        cVar4 = CdxStreamRead(stream,buf,buf_size);
        if ((int)cVar4 < 0) {
          return -1;
        }
        final_pts = ProbeLastPTS(buf,cVar4,mTSParser);
      }
      if (0 < pts[i]) {
        ptsValid[j] = pts[i];
        ptsIndex[j] = i;
        j = j + 1;
      }
      if (mTSParser->forceStop != 0) {
        return -1;
      }
    }
    if (1 < j) {
      for (i = 0; (i < j - 1 && (ptsValid[i] <= ptsValid[i + 1])); i = i + 1) {
      }
      first_pts = ptsValid[0];
      lVar6 = ptsValid[j - 1];
      if ((i == j - 1) && ((final_pts < 0 || (lVar6 <= final_pts)))) {
        max_pts_diff = ptsValid[1] - ptsValid[0];
        for (m = 1; m < (long)(ulong)(j - 1); m = m + 1) {
          if (max_pts_diff < ptsValid[m + 1] - ptsValid[m]) {
            max_pts_diff = ptsValid[m + 1] - ptsValid[m];
          }
        }
        if ((ptsIndex[j - 1] == 9) && (0 < final_pts)) {
          if (mTSParser->curProgram->mFirstPTS < ptsValid[0]) {
            first_pts = mTSParser->curProgram->mFirstPTS;
          }
          if (final_pts < first_pts + max_pts_diff * 10) {
            lVar7 = 0;
            if (final_pts - first_pts != 0) {
              lVar7 = (mTSParser->fileValidSize * 1000) / (final_pts - first_pts);
            }
            byte_rate = lVar7 * 0x5a;
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: final pts may jump.\n",_usleep,"awplayer","ProbeByteRate",
                     0x1069);
            }
            lVar1 = 0;
            if (lVar6 - first_pts != 0) {
              lVar1 = (long)(lVar7 * 1000 * (ulong)(ptsIndex[j - 1] - ptsIndex[0])) /
                      (lVar6 - first_pts);
            }
            byte_rate = lVar1 * 0x5a;
          }
        }
        else {
          lVar1 = 0;
          if (lVar6 - ptsValid[0] != 0) {
            lVar1 = (long)(lVar7 * 1000 * (ulong)(ptsIndex[j - 1] - ptsIndex[0])) /
                    (lVar6 - ptsValid[0]);
          }
          byte_rate = lVar1 * 0x5a;
        }
        seekMethod = 0;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: pts loop back\n",_usleep,"awplayer","ProbeByteRate",0x1078);
        }
        k = 0;
        pos = 0;
        run_len = 0;
        ptsValid[j] = 0;
        for (i = 0; i < j; i = i + 1) {
          if ((ptsValid[i + 1] <= ptsValid[i]) || (ptsValid[i] + 3600000 < ptsValid[i + 1])) {
            if (run_len < i - pos) {
              k = pos;
              run_len = i - pos;
            }
            pos = i + 1;
          }
        }
        if (run_len != 0) {
          lVar6 = 0;
          if (ptsValid[k + run_len] - ptsValid[k] != 0) {
            lVar6 = (long)(lVar7 * 1000 * (ulong)run_len) / (ptsValid[k + run_len] - ptsValid[k]);
          }
          byte_rate = lVar6 * 0x5a;
          seekMethod = 1;
        }
      }
    }
    if (byte_rate == 0) {
      if (mTSParser->mRawPacketSize == 0xc0) {
        byte_rate = 0x3c0000;
      }
      else {
        byte_rate = 0x280000;
      }
      seekMethod = 1;
    }
    mTSParser->byteRate = byte_rate;
    mTSParser->seekMethod = seekMethod;
    uVar2 = 0;
    if (mTSParser->byteRate != 0) {
      uVar2 = (ulong)(mTSParser->fileValidSize * 1000) / mTSParser->byteRate;
    }
    mTSParser->durationMs = uVar2;
    if (36000000 < mTSParser->durationMs) {
      if (mTSParser->mRawPacketSize == 0xc0) {
        mTSParser->byteRate = 0x3c0000;
      }
      else {
        mTSParser->byteRate = 0x280000;
      }
      uVar2 = 0;
      if (mTSParser->byteRate != 0) {
        uVar2 = (ulong)(mTSParser->fileValidSize * 1000) / mTSParser->byteRate;
      }
      mTSParser->durationMs = uVar2;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ts file total time = %lld\n",_pthread_join,"awplayer","ProbeByteRate",
           0x10f2,mTSParser->durationMs);
  }
  return 0;
}

