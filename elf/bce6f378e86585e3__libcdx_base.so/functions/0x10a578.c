// 功能：功能未能确认；可见对 strlen、CdxUrlEscapeString 的调用。
// rea decompile_all
// name: CdxUrlNew
// address: 0x10a578
// body: available
// range: 0x10a578-0x10af5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CdxUrlT * CdxUrlNew(char *url)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  char *url_local;
  char *fSlash;
  char *sRight;
  char *sLeft;
  char *p4;
  char *p3;
  int len2;
  int len;
  char *pEscName;
  CdxUrlT *curUrl;
  int nJump;
  char *p2;
  char *p1;
  int v6addr;
  int pos2;
  int pos1;
  
  bVar2 = false;
  nJump = 3;
  curUrl = (CdxUrlT *)0x0;
  pEscName = (char *)0x0;
  if (url == (char *)0x0) {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31murl null\x1b[0m\n",PTR_s_ERROR_00124550,"awplayer",
             "CdxUrlNew",0x33);
    }
    return (CdxUrlT *)0x0;
  }
  sVar6 = strlen(url);
  if (sVar6 < 0x5555555555555555) {
    sVar6 = strlen(url);
    pEscName = malloc(sVar6 * 3 + 1);
    if (pEscName == (char *)0x0) {
      if (GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for pEscName failed.\x1b[0m\n",
               PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0x3e);
      }
    }
    else {
      curUrl = malloc(0x40);
      if (curUrl == (CdxUrlT *)0x0) {
        if (GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for curUrl failed.\x1b[0m\n",
                 PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0x46);
        }
      }
      else {
        memset(curUrl,0,0x40);
        CdxUrlEscapeString(pEscName,url);
        pcVar7 = strdup(pEscName);
        curUrl->url = pcVar7;
        if (curUrl->url == (char *)0x0) {
          if (GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcurUrl->url is NULL.\x1b[0m\n",PTR_s_ERROR_00124550,
                   "awplayer","CdxUrlNew",0x51);
          }
        }
        else {
          p1 = strstr(pEscName,"://");
          if (p1 == (char *)0x0) {
            pcVar7 = strstr(pEscName,"sip:");
            if (pEscName != pcVar7) {
              if (GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mthe url (%s) is not a URL.\x1b[0m\n",
                       PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0x62,pEscName);
              }
              goto LAB_0010af24;
            }
            p1 = url + 3;
            nJump = 1;
          }
          iVar1 = (int)pEscName;
          iVar3 = (int)p1 - iVar1;
          pcVar7 = malloc((long)(iVar3 + 1));
          curUrl->protocol = pcVar7;
          if (curUrl->protocol == (char *)0x0) {
            if (GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mcurUrl->protocol is NULL.\x1b[0m\n",
                     PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0x6b);
            }
          }
          else {
            strncpy(curUrl->protocol,pEscName,(long)iVar3);
            curUrl->protocol[iVar3] = '\0';
            p1 = p1 + nJump;
            pos1 = iVar3 + nJump;
            p2 = strrchr(p1,0x40);
            pcVar7 = strchr(p1,0x2f);
            if ((pcVar7 != (char *)0x0) && (pcVar7 < p2)) {
              p2 = (char *)0x0;
            }
            if (p2 != (char *)0x0) {
              iVar3 = (int)p2 - (int)p1;
              pcVar7 = malloc((long)(iVar3 + 1));
              curUrl->username = pcVar7;
              if (curUrl->username == (char *)0x0) {
                if (GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mcurUrl->username  is faile.\x1b[0m\n",
                         PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0x86);
                }
                goto LAB_0010af24;
              }
              strncpy(curUrl->username,p1,(long)iVar3);
              curUrl->username[iVar3] = '\0';
              pcVar7 = strchr(p1,0x3a);
              if ((pcVar7 != (char *)0x0) && (pcVar7 < p2)) {
                iVar4 = (int)p2 - (int)pcVar7;
                iVar3 = iVar4 + -1;
                curUrl->username[(long)pcVar7 - (long)p1] = '\0';
                pcVar8 = malloc((long)iVar4);
                curUrl->password = pcVar8;
                if (curUrl->password == (char *)0x0) {
                  if (GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mcurUrl->password is failed.\x1b[0m\n",
                           PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0x95);
                  }
                  goto LAB_0010af24;
                }
                strncpy(curUrl->password,pcVar7 + 1,(long)iVar3);
                curUrl->password[iVar3] = '\0';
              }
              p1 = p2 + 1;
              pos1 = (int)p1 - iVar1;
            }
            pcVar7 = strstr(p1,"[");
            p2 = strstr(p1,"]");
            pcVar8 = strstr(p1,"/");
            if ((((pcVar7 == (char *)0x0) || (p2 == (char *)0x0)) || (p2 <= pcVar7)) ||
               ((pcVar8 != (char *)0x0 && (pcVar8 <= p2)))) {
              p2 = p1;
            }
            else {
              p1 = p1 + 1;
              pos1 = pos1 + 1;
              bVar2 = true;
            }
            p2 = strchr(p2,0x3a);
            pcVar7 = strchr(p1,0x2f);
            if ((pcVar7 != (char *)0x0) && ((long)pcVar7 - (long)p2 < 0)) {
              p2 = (char *)0x0;
            }
            if (p2 == (char *)0x0) {
              if (pcVar7 == (char *)0x0) {
                sVar6 = strlen(pEscName);
                pos2 = (int)sVar6;
              }
              else {
                pos2 = (int)pcVar7 - iVar1;
              }
            }
            else {
              uVar5 = atoi(p2 + 1);
              curUrl->port = uVar5;
              pos2 = (int)p2 - iVar1;
            }
            if (bVar2) {
              pos2 = pos2 + -1;
            }
            pcVar7 = malloc((long)((pos2 - pos1) + 1));
            curUrl->hostname = pcVar7;
            if (curUrl->hostname != (char *)0x0) {
              strncpy(curUrl->hostname,p1,(long)(pos2 - pos1));
              curUrl->hostname[pos2 - pos1] = '\0';
              pcVar7 = strchr(p1,0x2f);
              if ((pcVar7 != (char *)0x0) && (sVar6 = strlen(pcVar7), 1 < sVar6)) {
                pcVar7 = strdup(pcVar7);
                curUrl->file = pcVar7;
                if (curUrl->file == (char *)0x0) {
                  if (GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mcurURL is NULL.\x1b[0m\n",
                           PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0xee);
                  }
                  goto LAB_0010af24;
                }
              }
              if (curUrl->file == (char *)0x0) {
                pcVar7 = malloc(2);
                curUrl->file = pcVar7;
                if (curUrl->file == (char *)0x0) {
                  if (GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mcurURL file is NULL.\x1b[0m\n",
                           PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0xfa);
                  }
                  goto LAB_0010af24;
                }
                pcVar7 = curUrl->file;
                pcVar7[0] = '/';
                pcVar7[1] = '\0';
              }
              free(pEscName);
              return curUrl;
            }
            if (GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mcurUrl->hostname is NULL.\x1b[0m\n",
                     PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0xdb);
            }
          }
        }
      }
    }
  }
  else if (GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mthe length of the url is too longer.\x1b[0m\n",
           PTR_s_ERROR_00124550,"awplayer","CdxUrlNew",0x38);
  }
LAB_0010af24:
  if (pEscName != (char *)0x0) {
    free(pEscName);
  }
  if (curUrl != (CdxUrlT *)0x0) {
    CdxUrlFree(curUrl);
  }
  return (CdxUrlT *)0x0;
}

