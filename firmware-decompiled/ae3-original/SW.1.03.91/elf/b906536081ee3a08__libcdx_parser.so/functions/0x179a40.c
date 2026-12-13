// 功能：功能未能确认；可见对 strncasecmp、strlen 的调用。
// rea decompile_all
// name: MakeURL
// address: 0x179a40
// body: available
// range: 0x179a40-0x17a2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t_conflict MakeURL(char *baseURL,char *url,AString **out)

{
  int iVar1;
  status_t_conflict sVar2;
  cdx_uint32 length;
  int iVar3;
  size_t sVar4;
  AString *pAVar5;
  char *pcVar6;
  AString **out_local;
  char *url_local;
  char *baseURL_local;
  cdx_uint32 baseLen;
  char *pPathStart;
  cdx_uint32 n;
  char *protocolEnd;
  cdx_uint32 urlLen;
  char *slashPos;
  char *temp;
  cdx_uint32 memSize;
  
  *out = (AString *)0x0;
  iVar1 = strncasecmp("http://",baseURL,7);
  if (((iVar1 == 0) || (iVar1 = strncasecmp("https://",baseURL,8), iVar1 == 0)) ||
     (iVar1 = strncasecmp("file://",baseURL,7), iVar1 == 0)) {
    sVar4 = strlen(url);
    length = (cdx_uint32)sVar4;
    iVar1 = strncasecmp("http://",url,7);
    if ((iVar1 == 0) || (iVar1 = strncasecmp("https://",url,8), iVar1 == 0)) {
      pAVar5 = creatAString(url,0,length);
      *out = pAVar5;
      if (*out == (AString *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","MakeURL",0x120);
        }
        sVar2 = ERROR_MALFORMED;
      }
      else {
        sVar2 = OK;
      }
    }
    else {
      pcVar6 = strstr(baseURL,"//");
      pcVar6 = pcVar6 + 2;
      iVar1 = (int)baseURL;
      if (*url == '/') {
        pcVar6 = strchr(pcVar6,0x2f);
        if (pcVar6 == (char *)0x0) {
          sVar4 = strlen(baseURL);
          memSize = (int)sVar4 + length + 1;
          temp = malloc((ulong)memSize);
          if (temp == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","MakeURL",0x142);
            }
            return err_no_memory;
          }
          memcpy(temp,baseURL,sVar4 & 0xffffffff);
          memcpy(temp + (sVar4 & 0xffffffff),url,(ulong)(length + 1));
        }
        else {
          memSize = ((int)pcVar6 - iVar1) + length + 1;
          temp = malloc((ulong)memSize);
          if (temp == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","MakeURL",0x135);
            }
            return err_no_memory;
          }
          memcpy(temp,baseURL,(long)pcVar6 - (long)baseURL);
          memcpy(temp + ((long)pcVar6 - (long)baseURL),url,(ulong)(length + 1));
        }
      }
      else {
        sVar4 = strlen(baseURL);
        iVar3 = (int)sVar4;
        slashPos = strstr(pcVar6,".m3u8");
        if (slashPos == (char *)0x0) {
          if (baseURL[iVar3 - 1] == '/') {
            memSize = iVar3 + length + 1;
            temp = malloc((ulong)memSize);
            if (temp == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","MakeURL",0x177);
              }
              return err_no_memory;
            }
            memcpy(temp,baseURL,sVar4 & 0xffffffff);
            memcpy(temp + (sVar4 & 0xffffffff),url,(ulong)(length + 1));
          }
          else {
            pcVar6 = strrchr(pcVar6,0x2f);
            if (pcVar6 == (char *)0x0) {
              memSize = iVar3 + length + 2;
              temp = malloc((ulong)memSize);
              if (temp == (char *)0x0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                         "awplayer","MakeURL",0x193);
                }
                return err_no_memory;
              }
              memcpy(temp,baseURL,sVar4 & 0xffffffff);
              temp[sVar4 & 0xffffffff] = '/';
              memcpy(temp + (sVar4 & 0xffffffff) + 1,url,(ulong)(length + 1));
            }
            else {
              memSize = ((int)pcVar6 - iVar1) + length + 2;
              temp = malloc((ulong)memSize);
              if (temp == (char *)0x0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                         "awplayer","MakeURL",0x186);
                }
                return err_no_memory;
              }
              memcpy(temp,baseURL,(long)pcVar6 - (long)baseURL);
              temp[(long)pcVar6 - (long)baseURL] = '/';
              memcpy(temp + (long)(pcVar6 + (1 - (long)baseURL)),url,(ulong)(length + 1));
            }
          }
        }
        else {
          do {
            if (slashPos < pcVar6) break;
            slashPos = slashPos + -1;
          } while (*slashPos != '/');
          if (slashPos < pcVar6) {
            memSize = iVar3 + length + 2;
            temp = malloc((ulong)memSize);
            if (temp == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","MakeURL",0x169);
              }
              return err_no_memory;
            }
            memcpy(temp,baseURL,sVar4 & 0xffffffff);
            temp[sVar4 & 0xffffffff] = '/';
            memcpy(temp + (sVar4 & 0xffffffff) + 1,url,(ulong)(length + 1));
          }
          else {
            memSize = ((int)slashPos - iVar1) + length + 2;
            temp = malloc((ulong)memSize);
            if (temp == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","MakeURL",0x15c);
              }
              return err_no_memory;
            }
            memcpy(temp,baseURL,(long)slashPos - (long)baseURL);
            temp[(long)slashPos - (long)baseURL] = '/';
            memcpy(temp + (long)(slashPos + (1 - (long)baseURL)),url,(ulong)(length + 1));
          }
        }
      }
      pAVar5 = malloc(0x10);
      *out = pAVar5;
      if (*out == (AString *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","MakeURL",0x19f);
        }
        free(temp);
        sVar2 = err_no_memory;
      }
      else {
        (*out)->mData = temp;
        (*out)->mSize = memSize - 1;
        (*out)->mAllocSize = memSize;
        sVar2 = OK;
      }
    }
  }
  else {
    sVar2 = err_URL;
  }
  return sVar2;
}

