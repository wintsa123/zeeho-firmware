// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: GetTotalTimeFromEnd
// address: 0x13b550
// body: available
// range: 0x13b550-0x13ba9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 GetTotalTimeFromEnd(VdecFlvIn *s)

{
  uint uVar1;
  uint uVar2;
  cdx_int32 cVar3;
  cdx_int64 cVar4;
  VdecFlvIn *s_local;
  cdx_int32 last_tag_size;
  cdx_int32 tmpret;
  cdx_int32 result;
  cdx_int32 len;
  cdx_uint32 nTotalTime;
  cdx_int32 i;
  
  len = 0;
  last_tag_size = 0;
  nTotalTime = 0xffffffff;
  s->lastTagHeadPos = 0xffffffff;
  result = CdxStreamSeek(s->fp,-4,2);
  if (result == 0) {
    for (i = 0; result = 0, i < 10; i = i + 1) {
      result = CdxStreamRead(s->fp,&last_tag_size,4);
      if (result != 4) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mGet the last tag size failed!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","GetTotalTimeFromEnd",0x1ea);
        }
        goto LAB_0013ba7c;
      }
      last_tag_size = EndianConvert(last_tag_size,4);
      if (0xfffff < last_tag_size) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mThe last tag is invalid!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","GetTotalTimeFromEnd",0x1f1);
        }
        goto LAB_0013ba7c;
      }
      result = CdxStreamSeek(s->fp,(long)(-8 - last_tag_size),1);
      if (result != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mSeek to the last tag header failed!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","GetTotalTimeFromEnd",0x1f8);
        }
        goto LAB_0013ba7c;
      }
      if (s->lastTagHeadPos == 0xffffffff) {
        cVar4 = CdxStreamTell(s->fp);
        s->lastTagHeadPos = (cdx_uint32)cVar4;
      }
      len = CdxStreamRead(s->fp,&s->tag,0x10);
      if (len != 0x10) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mRead last tag head failed!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","GetTotalTimeFromEnd",0x204);
        }
        goto LAB_0013ba7c;
      }
      tmpret = CheckTagValid(&s->tag,last_tag_size);
      if (tmpret != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m -------------- tag invalid\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","GetTotalTimeFromEnd",0x20b);
        }
        goto LAB_0013ba7c;
      }
      if (((s->tag).tagType == 8) || ((s->tag).tagType == 9)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          uVar1._0_3_ = (s->tag).timeStamp;
          uVar1._3_1_ = (s->tag).timeStampExt;
          printf("%s: %s <%s:%u>:  -------------- time stamp before convert = %x\n",_pthread_join,
                 "awplayer","GetTotalTimeFromEnd",0x210,uVar1 & 0xffffff);
        }
        uVar2._0_3_ = (s->tag).timeStamp;
        uVar2._3_1_ = (s->tag).timeStampExt;
        nTotalTime = EndianConvert(uVar2 & 0xffffff,3);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  -------------- time stamp after convert = %x\n",_pthread_join,
                 "awplayer","GetTotalTimeFromEnd",0x212,nTotalTime);
        }
        break;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: s->tag.tagType[%x], continue\n",_pthread_join,"awplayer",
               "GetTotalTimeFromEnd",0x217,(uint)(s->tag).tagType);
      }
      result = CdxStreamSeek(s->fp,-0x10,1);
      if (result != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mseek fail\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
                 "GetTotalTimeFromEnd",0x21b);
        }
        goto LAB_0013ba7c;
      }
    }
    s->totalTime = nTotalTime;
    if (i < 10) {
      cVar3 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan\'t find av tag in last %d tags\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","GetTotalTimeFromEnd",0x228,10);
      }
      cVar3 = 1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Seek to the last tag failed!\n",_pthread_join,"awplayer",
             "GetTotalTimeFromEnd",0x1e0);
    }
LAB_0013ba7c:
    s->totalTime = 0xffffffff;
    s->lastTagHeadPos = 0xffffffff;
    cVar3 = -1;
  }
  return cVar3;
}

