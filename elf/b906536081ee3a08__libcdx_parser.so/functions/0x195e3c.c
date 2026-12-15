// 功能：功能未能确认；可见对 CdxStreamRead、CdxStreamSeek 的调用。
// rea decompile_all
// name: ogg_read_page
// address: 0x195e3c
// body: available
// range: 0x195e3c-0x196bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ogg_read_page(CdxOggParser *ogg,int *sid)

{
  bool bVar1;
  int iVar2;
  ogg_stream *poVar3;
  ulong uVar4;
  byte bVar5;
  uint8_t uVar6;
  undefined8 uVar7;
  undefined4 serial_00;
  uint uVar8;
  cdx_int32 cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  CdxStreamT *stream;
  cdx_int64 cVar13;
  cdx_int64 cVar14;
  uint8_t *__dest;
  int *sid_local;
  CdxOggParser *ogg_local;
  uint8_t info [23];
  uint8_t sync [4];
  cdx_int64 stream_cur;
  cdx_int64 stream_size;
  uint8_t *nb;
  int seg_os;
  cdx_int64 pos;
  ogg_stream *os;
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
  int ret;
  CdxStreamT *bc;
  int sp;
  int idx_os;
  cdx_uint32 size;
  int j;
  int i;
  
  stream = ogg->file;
  i = 0;
  sp = 0;
  do {
    uVar8 = CdxStreamRead(stream,sync,4);
    if ((int)uVar8 < 4) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","ogg_read_page",0x176,(ulong)uVar8);
      }
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      ogg->mErrno = 7;
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: CdxStreamRead eos\n",_MD5_Update,"awplayer","ogg_read_page",0x17e);
      }
      return -1;
    }
    do {
      if (((sync[(int)(sp & 3)] == 0x4f) && (sync[(int)(sp + 2U & 3)] == 0x67)) &&
         (sync[(int)(sp + 1U & 3)] == 0x67)) {
        if (sync[(int)(sp + 3U & 3)] == 0x53) break;
      }
      if (((i == 0) && (ogg->seekable != 0)) && (0 < ogg->page_pos)) {
        memset(sync,0,4);
        cVar9 = CdxStreamSeek(stream,(long)(ogg->page_pos + 4),0);
        if (cVar9 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","ogg_read_page",0x18e);
          }
          return cVar9;
        }
        ogg->page_pos = -1;
      }
      iVar10 = sp + 1;
      uVar8 = CdxStreamRead(stream,sync + (int)(sp & 3),1);
      if ((int)uVar8 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","ogg_read_page",0x197,(ulong)uVar8);
        }
        return uVar8;
      }
      if (uVar8 == 0) {
        ogg->mErrno = 7;
        if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: CdxStreamRead eos\n",_MD5_Update,"awplayer","ogg_read_page",0x19d)
          ;
        }
        return -1;
      }
      iVar2 = i + 1;
      bVar1 = i < 0xff1b;
      sp = iVar10;
      i = iVar2;
    } while (bVar1);
    if (0xff1a < i) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcannot find sync word\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","ogg_read_page",0x1a3);
      }
      return -2;
    }
    uVar8 = CdxStreamRead(stream,info,0x17);
    serial_00 = info._10_4_;
    uVar7 = info._2_8_;
    uVar6 = info[1];
    if ((int)uVar8 < 0x17) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","ogg_read_page",0x1aa,(ulong)uVar8);
      }
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      ogg->mErrno = 7;
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: CdxStreamRead eos\n",_MD5_Update,"awplayer","ogg_read_page",0x1b2);
      }
      return -1;
    }
    if (info[0] != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mogg page, unsupported version\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","ogg_read_page",0x1ba);
      }
      return -2;
    }
    uVar8 = (uint)info[1];
    uVar12 = (uint)info[0x16];
    idx_os = ogg_find_stream(ogg,info._10_4_);
    if (idx_os < 0) {
      iVar10 = data_packets_seen(ogg);
      if (iVar10 == 0) {
        idx_os = ogg_new_stream(ogg,serial_00);
      }
      else {
        idx_os = ogg_replace_stream(ogg,serial_00,uVar12);
      }
      if (idx_os < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mfailed to create or replace stream\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","ogg_read_page",0x1cc);
        }
        return idx_os;
      }
    }
    poVar3 = ogg->streams + idx_os;
    cVar13 = CdxStreamTell(stream);
    if (cVar13 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamTell fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","ogg_read_page",0x1d5);
      }
      return (int)cVar13;
    }
    poVar3->page_pos = cVar13 + -0x1b;
    ogg->page_pos = (int)poVar3->page_pos;
    if (poVar3->psize != 0) {
      ogg_new_buf(ogg,idx_os);
    }
    uVar11 = CdxStreamRead(stream,poVar3->segments,uVar12);
    if ((int)uVar11 < (int)uVar12) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","ogg_read_page",0x1e0,(ulong)uVar11);
      }
      if ((int)uVar11 < 0) {
        return uVar11;
      }
      ogg->mErrno = 7;
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: CdxStreamRead eos\n",_MD5_Update,"awplayer","ogg_read_page",0x1e8);
      }
      return -1;
    }
    size = 0;
    poVar3->segp = 0;
    poVar3->nsegs = uVar12;
    for (j = 0; j < (int)uVar12; j = j + 1) {
      size = size + poVar3->segments[j];
    }
    if (poVar3->invalid == 0) {
      if ((uVar6 & 2) == 0) {
        poVar3->got_data = 1;
      }
      if ((poVar3->incomplete == 0) && ((uVar6 & 1) == 0)) {
        poVar3->sync_pos = poVar3->page_pos;
        poVar3->psize = 0;
      }
      else if (poVar3->psize == 0) break;
      goto LAB_00196994;
    }
    cVar13 = CdxStreamSize(stream);
    if (cVar13 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSize fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","ogg_read_page",0x1f9);
      }
      return -1;
    }
    cVar14 = CdxStreamTell(stream);
    if (cVar14 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamTell fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","ogg_read_page",0x1ff);
      }
      return -1;
    }
    uVar4 = (ulong)size;
    if (cVar13 - cVar14 < (long)(ulong)size) {
      uVar4 = cVar13 - cVar14;
    }
    cVar9 = CdxStreamSkip(stream,(cdx_uint32)uVar4);
    if (cVar9 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSkip fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","ogg_read_page",0x206);
      }
      return -1;
    }
  } while( true );
  while( true ) {
    iVar10 = poVar3->segp;
    poVar3->segp = iVar10 + 1;
    bVar5 = poVar3->segments[iVar10];
    poVar3->pstart = poVar3->pstart + (uint)bVar5;
    if (bVar5 < 0xff) break;
    if (poVar3->nsegs <= poVar3->segp) break;
  }
  poVar3->sync_pos = poVar3->page_pos;
LAB_00196994:
  if (poVar3->bufsize - poVar3->bufpos < size) {
    poVar3->bufsize = poVar3->bufsize * 2;
    __dest = malloc((ulong)poVar3->bufsize);
    if (__dest == (uint8_t *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "ogg_read_page",0x226);
      }
      return -1;
    }
    memcpy(__dest,poVar3->buf,(ulong)poVar3->bufpos);
    free(poVar3->buf);
    poVar3->buf = __dest;
  }
  uVar12 = CdxStreamRead(stream,poVar3->buf + poVar3->bufpos,size);
  if ((int)uVar12 < (int)size) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ogg_read_page",0x231,(ulong)uVar12);
    }
    if (-1 < (int)uVar12) {
      ogg->mErrno = 7;
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: CdxStreamRead eos\n",_MD5_Update,"awplayer","ogg_read_page",0x239);
      }
      uVar12 = 0xffffffff;
    }
  }
  else {
    poVar3->bufpos = poVar3->bufpos + size;
    poVar3->granule = uVar7;
    poVar3->flags = uVar8;
    if (sid != (int *)0x0) {
      *sid = idx_os;
    }
    uVar12 = 0;
  }
  return uVar12;
}

