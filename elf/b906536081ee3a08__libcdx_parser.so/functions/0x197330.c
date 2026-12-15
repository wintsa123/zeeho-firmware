// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: ogg_get_duration
// address: 0x197330
// body: available
// range: 0x197330-0x198003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int64_t ogg_get_duration(CdxOggParser *ogg)

{
  bool bVar1;
  long lVar2;
  cdx_uint64 cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  cdx_int32 cVar7;
  int64_t iVar8;
  cdx_int64 offset;
  cdx_int64 cVar9;
  ulong uVar10;
  ulong uVar11;
  ogg_stream *poVar12;
  long lVar13;
  CdxOggParser *ogg_local;
  uint8_t segments [255];
  uint8_t info [23];
  uint8_t sync [4];
  int64_t tmpPos;
  cdx_int64 stream_cur;
  ogg_stream *os;
  int idx;
  int nsegs;
  uint32_t serial;
  cdx_uint32 myTmp_9;
  cdx_uint32 myTmp_7;
  cdx_uint32 myTmp_8;
  uint64_t gp;
  cdx_uint32 myTmp_6;
  cdx_uint32 myTmp_4;
  cdx_uint32 myTmp_5;
  cdx_uint64 myTmp;
  cdx_uint32 myTmp_3;
  cdx_uint32 myTmp_1;
  cdx_uint32 myTmp_2;
  int flags;
  cdx_uint8 *data;
  cdx_int64 pos;
  int ret;
  int i;
  int64_t endPos;
  int64_t aimPos;
  int64_t durationUs;
  int finalIndex;
  cdx_uint32 size;
  uint64_t finalGp;
  int sp;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ogg_get_duration start\n",_pthread_join,"awplayer","ogg_get_duration",
           0x304);
  }
  if (ogg->fileSize < 1) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: ogg->fileSize = %lld, ogg_get_duration fail.\n",_usleep,"awplayer",
             "ogg_get_duration",0x307,ogg->fileSize);
    }
    iVar8 = 0;
  }
  else if (ogg->seekable == 0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: ogg->seekable = 0, ogg_get_duration fail.\n",_usleep,"awplayer",
             "ogg_get_duration",0x30c);
    }
    iVar8 = 0;
  }
  else {
    offset = CdxStreamTell(ogg->file);
    if (-1 < offset) {
      if ((ogg->fileSize - offset < 0xff1b) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: ogg->fileSize - pos < MAX_PAGE_SIZE\n",_usleep,"awplayer",
               "ogg_get_duration",0x317);
      }
      sp = 0;
      finalGp = 0;
      finalIndex = -1;
      durationUs = 0;
      if (ogg->fileSize - offset < 0xff1b) {
        aimPos = -ogg->fileSize;
      }
      else {
        aimPos = -0xff1b;
      }
      endPos = ogg->fileSize + -1;
LAB_00197554:
      uVar4 = CdxStreamSeek(ogg->file,aimPos,2);
      if (-1 < (int)uVar4) {
LAB_001975c4:
        i = 0;
        ret = CdxStreamRead(ogg->file,sync,4);
        if (3 < ret) {
          do {
            if (((sync[(int)(sp & 3)] == 0x4f) && (sync[(int)(sp + 2U & 3)] == 0x67)) &&
               (sync[(int)(sp + 1U & 3)] == 0x67)) {
              if (sync[(int)(sp + 3U & 3)] == 0x53) goto LAB_00197784;
            }
            iVar5 = sp + 1;
            ret = CdxStreamRead(ogg->file,sync + (int)(sp & 3),1);
            if (ret < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","ogg_get_duration",0x351,(ulong)(uint)ret);
              }
              return -1;
            }
            sp = iVar5;
            if ((ret == 0) || (iVar5 = i + 1, bVar1 = 0xff1a < i, i = iVar5, bVar1))
            goto LAB_00197784;
          } while( true );
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","ogg_get_duration",0x33d,(ulong)(uint)ret);
        }
        if (ret < 0) {
          return -1;
        }
        goto LAB_00197dd0;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail, ret(%d)\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","ogg_get_duration",0x333,(ulong)uVar4);
      }
      iVar8 = -1;
      goto LAB_00197ffc;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamTell fail, ret(%lld)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ogg_get_duration",0x312,offset);
    }
    iVar8 = -1;
  }
LAB_00197ffc:
  return iVar8;
LAB_00197784:
  if (0xff1a < i) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcannot find sync word\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","ogg_get_duration",0x35b);
    }
    return -2;
  }
  if (ret == 0) goto LAB_00197dd0;
  uVar4 = CdxStreamRead(ogg->file,info,0x17);
  if ((int)uVar4 < 0x17) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ogg_get_duration",0x366,(ulong)uVar4);
    }
    if ((int)uVar4 < 0) {
      return -1;
    }
    goto LAB_00197dd0;
  }
  if (info[0] != 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mogg page, unsupported version\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ogg_get_duration",0x374);
    }
    return -2;
  }
  cVar3 = CONCAT17(info[9],CONCAT16(info[8],CONCAT15(info[7],CONCAT14(info[6],CONCAT13(info[5],
                                                  CONCAT12(info[4],CONCAT11(info[3],info[2])))))));
  uVar4 = (uint)info[0x16];
  iVar5 = ogg_find_stream(ogg,info._10_4_);
  if (iVar5 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mogg_find_stream fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","ogg_get_duration",0x381);
    }
    return -1;
  }
  poVar12 = ogg->streams;
  uVar6 = CdxStreamRead(ogg->file,segments,uVar4);
  if ((int)uVar6 < (int)uVar4) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ogg_get_duration",0x38a,(ulong)uVar6);
    }
    if ((int)uVar6 < 0) {
      return -1;
    }
    goto LAB_00197dd0;
  }
  size = 0;
  for (i = 0; i < (int)uVar4; i = i + 1) {
    size = size + segments[i];
  }
  if (poVar12[iVar5].invalid == 0) {
    if (cVar3 != 0xffffffffffffffff) {
      if ((poVar12[iVar5].stream)->codec->codec_type == (uint)(ogg->hasVideo == '\0')) {
        ogg->total_frame = cVar3;
        finalIndex = iVar5;
        finalGp = cVar3;
      }
    }
  }
  cVar9 = CdxStreamTell(ogg->file);
  if (cVar9 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamTell fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","ogg_get_duration",0x3a4);
    }
    return -1;
  }
  uVar10 = ogg->fileSize - cVar9;
  uVar11 = (ulong)size;
  if ((long)uVar10 < (long)(ulong)size) {
    uVar11 = uVar10;
  }
  size = (cdx_uint32)uVar11;
  if (ogg->fileSize <= (long)((uVar11 & 0xffffffff) + cVar9)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: it is the last page, so do not need to find the next page.\n",_usleep,
             "awplayer","ogg_get_duration",0x3aa);
    }
    size = size - 1;
  }
  cVar7 = CdxStreamSkip(ogg->file,size);
  if (cVar7 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSkip fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","ogg_get_duration",0x3b0);
    }
    return -1;
  }
  cVar9 = CdxStreamTell(ogg->file);
  if (endPos <= cVar9) goto LAB_00197dd0;
  goto LAB_001975c4;
LAB_00197dd0:
  if (-1 < finalIndex) {
    poVar12 = ogg->streams;
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: finalGp = %lld, os->stream->codec->codec_type=%d\n",_MD5_Update,
             "awplayer","ogg_get_duration",0x3c4,finalGp,
             (poVar12[finalIndex].stream)->codec->codec_type);
    }
    if ((poVar12[finalIndex].stream)->codec->codec_type == AVMEDIA_TYPE_VIDEO) {
      lVar13 = (long)((poVar12[finalIndex].stream)->codec->time_base).den;
      lVar2 = 0;
      if (lVar13 != 0) {
        lVar2 = ((long)((poVar12[finalIndex].stream)->codec->time_base).num * 1000000) / lVar13;
      }
      (poVar12[finalIndex].stream)->codec->nFrameDuration = lVar2;
      durationUs = (poVar12[finalIndex].stream)->codec->nFrameDuration * finalGp;
    }
    else if ((poVar12[finalIndex].stream)->codec->codec_type == AVMEDIA_TYPE_AUDIO) {
      uVar11 = (ulong)(poVar12[finalIndex].stream)->codec->sample_rate;
      durationUs = 0;
      if (uVar11 != 0) {
        durationUs = (finalGp * 1000000) / uVar11;
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: it is not supported\n",_usleep,"awplayer","ogg_get_duration",0x3d2);
    }
    uVar4 = CdxStreamSeek(ogg->file,offset,0);
    if (-1 < (int)uVar4) {
      return durationUs;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail, ret(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ogg_get_duration",0x3d8,(ulong)uVar4);
    }
    return -1;
  }
  endPos = ogg->fileSize + aimPos + 0x11;
  aimPos = aimPos + -0xff0a;
  goto LAB_00197554;
}

