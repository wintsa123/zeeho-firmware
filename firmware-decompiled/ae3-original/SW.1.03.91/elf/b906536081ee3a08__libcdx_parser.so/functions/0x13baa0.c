// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamTell 的调用。
// rea decompile_all
// name: GetTotalTimeFromHead
// address: 0x13baa0
// body: available
// range: 0x13baa0-0x13c183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 GetTotalTimeFromHead(VdecFlvIn *s)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  FlvTagsT *pFVar7;
  cdx_int32 cVar8;
  cdx_uint32 cVar9;
  cdx_int64 cVar10;
  CdxStreamT *pCVar11;
  VdecFlvIn *s_local;
  FlvTagsT tag3;
  FlvTagsT tag2;
  FlvTagsT tag1;
  FlvTagsT *tmpTag;
  cdx_uint32 nextTagHeadPst;
  cdx_int32 tmpret;
  cdx_int32 len;
  cdx_uint32 curTagHeadPst;
  cdx_uint32 prevTagHeadPst;
  FlvTagsT *nextTag;
  FlvTagsT *curTag;
  FlvTagsT *prevTag;
  cdx_uint32 uLastTagheadPst;
  cdx_uint32 nTotalTime;
  
  cVar8 = CdxStreamSeek(s->fp,9,0);
  if (cVar8 == 0) {
    prevTag = &tag1;
    curTag = &tag2;
    nextTag = &tag3;
    cVar10 = CdxStreamTell(s->fp);
    prevTagHeadPst = (cdx_uint32)cVar10;
    cVar8 = CdxStreamRead(s->fp,prevTag,0x10);
    if (cVar8 == 0x10) {
      pCVar11 = s->fp;
      cVar9 = EndianConvert((uint)tag1._4_4_ >> 8,3);
      cVar8 = CdxStreamSeek(pCVar11,(ulong)(cVar9 - 1),1);
      if (cVar8 == 0) {
        cVar10 = CdxStreamTell(s->fp);
        cVar8 = CdxStreamRead(s->fp,curTag,0x10);
        if (cVar8 == 0x10) {
          cVar9 = EndianConvert(tag2.preTagsize,4);
          cVar8 = CheckTagValid(prevTag,cVar9);
          if (cVar8 == 0) {
            pCVar11 = s->fp;
            cVar9 = EndianConvert((uint)tag2._4_4_ >> 8,3);
            cVar8 = CdxStreamSeek(pCVar11,(long)(int)(cVar9 - 1),1);
            curTagHeadPst = (cdx_uint32)cVar10;
            if (cVar8 == 0) {
              while( true ) {
                pFVar7 = prevTag;
                cVar10 = CdxStreamTell(s->fp);
                cVar8 = CdxStreamRead(s->fp,nextTag,0x10);
                if (cVar8 != 0x10) break;
                cVar9 = EndianConvert(nextTag->preTagsize,4);
                cVar8 = CheckTagValid(curTag,cVar9);
                if (cVar8 != 0) {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: curTag invalid, use prevTag.\n",_pthread_join,"awplayer"
                           ,"GetTotalTimeFromHead",0x2af);
                  }
                  uVar6._0_3_ = prevTag->timeStamp;
                  uVar6._3_1_ = prevTag->timeStampExt;
                  nTotalTime = EndianConvert(uVar6 & 0xffffff,3);
                  uLastTagheadPst = prevTagHeadPst;
                  goto LAB_0013c118;
                }
                pCVar11 = s->fp;
                uVar4._0_1_ = nextTag->tagType;
                uVar4._1_3_ = nextTag->dataSize;
                cVar9 = EndianConvert(uVar4 >> 8,3);
                cVar8 = CdxStreamSeek(pCVar11,(long)(int)(cVar9 - 1),1);
                if (cVar8 != 0) {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: Seek to next tag head fail! cur tag is last tag!\n",
                           _pthread_join,"awplayer","GetTotalTimeFromHead",0x29a);
                  }
                  uVar5._0_3_ = curTag->timeStamp;
                  uVar5._3_1_ = curTag->timeStampExt;
                  nTotalTime = EndianConvert(uVar5 & 0xffffff,3);
                  uLastTagheadPst = curTagHeadPst;
                  goto LAB_0013c118;
                }
                prevTag = curTag;
                prevTagHeadPst = curTagHeadPst;
                curTag = nextTag;
                nextTag = pFVar7;
                curTagHeadPst = (cdx_uint32)cVar10;
              }
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: Try to get flv tag failed! perhaps file end.\n",
                       _pthread_join,"awplayer","GetTotalTimeFromHead",0x275);
              }
              if (cVar8 < 4) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: only can use prevTag.\n",_pthread_join,"awplayer",
                         "GetTotalTimeFromHead",0x28a);
                }
                uVar3._0_3_ = prevTag->timeStamp;
                uVar3._3_1_ = prevTag->timeStampExt;
                nTotalTime = EndianConvert(uVar3 & 0xffffff,3);
                uLastTagheadPst = prevTagHeadPst;
              }
              else {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: can verify curTag.\n",_pthread_join,"awplayer",
                         "GetTotalTimeFromHead",0x278);
                }
                cVar9 = EndianConvert(nextTag->preTagsize,4);
                cVar8 = CheckTagValid(curTag,cVar9);
                if (cVar8 == 0) {
                  uVar1._0_3_ = curTag->timeStamp;
                  uVar1._3_1_ = curTag->timeStampExt;
                  nTotalTime = EndianConvert(uVar1 & 0xffffff,3);
                  uLastTagheadPst = curTagHeadPst;
                }
                else {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: curTag invalid, use prevTag.\n",_pthread_join,"awplayer"
                           ,"GetTotalTimeFromHead",0x282);
                  }
                  uVar2._0_3_ = prevTag->timeStamp;
                  uVar2._3_1_ = prevTag->timeStampExt;
                  nTotalTime = EndianConvert(uVar2 & 0xffffff,3);
                  uLastTagheadPst = prevTagHeadPst;
                }
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: Seek to third tag head fail! prevTag is last tag!\n",
                       _pthread_join,"awplayer","GetTotalTimeFromHead",0x263);
              }
              nTotalTime = EndianConvert((uint)tag1.timeStamp,3);
              uLastTagheadPst = prevTagHeadPst;
            }
LAB_0013c118:
            s->totalTime = nTotalTime;
            s->lastTagHeadPos = uLastTagheadPst;
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mprevTag invalid\n\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","GetTotalTimeFromHead",0x26b);
          }
        }
        else if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mTry to get second flv tag failed! perhaps file end.\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","GetTotalTimeFromHead",0x259);
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mSeek to second tag head fail! first tag is wrong or file wrong!\x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","GetTotalTimeFromHead",0x251);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mTry to get first flv tag failed! perhaps file end\x1b[0m\n"
             ,_pthread_mutex_destroy,"awplayer","GetTotalTimeFromHead",0x24a);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mSeek to the file head fail!\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","GetTotalTimeFromHead",0x23f);
  }
  s->totalTime = 0xffffffff;
  s->lastTagHeadPos = 0xffffffff;
  return -1;
}

