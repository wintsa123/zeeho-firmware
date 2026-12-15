// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: SeekToTime
// address: 0x16a904
// body: available
// range: 0x16a904-0x16b037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SeekToTime(TSParser *mTSParser,cdx_int64 timeUs,cdx_uint32 mode)

{
  int param5;
  ulong uVar1;
  cdx_int32 cVar2;
  ulong uVar3;
  cdx_uint32 mode_local;
  cdx_int64 timeUs_local;
  TSParser *mTSParser_local;
  cdx_int64 tmp;
  cdx_int64 pts;
  cdx_int32 data_size;
  cdx_uint8 *tmp_buf;
  cdx_uint32 tmp_size;
  cdx_int64 dst_pts;
  cdx_int64 curPos;
  cdx_int64 pts_pos;
  cdx_int32 pts_high_thredhold;
  cdx_int32 pts_low_thredhold;
  CdxStreamT *cdxStream;
  int tryTimes;
  cdx_int32 ret;
  cdx_int64 pts_diff;
  cdx_uint32 cnt;
  cdx_int64 file_pos;
  
  cdxStream = mTSParser->cdxStream;
  ret = 0;
  pts_low_thredhold = 90000;
  pts_high_thredhold = 90000;
  pts_pos = 0;
  if (mTSParser->seekMethod == 0) {
    curPos = CdxStreamTell(cdxStream);
    uVar3 = (ulong)mTSParser->mRawPacketSize;
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = ((mTSParser->byteRate * timeUs) / 1000000) / uVar3;
    }
    file_pos = uVar1 * uVar3;
    tmp = 0;
    cnt = 0;
    pts_diff = 0;
    dst_pts = (timeUs * 9) / 100 + mTSParser->curProgram->mFirstPTS;
    tmp_size = 0x2fd0;
    tmp_buf = malloc(0x2fd0);
    if (tmp_buf == (cdx_uint8 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "SeekToTime",0x18ed);
      }
      return -1;
    }
    ret = CdxStreamSeek(cdxStream,file_pos,0);
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","SeekToTime",0x18f3);
      }
      free(tmp_buf);
    }
    else {
      tryTimes = 0;
      while (data_size = CdxStreamRead(cdxStream,tmp_buf,tmp_size), 0 < data_size) {
        pts = FindNextPTS(mTSParser,tmp_buf,data_size,&tmp);
        file_pos = file_pos + tmp;
        if (pts == -2) goto LAB_0016af9c;
        if (pts == -1) {
          param5 = tryTimes + 1;
          if (99 < tryTimes) {
            tryTimes = param5;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: FindNextPTS fail\n",_usleep,"awplayer","SeekToTime",0x1911);
            }
            goto LAB_0016af9c;
          }
          tryTimes = param5;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: tryTimes=%d\n",_pthread_join,"awplayer","SeekToTime",0x190c,
                   param5);
          }
        }
        else {
          if (pts < dst_pts) {
            pts_diff = dst_pts - pts;
          }
          else {
            pts_diff = pts - dst_pts;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: pts = %lld, pts_diff = %lld, cnt = %u, mTSParser->byteRate=%llu\n"
                   ,_pthread_join,"awplayer","SeekToTime",0x191c,pts / 90000,pts_diff / 90000,cnt,
                   mTSParser->byteRate);
          }
          if (pts_high_thredhold + dst_pts < pts) {
            file_pos = file_pos - (mTSParser->byteRate * (pts_diff / 90000)) / 10;
            if (file_pos < 1) {
              file_pos = 0;
            }
          }
          else {
            if (dst_pts <= pts_low_thredhold + pts) goto LAB_0016af9c;
            for (file_pos = (mTSParser->byteRate * (pts_diff / 90000)) / 10 + file_pos;
                mTSParser->fileSize < file_pos;
                file_pos = file_pos - (mTSParser->byteRate * (pts_diff / 90000)) / 10) {
            }
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: tmp = %lld, dst_file_pos = %lld\n",_pthread_join,"awplayer",
                   "SeekToTime",0x1930,tmp,file_pos);
          }
          cnt = cnt + 1;
          cVar2 = CdxStreamSeek(cdxStream,file_pos,0);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy
                     ,"awplayer","SeekToTime",0x1934);
            }
            goto LAB_0016af9c;
          }
          curPos = CdxStreamTell(cdxStream);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: curPos = %lld, file_pos = %lld\n",_pthread_join,"awplayer",
                   "SeekToTime",0x1938,curPos,file_pos);
          }
        }
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: CdxStreamRead fail\n",_usleep,"awplayer","SeekToTime",0x18fd);
      }
LAB_0016af9c:
      free(tmp_buf);
    }
  }
  else if (mTSParser->seekMethod == 1) {
    uVar3 = (ulong)mTSParser->mRawPacketSize;
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = ((mTSParser->byteRate * timeUs) / 1000000) / uVar3;
    }
    file_pos = uVar1 * uVar3;
    ret = CdxStreamSeek(cdxStream,file_pos,0);
  }
  return ret;
}

