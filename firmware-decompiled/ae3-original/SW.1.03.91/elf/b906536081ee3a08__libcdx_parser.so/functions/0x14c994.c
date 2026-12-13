// 功能：功能未能确认；可见对 CdxStreamTell、AviBuildIdxForIndexMode 的调用。
// rea decompile_all
// name: AVIBuildIdx
// address: 0x14c994
// body: available
// range: 0x14c994-0x14d1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AVIBuildIdx(CdxAviParserImplT *p)

{
  uint uVar1;
  bool bVar2;
  cdx_int32 cVar3;
  undefined8 *puVar4;
  ulong uVar5;
  CdxAviParserImplT *p_local;
  cdx_uint32 curFilePos;
  MainAVIHeaderT *avih;
  AviFileInT *aviIn;
  cdx_int32 AVI_READ_MODE;
  cdx_int32 ret;
  
  ret._0_2_ = -10;
  if (p == (CdxAviParserImplT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCheck para.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AVIBuildIdx",0xa3a);
    }
    ret._0_2_ = -1;
  }
  else {
    puVar4 = p->privData;
    if (puVar4 == (undefined8 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mprivData is NULL? Check...\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","AVIBuildIdx",0xa41);
      }
      ret._0_2_ = -1;
    }
    else {
      bVar2 = p->hasVideo != '\x02';
      if (*(int *)(puVar4 + 0xec) != 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Is network stream,force readmode_Sequence!\n",_pthread_join,
                 "awplayer","AVIBuildIdx",0xa4a);
        }
        bVar2 = false;
      }
      if (bVar2) {
        *(undefined4 *)((long)puVar4 + 0x434) = 1;
        if ((((*(uint *)(*(long *)(puVar4[3] + 0x10) + 0xc) & 0x100) != 0) ||
            (p->hasSubTitle != '\0')) &&
           (*(undefined4 *)((long)puVar4 + 0x434) = 0, _GLOBAL_LOG_LEVEL < 4)) {
          printf("%s: %s <%s:%u>: xxx READ_CHUNK_SEQUENCE\n",_MD5_Final,"awplayer","AVIBuildIdx",
                 0xa5a);
        }
      }
      else {
        *(undefined4 *)((long)puVar4 + 0x434) = 0;
      }
      if (*(int *)((long)puVar4 + 0x434) == 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: readmode is by_index, create more fp!\n",_pthread_join,"awplayer",
                 "AVIBuildIdx",0xa61);
        }
        puVar4[1] = p->stream;
        puVar4[2] = p->stream;
        if ((puVar4[1] == 0) || (puVar4[2] == 0)) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: create more fp fail! \n\n",_usleep,"awplayer","AVIBuildIdx",
                   0xa6a);
          }
          puVar4[1] = 0;
          puVar4[2] = 0;
          return -2;
        }
      }
      uVar5 = CdxStreamTell((CdxStreamT *)*puVar4);
      if (*(int *)((long)puVar4 + 0x434) == 1) {
        if (*(char *)((long)puVar4 + 0x431) == '\0') {
          if (*(char *)(puVar4 + 0x86) == '\0') {
            ret._0_2_ = 2;
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: index read mode, don\'t find idx1, turn to sequence mode.\n",
                     _MD5_Final,"awplayer","AVIBuildIdx",0xa8d);
            }
            *(undefined4 *)((long)puVar4 + 0x434) = 0;
          }
          else {
            *(undefined4 *)(puVar4 + 0x87) = 1;
            ret._0_2_ = AviBuildIdxForIndexMode(p);
            if ((cdx_int16)ret != 0) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: build index table fail, turn to sequence mode, ret[%d]\n",
                       _MD5_Final,"awplayer","AVIBuildIdx",0xa86,(int)(cdx_int16)ret);
              }
              *(undefined4 *)((long)puVar4 + 0x434) = 0;
            }
          }
        }
        else {
          *(undefined4 *)(puVar4 + 0x87) = 2;
          ret._0_2_ = AviBuildIdxForODMLIndexMode(p);
          if ((cdx_int16)ret != 0) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: build index table fail, turn to sequence mode, ret[%d].\n",
                     _MD5_Final,"awplayer","AVIBuildIdx",0xa7c,(int)(cdx_int16)ret);
            }
            *(undefined4 *)((long)puVar4 + 0x434) = 0;
          }
        }
      }
      if (*(int *)((long)puVar4 + 0x434) == 0) {
        if (*(char *)((long)puVar4 + 0x431) == '\0') {
          if (*(char *)(puVar4 + 0x86) == '\0') {
            ret._0_2_ = 2;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: sequence read mode, don\'t find idx1.\n",_usleep,"awplayer",
                     "AVIBuildIdx",0xac7);
            }
          }
          else {
            *(undefined4 *)(puVar4 + 0x87) = 1;
            ret._0_2_ = AviBuildIdxForIdx1SequenceMode(p);
            uVar1 = (uint)(cdx_int16)ret;
            if (uVar1 != 0) {
              if (uVar1 == 2) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: sequence mode, idx1 type, no table because of no index.\n"
                         ,_usleep,"awplayer","AVIBuildIdx",0xab8);
                }
              }
              else if (uVar1 == 3) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: sequence mode, idx1 type, no table because of index table has no keyframe.\n"
                         ,_usleep,"awplayer","AVIBuildIdx",0xabd);
                }
              }
              else if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: AVI_build_idx sequence mode, idx1 type, fatal error, ret[%x].\n"
                       ,_usleep,"awplayer","AVIBuildIdx",0xac1,uVar1);
              }
            }
          }
        }
        else {
          *(undefined4 *)(puVar4 + 0x87) = 2;
          ret._0_2_ = AviBuildIdxForOdmlSequenceMode(p);
          uVar1 = (uint)(cdx_int16)ret;
          if (uVar1 != 0) {
            if (uVar1 == 7) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: sequence mode, indx type, build part ffrrkeyframe table.\n",
                       _usleep,"awplayer","AVIBuildIdx",0xa9e);
              }
            }
            else if (uVar1 == 2) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: sequence mode, indx type, no ffrrkeyframe table.\n",_usleep,
                       "awplayer","AVIBuildIdx",0xaa2);
              }
            }
            else if (uVar1 == 3) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: sequence mode, indx type, no ffrrkeyframe table because index table has no keyframe.\n"
                       ,_usleep,"awplayer","AVIBuildIdx",0xaa7);
              }
            }
            else if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: AVI_build_idx fatal error, ret[%x].\n",_usleep,"awplayer",
                     "AVIBuildIdx",0xaab,uVar1);
            }
          }
        }
      }
      if (*(int *)((long)puVar4 + 0x434) == 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: use readmode sequence.\n",_MD5_Final,"awplayer","AVIBuildIdx",
                 0xacd);
        }
        if (puVar4[1] != 0) {
          puVar4[1] = 0;
        }
        if (puVar4[2] != 0) {
          puVar4[2] = 0;
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: use readmode index.\n",_MD5_Final,"awplayer","AVIBuildIdx",0xada);
      }
      cVar3 = CdxStreamSeek((CdxStreamT *)*puVar4,uVar5 & 0xffffffff,0);
      if (cVar3 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mfile seek error!\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","AVIBuildIdx",0xadf);
        }
        ret._0_2_ = -3;
      }
    }
  }
  return (cdx_int16)ret;
}

