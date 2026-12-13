// 功能：功能未能确认；可见对 VideoInProgram、SetMediaInfo 的调用。
// rea decompile_all
// name: SelectOrUpdateProgram
// address: 0x166f40
// body: available
// range: 0x166f40-0x16784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CdxParserStatus": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SelectOrUpdateProgram(TSParser *mTSParser)

{
  bool bVar1;
  bool bVar2;
  cdx_int32 cVar3;
  int iVar4;
  int iVar5;
  Stream *pSVar6;
  CdxMediaInfoT *pCVar7;
  void *pvVar8;
  TSParser *mTSParser_local;
  int param [1];
  CdxMediaInfoT *tmp_1;
  CdxProgramS *cdxProgram1_1;
  CdxProgramS *cdxProgram_1;
  CdxMediaInfoT *mediainfo_1;
  Stream *stream;
  cdx_int32 a_change;
  cdx_int32 v_change;
  CdxMediaInfoT *tmp;
  CdxProgramS *cdxProgram1;
  CdxProgramS *cdxProgram;
  CdxMediaInfoT *mediainfo;
  CdxListNodeS *__mptr_1;
  Stream *audio;
  Stream *video;
  CdxListNodeS *__mptr;
  Program *program;
  cdx_int32 programHasVideo;
  cdx_int32 allProgramHasStream;
  cdx_int32 ret;
  
  ret = 0;
  if ((mTSParser->needSelectProgram != 0) || (mTSParser->needUpdateProgram != 0)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: needSelectProgram(%d), needUpdateProgram(%d)\n",_pthread_join,
             "awplayer","SelectOrUpdateProgram",0x136a,mTSParser->needSelectProgram,
             mTSParser->needUpdateProgram);
    }
    if ((mTSParser->needSelectProgram == 0) || (mTSParser->needUpdateProgram == 0)) {
      if (mTSParser->needUpdateProgram != 0) {
        pSVar6 = VideoInProgram(mTSParser->curProgram);
        mTSParser->curVideo = pSVar6;
        if (pSVar6 != (Stream *)0x0) {
          mTSParser->hasVideo = 1;
        }
        pCVar7 = malloc(0x3950);
        if (pCVar7 == (CdxMediaInfoT *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed!\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","SelectOrUpdateProgram",0x13f6);
          }
          ret = -1;
        }
        SetMediaInfo(mTSParser,pCVar7);
        iVar4 = memcmp(pCVar7->program,(mTSParser->mediaInfo).program,0x3588);
        if (iVar4 != 0) {
          pvVar8 = malloc(0x3950);
          if (pvVar8 == (void *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed!\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","SelectOrUpdateProgram",0x1402);
            }
            ret = -1;
          }
          memcpy(pvVar8,&mTSParser->mediaInfo,0x3950);
          memcpy(&mTSParser->mediaInfo,pCVar7,0x3950);
          if ((mTSParser->status != CDX_PLS_INITIALIZED) &&
             (mTSParser->callback != (ParserCallback)0x0)) {
            iVar4 = memcmp(pCVar7->program[0].video,(void *)((long)pvVar8 + 0x1350),0x40);
            if (iVar4 != 0) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: video stream has changed.\n",_MD5_Final,"awplayer",
                       "SelectOrUpdateProgram",0x140e);
              }
              (*mTSParser->callback)(mTSParser->pUserData,0x100,(void *)0x0);
            }
            iVar4 = memcmp(pCVar7->program[0].audio,(void *)((long)pvVar8 + 0x50),0x1300);
            if (iVar4 != 0) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: audio streams has changed.\n",_MD5_Final,"awplayer",
                       "SelectOrUpdateProgram",0x1415);
              }
              (*mTSParser->callback)(mTSParser->pUserData,0x101,(void *)0x0);
            }
          }
          free(pvVar8);
        }
        mTSParser->needUpdateProgram = 0;
        if (pCVar7 != (CdxMediaInfoT *)0x0) {
          free(pCVar7);
        }
      }
    }
    else {
      bVar2 = true;
      bVar1 = false;
      for (program = (Program *)(mTSParser->mPrograms).head;
          program != (Program *)&mTSParser->mPrograms; program = (Program *)(program->node).next) {
        if (mTSParser->bdFlag < 2) {
          pSVar6 = VideoInProgram(program);
          if (pSVar6 != (Stream *)0x0) {
            bVar1 = true;
            break;
          }
          pSVar6 = AudioInProgram(program);
          if (pSVar6 == (Stream *)0x0) {
            bVar2 = false;
          }
        }
        else if (program->mStreamCount == 0) {
          bVar2 = false;
          break;
        }
      }
      if ((bVar1) || (bVar2)) {
        cVar3 = SelectProgram(mTSParser);
        if ((cVar3 < 0) || (mTSParser->curProgram == (Program *)0x0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSelectProgram fail\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","SelectOrUpdateProgram",0x138d);
          }
          ret = -1;
          mTSParser->mErrno = 6;
        }
        pCVar7 = malloc(0x3950);
        if (pCVar7 == (CdxMediaInfoT *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed!\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","SelectOrUpdateProgram",0x1395);
          }
          ret = -1;
        }
        SetMediaInfo(mTSParser,pCVar7);
        iVar4 = memcmp(pCVar7->program,(mTSParser->mediaInfo).program,0x3588);
        if (iVar4 == 0) {
          if (mTSParser->b_hls_discontinue != 0) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: stream pts has changed.\n",_MD5_Final,"awplayer",
                     "SelectOrUpdateProgram",0x13d7);
            }
            mTSParser->enablePid[0] = '\0';
          }
        }
        else {
          pvVar8 = malloc(0x3950);
          if (pvVar8 == (void *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed!\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","SelectOrUpdateProgram",0x13a1);
            }
            ret = -1;
          }
          memcpy(pvVar8,&mTSParser->mediaInfo,0x3950);
          memcpy(&mTSParser->mediaInfo,pCVar7,0x3950);
          if ((mTSParser->status != CDX_PLS_INITIALIZED) &&
             (mTSParser->callback != (ParserCallback)0x0)) {
            iVar4 = memcmp(pCVar7->program[0].video,(void *)((long)pvVar8 + 0x1350),0x40);
            iVar5 = memcmp(pCVar7->program[0].audio,(void *)((long)pvVar8 + 0x50),0x1300);
            if (iVar4 == 0) {
              if (iVar5 == 0) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: unkown stream change.\n",_usleep,"awplayer",
                         "SelectOrUpdateProgram",0x13cc);
                }
              }
              else {
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: audio streams has changed.\n",_MD5_Final,"awplayer",
                         "SelectOrUpdateProgram",0x13c3);
                }
                while (mTSParser->b_steam_change == 0) {
                  usleep(1000);
                }
                (*mTSParser->callback)(mTSParser->pUserData,0x101,(void *)0x0);
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: video stream has changed.\n",_MD5_Final,"awplayer",
                       "SelectOrUpdateProgram",0x13b1);
              }
              param[0]._1_3_ = 0;
              param[0]._0_1_ = iVar5 != 0;
              while (mTSParser->b_steam_change == 0) {
                usleep(1000);
              }
              if (mTSParser->b_steam_change == 0) {
                return 1;
              }
              (*mTSParser->callback)(mTSParser->pUserData,0x100,param);
            }
          }
          free(pvVar8);
          mTSParser->enablePid[0] = '\0';
        }
        mTSParser->b_hls_discontinue = 0;
        mTSParser->needSelectProgram = 0;
        mTSParser->needUpdateProgram = 0;
        mTSParser->autoGuess = -1;
        if (pCVar7 != (CdxMediaInfoT *)0x0) {
          free(pCVar7);
        }
      }
      else {
        mTSParser->currentES = (Stream *)0x0;
      }
    }
  }
  return ret;
}

