// 功能：功能未能确认；可见对 signal、strlen 的调用。
// rea decompile_all
// name: FUN_00423760
// address: 0x423760
// body: available
// range: 0x423760-0x4241f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x423cc0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x423f20 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x424120 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_00423760(undefined8 param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  void *__ptr;
  void *__ptr_00;
  FILE *param0;
  size_t sVar12;
  long *__s;
  long *plVar13;
  char *pcVar14;
  FILE *__stream;
  undefined *puVar15;
  long *plVar16;
  byte bVar17;
  long *local_a8;
  char *local_88;
  int local_78;
  long *local_68;
  char *local_60 [2];
  void *local_50;
  char *local_48;
  char *local_40;
  undefined4 local_38;
  void *local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  char *local_10;
  undefined4 local_8;
  
  local_68 = (long *)0x0;
  plVar8 = (long *)FUN_00408b94(0x1090);
  DAT_004be038 = plVar8;
  *(undefined4 *)(plVar8 + 0xe) = 900;
  signal(0xe,(__sighandler_t)&LAB_00422fe4);
  plVar8[0xc] = (long)"on";
  plVar8[0xd] = (long)&DAT_004a0a38;
  FUN_0047c6f8(param_2,"^cqSO:P:Y:U:T:+t:n::","continue",plVar8 + 0xb,plVar8 + 7,plVar8 + 0xc,
               plVar8 + 0xd,plVar8 + 0xe,0,0,&local_68,plVar8 + 8);
  local_a8 = (long *)(param_2 + (long)optind * 8);
  if (local_68 != (long *)0x0) {
    iVar3 = 0;
    plVar16 = local_68;
    do {
      sVar12 = strlen((char *)plVar16[1]);
      plVar16 = (long *)*plVar16;
      iVar3 = iVar3 + 2 + (int)sVar12;
    } while (plVar16 != (long *)0x0);
    pcVar9 = (char *)FUN_00408b4c((long)(iVar3 + 1));
    plVar8[9] = (long)pcVar9;
    while (local_68 != (long *)0x0) {
      pcVar11 = (char *)FUN_00480a0c(&local_68);
      iVar3 = sprintf(pcVar9,"%s\r\n",pcVar11);
      bVar17 = 1;
      for (pcVar11 = "Host:"; *pcVar11 != '\0'; pcVar11 = pcVar11 + sVar12 + 1) {
        pcVar14 = strstr(pcVar9,pcVar11);
        if (pcVar9 == pcVar14) {
          *(byte *)(plVar8 + 10) = bVar17 | *(byte *)(plVar8 + 10);
          break;
        }
        sVar12 = strlen(pcVar11);
        bVar17 = bVar17 << 1;
      }
      pcVar9 = pcVar9 + iVar3;
    }
  }
  plVar8[0xf] = 0x2c1ffffffff;
  pcVar9 = (char *)plVar8[0xb];
  if (pcVar9 != (char *)0x0) {
    if ((*pcVar9 == '-') && (pcVar9[1] == '\0')) {
      *(undefined4 *)(plVar8 + 0xf) = 1;
      DAT_004be484 = DAT_004be484 & 0xfffffffe;
    }
    *(undefined4 *)((long)plVar8 + 0x7c) = 0x241;
  }
LAB_0042383c:
  lVar10 = *local_a8;
  if (lVar10 == 0) {
    if (-1 < (int)plVar8[0xf]) {
      FUN_00408e30();
    }
    return 0;
  }
  local_60[0] = (char *)0x0;
  local_a8 = local_a8 + 1;
  local_50 = (void *)0x0;
  local_30 = (void *)0x0;
  local_20 = (char *)0x0;
  FUN_004231ac(lVar10,&local_30);
  plVar16 = DAT_004be038;
  iVar3 = strcmp((char *)DAT_004be038[0xc],"off");
  if (iVar3 != 0) {
    pcVar9 = "http_proxy";
    if (*local_18 == 'f') {
      pcVar9 = "ftp_proxy";
    }
    pcVar9 = getenv(pcVar9);
    if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
      bVar2 = true;
      FUN_004231ac(pcVar9,local_60);
      goto LAB_004239d8;
    }
  }
  bVar2 = false;
  local_48 = local_18;
  local_38 = local_8;
  local_60[0] = (char *)FUN_00408bb4(local_10);
  local_40 = local_60[0];
LAB_004239d8:
  pcVar9 = local_10;
  if ((((*local_10 == '[') && (pcVar11 = strchr(local_10,0x25), pcVar11 != (char *)0x0)) &&
      (pcVar9 = strchr(pcVar9,0x5d), pcVar9 != (char *)0x0)) &&
     (pcVar9[1] == ':' || pcVar9[1] == '\0')) {
    FUN_00484bcc(pcVar11,pcVar9);
  }
  if ((DAT_004be484 >> 3 & 1) == 0) {
    pcVar9 = (char *)FUN_00407f5c(local_28);
    plVar16[0xb] = (long)pcVar9;
    if (*pcVar9 == '/' || *pcVar9 == '\0') {
      plVar16[0xb] = (long)"index.html";
    }
    if (plVar16[7] == 0) {
      __ptr = (void *)FUN_00408bb4(plVar16[0xb]);
    }
    else {
      __ptr = (void *)FUN_00407ec4();
    }
    plVar16[0xb] = (long)__ptr;
  }
  else {
    __ptr = (void *)0x0;
  }
  lVar10 = FUN_00407f5c(plVar16[0xb]);
  plVar16[3] = lVar10;
  plVar16[1] = 0;
  if ((DAT_004be484 & 1) != 0) {
    iVar3 = open64((char *)plVar16[0xb],1);
    *(int *)(plVar16 + 0xf) = iVar3;
    if (-1 < iVar3) {
      lVar10 = FUN_00408e50(iVar3,0,2);
      plVar16[1] = lVar10;
    }
  }
  local_78 = 5;
  pcVar9 = (char *)0x0;
LAB_00423ad0:
  __ptr_00 = (void *)FUN_00486bb4(local_40,local_38);
  if ((DAT_004be484 >> 1 & 1) == 0) {
    pcVar11 = (char *)FUN_00486db0((long)__ptr_00 + 4);
    fprintf(stderr,"Connecting to %s (%s)\n",local_40,pcVar11);
    free(pcVar11);
  }
  local_88 = "POST";
LAB_00423b28:
  plVar16[0x10] = 0;
  if ((bVar2) || (*local_18 != 'f')) {
    param0 = (FILE *)FUN_00423030(__ptr_00);
    if (bVar2) {
      fprintf(param0,"GET %s://%s/%s HTTP/1.1\r\n",local_18,local_10,local_28);
    }
    else {
      pcVar11 = "GET";
      if ((DAT_004be484 & 0x800) != 0) {
        pcVar11 = local_88;
      }
      fprintf(param0,"%s /%s HTTP/1.1\r\n",pcVar11,local_28);
    }
    if ((*(byte *)(plVar16 + 10) & 1) == 0) {
      fprintf(param0,"Host: %s\r\n",local_10);
    }
    if ((*(byte *)(plVar16 + 10) >> 1 & 1) == 0) {
      fprintf(param0,"User-Agent: %s\r\n",(char *)plVar16[0xd]);
    }
    fputs("Connection: close\r\n",param0);
    if ((local_20 != (char *)0x0) && ((*(byte *)(plVar16 + 10) >> 3 & 1) == 0)) {
      pcVar11 = (char *)FUN_0042306c();
      fprintf(param0,"Authorization: Basic %s\r\n",pcVar11);
    }
    if (((bVar2) && (local_50 != (void *)0x0)) && ((*(byte *)(plVar16 + 10) >> 4 & 1) == 0)) {
      pcVar11 = (char *)FUN_0042306c();
      fprintf(param0,"Proxy-Authorization: Basic %s\r\n",pcVar11);
    }
    if ((plVar16[1] != 0) && ((*(byte *)(plVar16 + 10) >> 2 & 1) == 0)) {
      fprintf(param0,"Range: bytes=%lu-\r\n",plVar16[1]);
    }
    if ((char *)plVar16[9] != (char *)0x0) {
      fputs_unlocked((char *)plVar16[9],param0);
    }
    if ((DAT_004be484 >> 0xb & 1) == 0) {
      fputs("\r\n",param0);
    }
    else {
      pcVar11 = (char *)plVar16[8];
      sVar12 = strlen(pcVar11);
      fprintf(param0,
              "Content-Type: application/x-www-form-urlencoded\r\nContent-Length: %u\r\n\r\n%s",
              (uint)sVar12,pcVar11);
    }
    fflush(param0);
    plVar1 = plVar16 + 0x12;
    while( true ) {
      FUN_004230b8(param0,"  %s\n");
      FUN_00484f18(plVar1);
      pcVar11 = (char *)FUN_00484ef4();
      iVar3 = atoi(pcVar11);
      if (0xcc < iVar3) break;
      if (199 < iVar3) {
        if (plVar16[1] != 0) {
          FUN_0042317c();
        }
        goto LAB_00423d68;
      }
      if ((iVar3 != 0) && (iVar3 != 100)) goto LAB_00423cb4;
      do {
        lVar10 = FUN_00423318(param0);
      } while (lVar10 != 0);
    }
    if (iVar3 != 0xce) {
      if ((iVar3 < 0xce) || (3 < iVar3 - 300U)) goto LAB_00423cb4;
LAB_00423d68:
      do {
        __s = (long *)FUN_00423318(param0);
        if (__s == (long *)0x0) {
          __stream = param0;
          goto LAB_00423d7c;
        }
        plVar13 = (long *)strchrnul((char *)__s,0);
        while ((plVar13 = (long *)((long)plVar13 + -1), __s <= plVar13 &&
               (*(char *)plVar13 == ' ' || *(char *)plVar13 == '\t'))) {
          *(char *)plVar13 = '\0';
        }
        iVar5 = FUN_00407d98("content-length",plVar1);
        if (iVar5 == 0) {
          lVar10 = FUN_0040a32c(__s,0,10);
          *plVar16 = lVar10;
          if ((lVar10 < 0) || (*DAT_004be030 != 0)) {
            pcVar9 = "content-length %s is garbage";
            goto LAB_00423cc0;
          }
          *(undefined4 *)((long)plVar16 + 0x84) = 1;
          goto LAB_00423d68;
        }
        if (iVar5 == 1) {
          pcVar11 = (char *)FUN_00484ffc(__s);
          iVar6 = strcmp(pcVar11,"chunked");
          if (iVar6 != 0) {
            pcVar9 = "transfer encoding \'%s\' is not supported";
            goto LAB_00423cc0;
          }
          *(undefined4 *)(plVar16 + 0x10) = 1;
        }
      } while (iVar3 < 300 || iVar5 != 2);
      local_78 = local_78 + -1;
      if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("too many redirections");
      }
      fclose(param0);
      if ((char)*__s == '/') {
        free(pcVar9);
        pcVar9 = (char *)FUN_00408bb4((long)__s + 1);
        local_28 = pcVar9;
        goto LAB_00423b28;
      }
      FUN_004231ac(__s,&local_30);
      if (!bVar2) goto code_r0x00423f64;
      goto LAB_00423b28;
    }
    if (plVar16[1] != 0) goto LAB_00423d68;
LAB_00423cb4:
    pcVar9 = "server returned error: %s";
    __s = plVar1;
  }
  else {
    param0 = (FILE *)FUN_00423030(__ptr_00);
    iVar3 = FUN_00423690(0,0,param0);
    if (iVar3 != 0xdc) {
      pcVar9 = "%s";
      __s = DAT_004be038 + 0x12;
      goto LAB_00423cc0;
    }
    if (local_20 == (char *)0x0) {
      pcVar11 = "busybox";
    }
    else {
      pcVar14 = strchr(local_20,0x3a);
      pcVar11 = pcVar14;
      if (pcVar14 != (char *)0x0) {
        pcVar11 = pcVar14 + 1;
        *pcVar14 = '\0';
      }
    }
    pcVar14 = local_20;
    if (local_20 == (char *)0x0) {
      pcVar14 = "anonymous";
    }
    iVar3 = FUN_00423690("USER ",pcVar14,param0);
    if ((iVar3 == 0xe6) ||
       ((iVar3 == 0x14b && (iVar3 = FUN_00423690("PASS ",pcVar11,param0), iVar3 == 0xe6)))) {
      FUN_00423690("TYPE I",0,param0);
      iVar3 = FUN_00423690("SIZE ",local_28,param0);
      plVar16 = DAT_004be038;
      if (iVar3 == 0xd5) {
        __s = (long *)((long)DAT_004be038 + 0x94);
        lVar10 = FUN_0040a32c(__s,0,10);
        *plVar16 = lVar10;
        if ((lVar10 < 0) || (*DAT_004be030 != 0)) {
          pcVar9 = "bad SIZE value \'%s\'";
          goto LAB_00423cc0;
        }
        *(undefined4 *)((long)plVar16 + 0x84) = 1;
      }
      plVar1 = plVar16 + 0x12;
      iVar3 = FUN_00423690(&DAT_004a0bf1,0,param0);
      if (((iVar3 == 0xe5) || (iVar3 = FUN_00423690(&DAT_004a0bf6,0,param0), iVar3 == 0xe3)) &&
         (uVar7 = FUN_004241f8(plVar1), -1 < (int)uVar7)) {
        FUN_004868e8((long)__ptr_00 + 4,
                     ((uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8) & 0xffff);
        __stream = (FILE *)FUN_00423030(__ptr_00);
        if (plVar16[1] != 0) {
          sprintf((char *)plVar1,"REST %lu",plVar16[1]);
          iVar3 = FUN_00423690(plVar1,0,param0);
          if (iVar3 == 0x15e) {
            *plVar16 = *plVar16 - plVar16[1];
          }
          else {
            FUN_0042317c();
          }
        }
        iVar3 = FUN_00423690("RETR ",local_28,param0);
        if (iVar3 < 0x97) {
LAB_00423d7c:
          free(__ptr_00);
          plVar16 = DAT_004be038;
          if ((DAT_004be484 >> 0xc & 1) == 0) {
            if ((int)DAT_004be038[0xf] < 0) {
              uVar4 = FUN_00408ca4(DAT_004be038[0xb],*(undefined4 *)((long)DAT_004be038 + 0x7c));
              *(undefined4 *)(plVar16 + 0xf) = uVar4;
            }
            FUN_00423470(__stream);
            if ((DAT_004be484 >> 3 & 1) == 0) {
              FUN_00408e30((int)plVar16[0xf]);
              *(undefined4 *)(plVar16 + 0xf) = 0xffffffff;
            }
          }
          if (param0 != __stream) {
            fclose(__stream);
            iVar3 = FUN_00423690(0,0,param0);
            if (iVar3 != 0xe2) {
              pcVar9 = "ftp error: %s";
              __s = DAT_004be038 + 0x12;
              goto LAB_00423cc0;
            }
          }
          fclose(param0);
          free(local_60[0]);
          free(local_30);
          free(local_50);
          free(local_20);
          free(__ptr);
          free(pcVar9);
          goto LAB_0042383c;
        }
        puVar15 = &DAT_004a0c21;
      }
      else {
        puVar15 = &DAT_004a0bf6;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("bad response to %s: %s",puVar15,plVar1);
    }
    pcVar9 = "ftp login: %s";
    __s = DAT_004be038 + 0x12;
  }
LAB_00423cc0:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar9,__s);
code_r0x00423f64:
  free(local_60[0]);
  local_60[0] = (char *)0x0;
  local_48 = local_18;
  local_40 = local_10;
  local_38 = local_8;
  free(__ptr_00);
  goto LAB_00423ad0;
}

