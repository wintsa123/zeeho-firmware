// 功能：功能未能确认；可见对 strchr、strncpy 的调用。
// rea decompile_all
// name: CdxHttpResponseParse
// address: 0x10ff48
// body: available
// range: 0x10ff48-0x1106cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxHttpResponseParse(CdxHttpHeaderT *httpHdr)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  CdxHttpHeaderT *httpHdr_local;
  char *tmpBuf;
  int posHdrSep;
  char *tempField;
  size_t len;
  int hdrSepLen;
  char *field;
  char *ptr;
  char *hdrPtr;
  
  field = (char *)0x0;
  if (httpHdr == (CdxHttpHeaderT *)0x0) {
    iVar1 = -1;
  }
  else if (httpHdr->isParsed == 0) {
    pcVar2 = strchr(httpHdr->buffer,0x20);
    if (pcVar2 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mNo space separator found.\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","CdxHttpResponseParse",0x1a5);
      }
      iVar1 = -1;
    }
    else {
      sVar3 = (long)pcVar2 - (long)httpHdr->buffer;
      pcVar4 = malloc(sVar3 + 1);
      httpHdr->protocol = pcVar4;
      if (httpHdr->protocol == (char *)0x0) {
        iVar1 = -1;
      }
      else {
        strncpy(httpHdr->protocol,httpHdr->buffer,sVar3);
        httpHdr->protocol[sVar3] = '\0';
        iVar1 = strncasecmp(httpHdr->protocol,"HTTP",4);
        if ((iVar1 == 0) &&
           (iVar1 = sscanf(httpHdr->protocol + 5,"1.%d",&httpHdr->httpMinorVersion), iVar1 != 1)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mNo HTTP minor version.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","CdxHttpResponseParse",0x1b4);
          }
          iVar1 = -1;
        }
        else {
          iVar1 = sscanf(pcVar2 + 1,"%d",&httpHdr->statusCode);
          if (iVar1 == 1) {
            pcVar2 = pcVar2 + 5;
            pcVar4 = strchr(pcVar2,10);
            if (pcVar4 == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mNo reason phrase.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","CdxHttpResponseParse",0x1c5);
              }
              iVar1 = -1;
            }
            else {
              len = (long)pcVar4 - (long)pcVar2;
              pcVar4 = malloc(len + 1);
              httpHdr->reasonPhrase = pcVar4;
              if (httpHdr->reasonPhrase == (char *)0x0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy
                         ,"awplayer","CdxHttpResponseParse",0x1cc);
                }
                iVar1 = -1;
              }
              else {
                strncpy(httpHdr->reasonPhrase,pcVar2,len);
                if (httpHdr->reasonPhrase[len - 1] == '\r') {
                  len = len - 1;
                }
                httpHdr->reasonPhrase[len] = '\0';
                hdrSepLen = 4;
                ptr = strstr(httpHdr->buffer,"\r\n\r\n");
                if (ptr == (char *)0x0) {
                  ptr = strstr(httpHdr->buffer,"\n\n");
                  if (ptr == (char *)0x0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mNo CRLF CRLF found.\x1b[0m\n",
                             _pthread_mutex_destroy,"awplayer","CdxHttpResponseParse",0x1de);
                    }
                    return -1;
                  }
                  hdrSepLen = 2;
                }
                iVar1 = (int)ptr - (int)httpHdr->buffer;
                pcVar2 = strchr(httpHdr->buffer,10);
                hdrPtr = pcVar2 + 1;
                do {
                  for (ptr = hdrPtr; (*ptr != '\r' && (*ptr != '\n')); ptr = ptr + 1) {
                  }
                  sVar3 = (long)ptr - (long)hdrPtr;
                  if (sVar3 == 0) break;
                  pcVar2 = realloc(field,sVar3 + 1);
                  if (pcVar2 == (char *)0x0) {
                    if (field != (char *)0x0) {
                      free(field);
                    }
                    return -1;
                  }
                  strncpy(pcVar2,hdrPtr,sVar3);
                  pcVar2[sVar3] = '\0';
                  CdxHttpSetField(httpHdr,pcVar2);
                  if (*ptr == '\r') {
                    lVar5 = 2;
                  }
                  else {
                    lVar5 = 1;
                  }
                  hdrPtr = ptr + lVar5;
                  field = pcVar2;
                } while (hdrPtr < httpHdr->buffer + iVar1);
                if (field != (char *)0x0) {
                  free(field);
                }
                if (iVar1 + hdrSepLen < (int)httpHdr->bufferSize) {
                  httpHdr->body = httpHdr->buffer + (long)iVar1 + (long)hdrSepLen;
                  httpHdr->bodySize = httpHdr->bufferSize - (long)(iVar1 + hdrSepLen);
                }
                httpHdr->posHdrSep = iVar1;
                if (httpHdr->bufferSize != 0) {
                  pcVar2 = calloc(1,httpHdr->bufferSize);
                  if (pcVar2 == (char *)0x0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",
                             _pthread_mutex_destroy,"awplayer","CdxHttpResponseParse",0x218);
                    }
                    return -1;
                  }
                  memcpy(pcVar2,httpHdr->buffer,(long)iVar1);
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: ===================================================\n",
                           _pthread_join,"awplayer","CdxHttpResponseParse",0x21c);
                  }
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: %s\n",_pthread_join,"awplayer","CdxHttpResponseParse",
                           0x21d,pcVar2);
                  }
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: ===================================================\n",
                           _pthread_join,"awplayer","CdxHttpResponseParse",0x21e);
                  }
                  free(pcVar2);
                }
                ProcessCookies(httpHdr);
                httpHdr->isParsed = 1;
                iVar1 = 0;
              }
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mNo status code.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","CdxHttpResponseParse",0x1bc);
            }
            iVar1 = -1;
          }
        }
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

