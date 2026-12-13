// 功能：功能未能确认；可见对 StreamManagerDestroy、calloc 的调用。
// rea decompile_all
// name: SubtitleDecCompSetSubtitleStreamInfo
// address: 0x111d94
// body: available
// range: 0x111d94-0x112957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SubtitleDecCompSetSubtitleStreamInfo
              (SubtitleDecComp *p,SubtitleStreamInfo *pStreamInfo,int nStreamCount,
              int nDefaultStreamIndex)

{
  int iVar1;
  SubtitleStreamInfo *pSVar2;
  char *pcVar3;
  StreamManager **ppSVar4;
  StreamManager *pSVar5;
  int nDefaultStreamIndex_local;
  int nStreamCount_local;
  SubtitleStreamInfo *pStreamInfo_local;
  SubtitleDecComp *p_local;
  int i;
  
  if ((p->pStreamInfoArr != (SubtitleStreamInfo *)0x0) && (0 < p->nStreamCount)) {
    for (i = 0; i < p->nStreamCount; i = i + 1) {
      if (p->pStreamInfoArr[i].pUrl != (char *)0x0) {
        free(p->pStreamInfoArr[i].pUrl);
        p->pStreamInfoArr[i].pUrl = (char *)0x0;
      }
      if ((p->pStreamInfoArr[i].pCodecSpecificData != (char *)0x0) &&
         (0 < p->pStreamInfoArr[i].nCodecSpecificDataLen)) {
        free(p->pStreamInfoArr[i].pCodecSpecificData);
        p->pStreamInfoArr[i].pCodecSpecificData = (char *)0x0;
        p->pStreamInfoArr[i].nCodecSpecificDataLen = 0;
      }
    }
    free(p->pStreamInfoArr);
    p->pStreamInfoArr = (SubtitleStreamInfo *)0x0;
  }
  if (p->pStreamManagerArr != (StreamManager **)0x0) {
    for (i = 0; i < p->nStreamCount; i = i + 1) {
      if (p->pStreamManagerArr[i] != (StreamManager *)0x0) {
        StreamManagerDestroy(p->pStreamManagerArr[i]);
        p->pStreamManagerArr[i] = (StreamManager *)0x0;
      }
    }
    free(p->pStreamManagerArr);
  }
  p->nStreamSelected = 0;
  p->nStreamCount = 0;
  pSVar2 = calloc((long)nStreamCount,0x110);
  p->pStreamInfoArr = pSVar2;
  if (p->pStreamInfoArr == (SubtitleStreamInfo *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmemory malloc fail!\x1b[0m\n",_usleep,"awplayer",
             "SubtitleDecCompSetSubtitleStreamInfo",0x11d);
    }
    iVar1 = -1;
  }
  else {
    for (i = 0; i < nStreamCount; i = i + 1) {
      memcpy(p->pStreamInfoArr + i,pStreamInfo + i,0x110);
      if (pStreamInfo[i].pUrl != (char *)0x0) {
        pSVar2 = p->pStreamInfoArr;
        pcVar3 = strdup(pStreamInfo[i].pUrl);
        pSVar2[i].pUrl = pcVar3;
        if (p->pStreamInfoArr[i].pUrl == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                   "SubtitleDecCompSetSubtitleStreamInfo",0x129);
          }
          p->pStreamInfoArr[i].pUrl = (char *)0x0;
          break;
        }
      }
      if ((p->pStreamInfoArr[i].pCodecSpecificData != (char *)0x0) &&
         (0 < p->pStreamInfoArr[i].nCodecSpecificDataLen)) {
        pStreamInfo[i].nCodecSpecificDataLen = p->pStreamInfoArr[i].nCodecSpecificDataLen;
        pcVar3 = malloc((long)pStreamInfo[i].nCodecSpecificDataLen);
        pStreamInfo[i].pCodecSpecificData = pcVar3;
        if (pStreamInfo[i].pCodecSpecificData == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                   "SubtitleDecCompSetSubtitleStreamInfo",0x135);
          }
          pStreamInfo[i].pCodecSpecificData = (char *)0x0;
          break;
        }
        memcpy(pStreamInfo[i].pCodecSpecificData,p->pStreamInfoArr[i].pCodecSpecificData,
               (long)p->pStreamInfoArr[i].nCodecSpecificDataLen);
      }
    }
    if (i == nStreamCount) {
      ppSVar4 = malloc((long)nStreamCount << 3);
      p->pStreamManagerArr = ppSVar4;
      if (p->pStreamManagerArr == (StreamManager **)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                 "SubtitleDecCompSetSubtitleStreamInfo",0x15a);
        }
        for (i = 0; i < nStreamCount; i = i + 1) {
          if (p->pStreamInfoArr[i].pUrl != (char *)0x0) {
            free(p->pStreamInfoArr[i].pUrl);
            p->pStreamInfoArr[i].pUrl = (char *)0x0;
          }
          if ((p->pStreamInfoArr[i].pCodecSpecificData != (char *)0x0) &&
             (0 < p->pStreamInfoArr[i].nCodecSpecificDataLen)) {
            free(p->pStreamInfoArr[i].pCodecSpecificData);
            p->pStreamInfoArr[i].pCodecSpecificData = (char *)0x0;
            p->pStreamInfoArr[i].nCodecSpecificDataLen = 0;
          }
        }
        free(p->pStreamInfoArr);
        iVar1 = -1;
      }
      else {
        for (i = 0; i < nStreamCount; i = i + 1) {
          if (p->pStreamInfoArr[i].bExternal == 0) {
            ppSVar4 = p->pStreamManagerArr;
            pSVar5 = StreamManagerCreate(0x200000,0x800,i);
            ppSVar4[i] = pSVar5;
            if (p->pStreamManagerArr[i] == (StreamManager *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mcreate stream manager for subtitle stream %d fail\x1b[0m\n"
                       ,_usleep,"awplayer","SubtitleDecCompSetSubtitleStreamInfo",0x17b,
                       (ulong)(uint)i);
              }
              break;
            }
          }
          else {
            p->pStreamManagerArr[i] = (StreamManager *)0x0;
          }
        }
        if (i == nStreamCount) {
          for (i = 0; i < nStreamCount; i = i + 1) {
            if (p->pStreamInfoArr[i].bExternal == 1) {
              p->nExternalSubtitleNum = p->nExternalSubtitleNum + 1;
            }
            else {
              p->nInternalSubtitleNum = p->nInternalSubtitleNum + 1;
            }
          }
          p->nStreamSelected = nDefaultStreamIndex;
          p->nStreamCount = nStreamCount;
          iVar1 = 0;
        }
        else {
          while (i = i + -1, -1 < i) {
            if (p->pStreamManagerArr[i] != (StreamManager *)0x0) {
              StreamManagerDestroy(p->pStreamManagerArr[i]);
              p->pStreamManagerArr[i] = (StreamManager *)0x0;
            }
          }
          free(p->pStreamManagerArr);
          p->pStreamManagerArr = (StreamManager **)0x0;
          for (i = 0; i < nStreamCount; i = i + 1) {
            if (p->pStreamInfoArr[i].pUrl != (char *)0x0) {
              free(p->pStreamInfoArr[i].pUrl);
              p->pStreamInfoArr[i].pUrl = (char *)0x0;
            }
            if ((p->pStreamInfoArr[i].pCodecSpecificData != (char *)0x0) &&
               (0 < p->pStreamInfoArr[i].nCodecSpecificDataLen)) {
              free(p->pStreamInfoArr[i].pCodecSpecificData);
              p->pStreamInfoArr[i].pCodecSpecificData = (char *)0x0;
              p->pStreamInfoArr[i].nCodecSpecificDataLen = 0;
            }
          }
          free(p->pStreamInfoArr);
          iVar1 = -1;
        }
      }
    }
    else {
      while (i = i + -1, -1 < i) {
        if (p->pStreamInfoArr[i].pUrl != (char *)0x0) {
          free(p->pStreamInfoArr[i].pUrl);
          p->pStreamInfoArr[i].pUrl = (char *)0x0;
        }
        if ((p->pStreamInfoArr[i].pCodecSpecificData != (char *)0x0) &&
           (0 < p->pStreamInfoArr[i].nCodecSpecificDataLen)) {
          free(p->pStreamInfoArr[i].pCodecSpecificData);
          p->pStreamInfoArr[i].pCodecSpecificData = (char *)0x0;
          p->pStreamInfoArr[i].nCodecSpecificDataLen = 0;
        }
      }
      free(p->pStreamInfoArr);
      iVar1 = -1;
    }
  }
  return iVar1;
}

