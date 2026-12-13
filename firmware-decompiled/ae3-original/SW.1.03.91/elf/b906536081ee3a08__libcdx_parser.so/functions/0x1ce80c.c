// 功能：功能未能确认；可见对 strncasecmp、strlen 的调用。
// rea decompile_all
// name: plsMakeURL
// address: 0x1ce80c
// body: available
// range: 0x1ce80c-0x1cf0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * plsMakeURL(char *baseURL,char *url)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  size_t sVar5;
  char *url_local;
  char *baseURL_local;
  char *pathStart;
  cdx_uint32 n;
  char *protocolEnd;
  cdx_uint32 memSize;
  char *out;
  char *slashPos;
  char *temp;
  
  iVar1 = strncasecmp("http://",baseURL,7);
  if ((((iVar1 != 0) && (iVar1 = strncasecmp("https://",baseURL,8), iVar1 != 0)) &&
      (iVar1 = strncasecmp("file://",baseURL,7), iVar1 != 0)) && (_GLOBAL_LOG_LEVEL < 6)) {
    printf("%s: %s <%s:%u>: url:%s\n",_usleep,"awplayer","plsMakeURL",0x5d,baseURL);
  }
  iVar1 = strncasecmp("http://",url,7);
  if ((iVar1 == 0) || (iVar1 = strncasecmp("https://",url,8), iVar1 == 0)) {
    sVar3 = strlen(url);
    pcVar4 = calloc(1,sVar3 + 1);
    if (pcVar4 != (char *)0x0) {
      sVar3 = strlen(url);
      memcpy(pcVar4,url,sVar3 + 1);
      return pcVar4;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "plsMakeURL",0x67);
    }
    return (char *)0x0;
  }
  pcVar4 = strstr(baseURL,"//");
  pcVar4 = pcVar4 + 2;
  iVar1 = (int)baseURL;
  if (*url == '/') {
    pcVar4 = strchr(pcVar4,0x2f);
    if (pcVar4 == (char *)0x0) {
      sVar3 = strlen(baseURL);
      sVar5 = strlen(url);
      temp = calloc(1,(ulong)((int)sVar3 + (int)sVar5 + 1));
      if (temp == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","plsMakeURL",0x89);
        }
        return (char *)0x0;
      }
      sVar3 = strlen(baseURL);
      memcpy(temp,baseURL,sVar3);
      sVar3 = strlen(baseURL);
      sVar5 = strlen(url);
      memcpy(temp + sVar3,url,sVar5 + 1);
    }
    else {
      sVar3 = strlen(url);
      temp = calloc(1,(ulong)(((int)pcVar4 - iVar1) + (int)sVar3 + 1));
      if (temp == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","plsMakeURL",0x7d);
        }
        return (char *)0x0;
      }
      memcpy(temp,baseURL,(long)pcVar4 - (long)baseURL);
      sVar3 = strlen(url);
      memcpy(temp + ((long)pcVar4 - (long)baseURL),url,sVar3 + 1);
    }
  }
  else {
    sVar3 = strlen(baseURL);
    iVar2 = (int)sVar3;
    slashPos = strstr(pcVar4,".m3u");
    if (slashPos == (char *)0x0) {
      if (baseURL[iVar2 - 1] == '/') {
        sVar5 = strlen(url);
        temp = calloc(1,(ulong)((int)sVar5 + iVar2 + 1));
        if (temp == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","plsMakeURL",0xbf);
          }
          return (char *)0x0;
        }
        memcpy(temp,baseURL,sVar3 & 0xffffffff);
        sVar5 = strlen(url);
        memcpy(temp + (sVar3 & 0xffffffff),url,sVar5 + 1);
      }
      else {
        pcVar4 = strrchr(pcVar4,0x2f);
        if (pcVar4 == (char *)0x0) {
          sVar5 = strlen(url);
          temp = calloc(1,(ulong)((int)sVar5 + iVar2 + 2));
          if (temp == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","plsMakeURL",0xdc);
            }
            return (char *)0x0;
          }
          memcpy(temp,baseURL,sVar3 & 0xffffffff);
          temp[sVar3 & 0xffffffff] = '/';
          sVar5 = strlen(url);
          memcpy(temp + (sVar3 & 0xffffffff) + 1,url,sVar5 + 1);
        }
        else {
          sVar3 = strlen(url);
          temp = calloc(1,(ulong)(((int)pcVar4 - iVar1) + (int)sVar3 + 2));
          if (temp == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","plsMakeURL",0xcf);
            }
            return (char *)0x0;
          }
          memcpy(temp,baseURL,(long)pcVar4 - (long)baseURL);
          temp[(long)pcVar4 - (long)baseURL] = '/';
          sVar3 = strlen(url);
          memcpy(temp + (long)(pcVar4 + (1 - (long)baseURL)),url,sVar3 + 1);
        }
      }
    }
    else {
      do {
        if (slashPos < pcVar4) break;
        slashPos = slashPos + -1;
      } while (*slashPos != '/');
      if (slashPos < pcVar4) {
        sVar5 = strlen(url);
        temp = calloc(1,(ulong)((int)sVar5 + iVar2 + 2));
        if (temp == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","plsMakeURL",0xb0);
          }
          return (char *)0x0;
        }
        memcpy(temp,baseURL,sVar3 & 0xffffffff);
        temp[sVar3 & 0xffffffff] = '/';
        sVar5 = strlen(url);
        memcpy(temp + (sVar3 & 0xffffffff) + 1,url,sVar5 + 1);
      }
      else {
        sVar3 = strlen(url);
        temp = calloc(1,(ulong)(((int)slashPos - iVar1) + (int)sVar3 + 2));
        if (temp == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","plsMakeURL",0xa3);
          }
          return (char *)0x0;
        }
        memcpy(temp,baseURL,(long)slashPos - (long)baseURL);
        temp[(long)slashPos - (long)baseURL] = '/';
        sVar3 = strlen(url);
        memcpy(temp + (long)(slashPos + (1 - (long)baseURL)),url,sVar3 + 1);
      }
    }
  }
  return temp;
}

