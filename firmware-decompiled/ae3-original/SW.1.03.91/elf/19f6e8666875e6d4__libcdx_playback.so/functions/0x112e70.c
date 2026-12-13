// 功能：功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: SubtitleDecCompGetSubtitleStreamInfo
// address: 0x112e70
// body: available
// range: 0x112e70-0x11332f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SubtitleDecCompGetSubtitleStreamInfo
              (SubtitleDecComp *p,int *pStreamNum,SubtitleStreamInfo **ppStreamInfo)

{
  int iVar1;
  SubtitleStreamInfo *__s;
  char *pcVar2;
  SubtitleStreamInfo **ppStreamInfo_local;
  int *pStreamNum_local;
  SubtitleDecComp *p_local;
  SubtitleStreamInfo *pStreamInfo;
  int nStreamCount;
  int i;
  
  iVar1 = p->nStreamCount;
  __s = malloc((long)iVar1 * 0x110);
  if (__s == (SubtitleStreamInfo *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmemory malloc fail!\x1b[0m\n",_usleep,"awplayer",
             "SubtitleDecCompGetSubtitleStreamInfo",0x226);
    }
    iVar1 = -1;
  }
  else {
    memset(__s,0,(long)iVar1 * 0x110);
    for (i = 0; i < iVar1; i = i + 1) {
      memcpy(__s + i,p->pStreamInfoArr + i,0x110);
      if (p->pStreamInfoArr[i].pUrl != (char *)0x0) {
        pcVar2 = strdup(p->pStreamInfoArr[i].pUrl);
        __s[i].pUrl = pcVar2;
        if (__s[i].pUrl == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                   "SubtitleDecCompGetSubtitleStreamInfo",0x233);
          }
          break;
        }
      }
      if ((p->pStreamInfoArr[i].pCodecSpecificData != (char *)0x0) &&
         (0 < p->pStreamInfoArr[i].nCodecSpecificDataLen)) {
        __s[i].nCodecSpecificDataLen = p->pStreamInfoArr[i].nCodecSpecificDataLen;
        pcVar2 = malloc((long)__s[i].nCodecSpecificDataLen);
        __s[i].pCodecSpecificData = pcVar2;
        if (__s[i].pCodecSpecificData == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                   "SubtitleDecCompGetSubtitleStreamInfo",0x23e);
          }
          break;
        }
        memcpy(__s[i].pCodecSpecificData,p->pStreamInfoArr[i].pCodecSpecificData,
               (long)p->pStreamInfoArr[i].nCodecSpecificDataLen);
      }
    }
    if (i == iVar1) {
      *pStreamNum = iVar1;
      *ppStreamInfo = __s;
      iVar1 = 0;
    }
    else {
      while (i = i + -1, -1 < i) {
        if (__s[i].pUrl != (char *)0x0) {
          free(__s[i].pUrl);
          __s[i].pUrl = (char *)0x0;
        }
        if ((p->pStreamInfoArr[i].pCodecSpecificData != (char *)0x0) &&
           (0 < p->pStreamInfoArr[i].nCodecSpecificDataLen)) {
          free(p->pStreamInfoArr[i].pCodecSpecificData);
          p->pStreamInfoArr[i].pCodecSpecificData = (char *)0x0;
          p->pStreamInfoArr[i].nCodecSpecificDataLen = 0;
        }
      }
      free(__s);
      iVar1 = -1;
    }
  }
  return iVar1;
}

