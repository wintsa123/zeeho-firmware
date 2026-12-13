// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: FlvSeektoTime
// address: 0x13ab80
// body: available
// range: 0x13ab80-0x13b2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 FlvSeektoTime(VdecFlvIn *s,cdx_int64 seekTime)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong param5;
  char *param1;
  cdx_int16 cVar5;
  cdx_int32 cVar6;
  cdx_uint32 cVar7;
  void *buf_00;
  cdx_int64 cVar8;
  long param5_00;
  cdx_int64 seekTime_local;
  VdecFlvIn *s_local;
  cdx_int64 tmpTime;
  cdx_int64 tmpOffset;
  uchar *buf;
  cdx_int64 f_Offset;
  cdx_int64 b_Offset;
  int i;
  
  buf_00 = malloc(0x2000);
  if (buf_00 == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "FlvSeektoTime",0x12f);
    }
    cVar5 = -1;
  }
  else {
    if (seekTime != 0) {
      uVar1._0_3_ = (s->tag).timeStamp;
      uVar1._3_1_ = (s->tag).timeStampExt;
      if (seekTime < (long)((ulong)uVar1 & 0xffffff)) {
        b_Offset = (cdx_int64)(s->header).dataOffset;
        f_Offset = CdxStreamTell(s->fp);
      }
      else {
        b_Offset = CdxStreamTell(s->fp);
        f_Offset = (cdx_int64)s->lastTagHeadPos;
      }
      cVar6 = CdxStreamSeek(s->fp,b_Offset + (f_Offset - b_Offset) / 2,0);
      if ((cVar6 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mSeek back failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","FlvSeektoTime",0x147);
      }
      do {
        param1 = _pthread_join;
        if (_GLOBAL_LOG_LEVEL < 3) {
          cVar8 = CdxStreamTell(s->fp);
          printf("%s: %s <%s:%u>: current offset = %lld\n",param1,"awplayer","FlvSeektoTime",0x14a,
                 cVar8);
        }
        cVar6 = CdxStreamRead(s->fp,buf_00,0x2000);
        if (cVar6 != 0x2000) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","FlvSeektoTime",0x14d);
          }
          if (buf_00 != (void *)0x0) {
            free(buf_00);
          }
          return 1;
        }
        for (i = 0; i < 0x1ff1; i = i + 1) {
          if ((((*(char *)((long)buf_00 + (long)i + 4) == '\t') &&
               (*(char *)((long)buf_00 + (long)i + 0xc) == '\0')) &&
              (*(char *)((long)buf_00 + (long)i + 0xd) == '\0')) &&
             ((*(char *)((long)buf_00 + (long)i + 0xe) == '\0' &&
              ((*(byte *)((long)buf_00 + (long)i + 0xf) & 0xf0) == 0x10)))) {
            cVar6 = CdxStreamSeek(s->fp,(long)(i + -0x2000),1);
            if (-1 < cVar6) {
              cVar6 = CdxStreamRead(s->fp,&s->tag,0x10);
              if (cVar6 == 0x10) {
                uVar2._0_3_ = (s->tag).timeStamp;
                uVar2._3_1_ = (s->tag).timeStampExt;
                cVar7 = EndianConvert(uVar2 & 0xffffff,3);
                uVar3._0_3_ = (s->tag).timeStamp;
                uVar3._3_1_ = (s->tag).timeStampExt;
                uVar1 = uVar3 & 0xff000000 | cVar7 & 0xffffff;
                (s->tag).timeStamp = (int3)uVar1;
                (s->tag).timeStampExt = (char)(uVar1 >> 0x18);
                if (((s->tag).tagType == 9) && (((s->tag).codecType & 0xf0) == 0x10)) {
                  uVar4._0_3_ = (s->tag).timeStamp;
                  uVar4._3_1_ = (s->tag).timeStampExt;
                  param5 = (ulong)uVar4 & 0xffffff;
                  cVar8 = CdxStreamTell(s->fp);
                  param5_00 = cVar8 + -0x10;
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: tmpTime = %lld\n",_pthread_join,"awplayer",
                           "FlvSeektoTime",0x172,param5);
                  }
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: tmpOffset = %lld\n",_pthread_join,"awplayer",
                           "FlvSeektoTime",0x173,param5_00);
                  }
                  if ((param5 <= s->totalTime) && (param5_00 <= (long)(ulong)s->lastTagHeadPos)) {
                    if ((f_Offset == param5_00) || (b_Offset == param5_00)) {
                      if (_GLOBAL_LOG_LEVEL < 3) {
                        printf("%s: %s <%s:%u>: END seekTime = %lld\n",_pthread_join,"awplayer",
                               "FlvSeektoTime",0x176,seekTime);
                      }
                      CdxStreamSeek(s->fp,param5_00,0);
                      if (buf_00 != (void *)0x0) {
                        free(buf_00);
                      }
                      return 1;
                    }
                    if (((long)param5 < seekTime) && (2000 < (long)(seekTime - param5))) {
                      CdxStreamSeek(s->fp,param5_00 + (f_Offset - param5_00) / 2,0);
                      b_Offset = param5_00;
                    }
                    else {
                      if (((long)param5 <= seekTime) || ((long)(param5 - seekTime) < 0x7d1)) {
                        if (_GLOBAL_LOG_LEVEL < 3) {
                          printf("%s: %s <%s:%u>: END seekTime = %lld\n",_pthread_join,"awplayer",
                                 "FlvSeektoTime",0x184,seekTime);
                        }
                        CdxStreamSeek(s->fp,param5_00,0);
                        if (buf_00 != (void *)0x0) {
                          free(buf_00);
                        }
                        return 1;
                      }
                      CdxStreamSeek(s->fp,b_Offset + (param5_00 - b_Offset) / 2,0);
                      f_Offset = param5_00;
                    }
                  }
                }
              }
              else if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mRead FlvTagsT failed.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","FlvSeektoTime",0x167);
              }
            }
            break;
          }
        }
      } while( true );
    }
    cVar6 = CdxStreamSeek(s->fp,(ulong)(s->header).dataOffset,0);
    if (cVar6 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mSeek back failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","FlvSeektoTime",0x135);
      }
      cVar5 = -1;
    }
    else {
      cVar5 = 1;
    }
  }
  return cVar5;
}

