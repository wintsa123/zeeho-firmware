// 功能：功能未能确认；可见对 curl_easy_getinfo、curl_getenv 的调用。
// rea decompile_all
// name: FUN_00409388
// address: 0x409388
// body: available
// range: 0x409388-0x40cf6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00409388(long param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  FILE *pFVar13;
  char *__s1;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  ulong uVar17;
  void *__ptr;
  long lVar18;
  int *piVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte bVar22;
  undefined8 uVar23;
  long *plVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  long *local_2d8;
  undefined8 *local_2d0;
  ulong local_2c8;
  ulong local_2c0;
  undefined8 *local_2b8;
  char *local_2b0;
  uint local_2a4;
  ulong local_298;
  long local_290;
  char *local_288;
  long local_280;
  ulong local_278;
  char *local_270;
  char *local_268;
  char *local_260;
  long local_258;
  long local_250;
  undefined8 *puStack_248;
  char **local_240;
  void **local_238;
  long local_230;
  void *local_228;
  undefined8 local_220;
  FILE *local_218;
  undefined8 *puStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  char *local_1f8;
  undefined8 local_1f0;
  FILE *local_1e8;
  undefined8 *puStack_1e0;
  long local_1d8;
  __off64_t local_1d0;
  int local_1c8 [10];
  FILE *local_1a0;
  int *local_180;
  undefined8 *local_178;
  uint local_170;
  long local_150;
  char local_100 [256];
  
  uVar1 = *(undefined1 *)(param_1 + 0xd);
  uVar2 = *(undefined1 *)(param_1 + 0xe);
  uVar23 = *param_2;
  local_228 = (void *)0x0;
  local_220 = 0;
  local_250 = 0;
  puStack_248 = (undefined8 *)0x0;
  local_240 = (char **)0x0;
  local_238 = (void **)0x0;
  local_208 = 0;
  uStack_200 = 0;
  local_218 = stdout;
  local_230 = 0;
  local_100[0] = '\0';
  puStack_210 = param_2;
  if ((param_2[0x38] == 0) || (*(long *)(param_2[0x38] + 8) == 0)) {
    FUN_004092a4(*(undefined8 *)(param_1 + 0x10),"no URL specified!\n");
LAB_00409418:
    uVar7 = 2;
    local_2b0 = (char *)0x0;
    goto LAB_00409544;
  }
  if (((param_2[0x46] == 0) && (param_2[0x48] == 0)) && (*(char *)((long)param_2 + 0x2e5) == '\0'))
  {
    local_180 = (int *)0x0;
    uVar7 = curl_easy_getinfo(uVar23,0x40002d,&local_180);
    local_2b0 = (char *)0x0;
    if (uVar7 != 0) goto LAB_00409544;
    bVar3 = false;
    if (*local_180 == 8) goto LAB_004094f0;
    pcVar11 = (char *)curl_getenv("CURL_CA_BUNDLE");
    if (pcVar11 == (char *)0x0) {
      pcVar11 = (char *)curl_getenv("SSL_CERT_DIR");
      if (pcVar11 == (char *)0x0) {
        pcVar11 = (char *)curl_getenv("SSL_CERT_FILE");
        if (pcVar11 == (char *)0x0) goto LAB_004094f0;
        goto LAB_00409484;
      }
      pcVar12 = strdup(pcVar11);
      param_2[0x48] = pcVar12;
      if (pcVar12 != (char *)0x0) {
        bVar3 = true;
        goto LAB_00409490;
      }
    }
    else {
LAB_00409484:
      pcVar12 = strdup(pcVar11);
      param_2[0x46] = pcVar12;
      bVar3 = false;
      if (pcVar12 != (char *)0x0) {
LAB_00409490:
        curl_free(pcVar11);
        goto LAB_004094f0;
      }
    }
    curl_free(pcVar11);
LAB_004094c4:
    uVar7 = 0x1b;
    FUN_004092a4(*(undefined8 *)(param_1 + 0x10),"out of memory\n");
    goto LAB_00409544;
  }
  bVar3 = false;
LAB_004094f0:
  pcVar11 = (char *)param_2[0x12];
  if (pcVar11 == (char *)0x0) {
LAB_004094f8:
    local_2b0 = (char *)0x0;
  }
  else {
    if (*(char *)((long)param_2 + 0x2e4) == '\0') {
      iVar8 = FUN_00408e10(param_2,4,param_2 + 0x71);
      if (iVar8 != 0) goto LAB_00409418;
      goto LAB_004094f8;
    }
    local_2b0 = strdup(pcVar11);
    free(pcVar11);
    param_2[0x12] = 0;
    if (local_2b0 == (char *)0x0) goto LAB_004094c4;
    iVar8 = FUN_00408e10(param_2,(*(char *)((long)param_2 + 0x1af) != '\0') + '\x01',param_2 + 0x71)
    ;
    if (iVar8 != 0) {
      uVar7 = 2;
      goto LAB_00409544;
    }
  }
  pcVar11 = (char *)param_2[0x19];
  if (pcVar11 != (char *)0x0) {
    iVar8 = strcmp(pcVar11,"-");
    if (iVar8 != 0) {
      pFVar13 = fopen64(pcVar11,"wb");
      uVar21 = local_220;
      if (pFVar13 == (FILE *)0x0) {
        uVar7 = 0x17;
        FUN_00409224(param_2[0x94],"Failed to open %s\n",param_2[0x19]);
        goto LAB_00409544;
      }
      local_228 = (void *)param_2[0x19];
      local_220._4_4_ = SUB84(uVar21,4);
      local_220._0_4_ = CONCAT13(1,CONCAT12(1,(undefined2)local_220));
      local_218 = pFVar13;
    }
  }
  pcVar11 = "SSL_CERT_DIR environment variable";
  if (!bVar3) {
    pcVar11 = "--capath";
  }
  plVar24 = (long *)param_2[0x38];
  uVar7 = 0;
  local_2b8 = (undefined8 *)0x0;
  for (; plVar24 != (long *)0x0; plVar24 = (long *)*plVar24) {
    local_298 = 1;
    local_290 = 0;
    local_2a4 = *(uint *)(plVar24 + 4) & 0x20;
    if ((*(uint *)(plVar24 + 4) >> 5 & 1) == 0) {
      local_2d8 = (long *)0x0;
      local_2d0 = (undefined8 *)0x0;
    }
    else {
      if (local_2b8 == (undefined8 *)0x0) {
        local_2b8 = (undefined8 *)param_2[0x89];
      }
      local_2d8 = (long *)local_2b8[3];
      local_2d0 = local_2b8;
      local_2b8 = (undefined8 *)*local_2b8;
      local_2a4 = 1;
    }
    pcVar12 = (char *)plVar24[2];
    if (plVar24[1] == 0) {
      free(pcVar12);
      plVar24[2] = 0;
      free((void *)plVar24[3]);
      plVar24[3] = 0;
      *(undefined4 *)(plVar24 + 4) = 0;
    }
    else {
      __s1 = (char *)0x0;
      if ((pcVar12 != (char *)0x0) && (__s1 = strdup(pcVar12), __s1 == (char *)0x0))
      goto LAB_004094c4;
      pcVar12 = (char *)plVar24[3];
      if ((*(char *)((long)param_2 + 0x2e3) == '\0') && (pcVar12 != (char *)0x0)) {
        if (*(int *)(param_1 + 8) == 0) {
          uVar21 = 0;
        }
        else {
          uVar21 = *(undefined8 *)(param_1 + 0x10);
        }
        uVar7 = FUN_0040f0d0(&local_290,pcVar12,&local_298,uVar21);
        if (uVar7 != 0) {
          free(__s1);
          break;
        }
      }
      for (local_2c8 = 0; local_2c8 < local_298; local_2c8 = local_2c8 + 1) {
        local_288 = (char *)0x0;
        local_280 = 0;
        local_278 = 0;
        if (local_2c8 != 0 || pcVar12 != (char *)0x0) {
          if (local_290 == 0) {
            if ((local_2c8 == 0) && (local_288 = strdup(pcVar12), local_288 == (char *)0x0)) {
              uVar7 = 0x1b;
              FUN_004092a4(*(undefined8 *)(param_1 + 0x10),"out of memory\n");
            }
          }
          else {
            uVar7 = FUN_0040f988(&local_288);
            if (uVar7 == 0x1b) {
              FUN_004092a4(*(undefined8 *)(param_1 + 0x10),"out of memory\n");
            }
          }
          if (local_288 == (char *)0x0) break;
        }
        if (local_2a4 == 0) {
          if (*(char *)((long)param_2 + 0x2e3) != '\0') {
            local_278 = 1;
            goto LAB_00409cb8;
          }
          if (*(int *)(param_1 + 8) == 0) {
            uVar21 = 0;
          }
          else {
            uVar21 = *(undefined8 *)(param_1 + 0x10);
          }
          uVar7 = FUN_0040f0d0(&local_280,plVar24[1],&local_278,uVar21);
          if (uVar7 != 0) {
            free(local_288);
            break;
          }
          if (__s1 != (char *)0x0) goto LAB_00409830;
LAB_00409844:
          bVar3 = true;
          if (local_278 < 2) goto LAB_00409858;
        }
        else {
          local_278 = 0;
LAB_00409cb8:
          if (__s1 != (char *)0x0) {
LAB_00409830:
            iVar8 = strcmp(__s1,"-");
            if (iVar8 == 0) goto LAB_00409844;
          }
LAB_00409858:
          bVar3 = false;
        }
        for (local_2c0 = 0; local_2c0 < local_278; local_2c0 = local_2c0 + 1) {
          local_270 = (char *)0x0;
          local_268 = (char *)0x0;
          local_1f8 = (char *)0x0;
          local_1f0 = 0;
          local_1d8 = 0;
          local_1d0 = 0;
          local_1e8 = stdout;
          puStack_1e0 = param_2;
          if (local_2a4 == 0) {
            if (local_280 != 0) {
              uVar7 = FUN_0040f988(&local_268);
              if (uVar7 == 0) goto LAB_004099ac;
              uVar25 = 0;
              iVar8 = 0;
              bVar4 = false;
              goto LAB_004098c4;
            }
            if ((local_2c0 == 0) &&
               (local_268 = strdup((char *)plVar24[1]), local_268 == (char *)0x0))
            goto LAB_004098b4;
LAB_004099ac:
            if (local_268 == (char *)0x0) break;
            if (__s1 != (char *)0x0) {
              pcVar14 = strdup(__s1);
              local_270 = pcVar14;
              goto LAB_00409930;
            }
LAB_00409934:
            pcVar14 = local_270;
            if ((*(uint *)(plVar24 + 4) >> 2 & 1) == 0) {
              if ((local_270 != (char *)0x0) && (iVar8 = strcmp("-",local_270), iVar8 != 0)) {
                if (local_2a4 == 0) goto LAB_004099ec;
                goto LAB_0040cf28;
              }
LAB_00409958:
              if ((local_288 == (char *)0x0) || (cVar6 = FUN_0040d1e8(), cVar6 != '\0')) {
                if (local_288 != (char *)0x0) {
                  cVar6 = FUN_0040d1e8();
                  if (cVar6 != '\0') {
                    iVar8 = 0;
                    uVar17 = 0;
                    do {
                      uVar7 = (int)uVar17 + 1;
                      if (((ulong)param_2[10] >> (uVar17 & 0x3f) & 1) != 0) {
                        if (iVar8 == 1) {
                          iVar8 = 2;
                          break;
                        }
                        iVar8 = 1;
                      }
                      uVar17 = (ulong)uVar7;
                    } while (uVar7 != 0x20);
                    if ((*(char *)(param_2 + 0x5e) != '\0') || (iVar8 == 2)) {
                      FUN_00409224(param_2[0x94],
                                   "Using --anyauth or --proxy-anyauth with upload from stdin involves a big risk of it not working. Use a temporary file or a fixed auth type instead!\n"
                                  );
                    }
                    iVar8 = strcmp(local_288,".");
                    if ((iVar8 == 0) && (iVar8 = FUN_00410480(0,1), iVar8 < 0)) {
                      piVar19 = __errno_location();
                      uVar21 = param_2[0x94];
                      lVar26 = -1;
                      pcVar14 = strerror(*piVar19);
                      bVar4 = false;
                      FUN_00409224(uVar21,"fcntl failed on fd=%d: %s\n",0,pcVar14);
                      iVar9 = 0;
                      goto LAB_00409ce4;
                    }
                  }
                  lVar26 = -1;
                  bVar4 = false;
                  iVar9 = 0;
                  goto LAB_00409ce4;
                }
                pcVar14 = (char *)0x0;
                lVar26 = -1;
                bVar4 = false;
                iVar8 = 0;
              }
              else {
                local_268 = (char *)FUN_0040d234(uVar23,local_268,local_288);
                bVar4 = false;
                if (local_268 == (char *)0x0) {
                  uVar25 = 0;
                  iVar8 = 0;
                  uVar7 = 0x1b;
                  goto LAB_004098c4;
                }
                iVar9 = open64(local_288,0);
                if ((iVar9 == -1) || (iVar8 = FUN_00410730(iVar9,&local_180), iVar8 != 0)) {
                  FUN_004092a4(*(undefined8 *)(param_1 + 0x10),"Can\'t open \'%s\'!\n",local_288);
                  iVar8 = iVar9;
                  if (iVar9 != -1) {
                    iVar8 = 0;
                    close(iVar9);
                  }
                  uVar25 = 0;
                  uVar7 = 0x1a;
                  goto LAB_00409b5c;
                }
                bVar4 = true;
                lVar26 = local_150;
                if ((local_170 & 0xf000) != 0x8000) {
                  lVar26 = -1;
                }
LAB_00409ce4:
                pcVar14 = local_288;
                iVar8 = iVar9;
                if ((local_288 != (char *)0x0) && (*(char *)((long)param_2 + 0x59) != '\0')) {
                  param_2[0x11] = 0xffffffffffffffff;
                }
              }
              cVar6 = FUN_0040d184(local_268,pcVar14);
              if ((cVar6 == '\0') || (local_1e8 == (FILE *)0x0)) {
LAB_0040a674:
                *(undefined1 *)(param_1 + 0xd) = uVar1;
                *(undefined1 *)(param_1 + 0xe) = uVar2;
              }
              else {
                iVar9 = fileno(local_1e8);
                iVar9 = isatty(iVar9);
                if (iVar9 == 0) goto LAB_0040a674;
                *(undefined1 *)(param_1 + 0xd) = 1;
                *(undefined1 *)(param_1 + 0xe) = 1;
              }
              if ((1 < local_278) && (*(char *)(param_1 + 0xc) == '\0')) {
                pcVar14 = local_270;
                if (local_270 == (char *)0x0) {
                  pcVar14 = "<stdout>";
                }
                curl_mfprintf(*(undefined8 *)(param_1 + 0x10),"\n[%lu/%lu]: %s --> %s\n",
                              local_2c0 + 1,local_278,local_268,pcVar14);
                if (bVar3) {
                  curl_mprintf("%s%s\n",&DAT_00417f0a,local_268);
                }
              }
              pcVar14 = local_268;
              if (local_2b0 != (char *)0x0) {
                pcVar15 = strstr(local_268,"://");
                pcVar16 = pcVar15 + 3;
                if (pcVar15 == (char *)0x0) {
                  pcVar16 = pcVar14;
                }
                pcVar16 = strrchr(pcVar16,0x2f);
                if (pcVar16 == (char *)0x0) {
                  pcVar14 = (char *)curl_maprintf("%s/?%s",pcVar14,local_2b0);
                }
                else {
                  pcVar16 = strchr(pcVar16,0x3f);
                  uVar10 = 0x26;
                  if (pcVar16 == (char *)0x0) {
                    uVar10 = 0x3f;
                  }
                  pcVar14 = (char *)curl_maprintf("%s%c%s",pcVar14,uVar10,local_2b0);
                }
                if (pcVar14 == (char *)0x0) {
                  uVar25 = 0;
                  uVar7 = 0x1b;
                  goto LAB_004098c4;
                }
                free(local_268);
                local_268 = pcVar14;
              }
              if (*(long *)(param_1 + 0x10) == 0) {
                *(undefined8 *)(param_1 + 0x10) = stderr;
              }
              if (local_270 == (char *)0x0) {
                bVar5 = false;
              }
              else {
                iVar9 = strcmp(local_270,"-");
                bVar5 = iVar9 == 0;
              }
              *(bool *)((long)param_2 + 0x2e7) = bVar5;
              if ((*(char *)(param_2 + 0x7a) == '\0') &&
                 (uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_TCP_NODELAY",0x79,0), uVar7 != 0))
              {
                uVar25 = 0;
              }
              else if ((*(char *)((long)param_2 + 0x3d1) == '\0') ||
                      (uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_TCP_FASTOPEN",0xf4,1),
                      uVar7 == 0)) {
                uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_WRITEDATA",0x2711,&local_1f8);
                if (uVar7 == 0) {
                  uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_INTERLEAVEDATA",0x27d3,&local_1f8);
                  if (uVar7 == 0) {
                    if (((local_2a4 == 0) && (*(char *)((long)param_2 + 0x443) != '\0')) ||
                       (uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_WRITEFUNCTION",0x4e2b,
                                             FUN_00404054), uVar7 == 0)) {
                      local_180 = (int *)CONCAT44(local_180._4_4_,iVar8);
                      local_178 = param_2;
                      uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_READDATA",0x2719,&local_180);
                      if (uVar7 == 0) {
                        uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_READFUNCTION",0x4e2c,
                                             FUN_00403eec);
                        if (uVar7 == 0) {
                          uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_SEEKDATA",0x27b8,&local_180
                                              );
                          if (uVar7 == 0) {
                            uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_SEEKFUNCTION",0x4ec7,
                                                 FUN_00403f50);
                            if (uVar7 == 0) {
                              if (param_2[0x73] == 0 || 0x18fff < (long)param_2[0x73]) {
                                uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_BUFFERSIZE",0x62,
                                                     0x19000);
                                if (uVar7 == 0) goto LAB_00409f8c;
                                uVar25 = 0;
                              }
                              else {
                                uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_BUFFERSIZE",0x62);
                                if (uVar7 == 0) {
LAB_00409f8c:
                                  if ((lVar26 == -1) ||
                                     (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                           "CURLOPT_INFILESIZE_LARGE",0x75a3,lVar26)
                                     , uVar7 == 0)) {
                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,"CURLOPT_URL",0x2712,
                                                         local_268);
                                    if (uVar7 == 0) {
                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_NOPROGRESS",
                                                           0x2b,*(undefined1 *)(param_1 + 0xd));
                                      if (uVar7 == 0) {
                                        if ((*(char *)((long)param_2 + 0x1af) == '\0') ||
                                           (uVar7 = FUN_0040edb4(uVar23,0,param_1,"CURLOPT_NOBODY",
                                                                 0x2c,1), uVar7 == 0)) {
                                          if ((param_2[0x8b] == 0) ||
                                             (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                   "CURLOPT_XOAUTH2_BEARER",0x27ec),
                                             uVar7 == 0)) {
                                            uVar7 = FUN_0040edb4(uVar23,1,param_1,"CURLOPT_PROXY",
                                                                 0x2714,param_2[0x2f]);
                                            if (uVar7 == 0) {
                                              if ((param_2[0x2f] == 0) ||
                                                 (uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                       "CURLOPT_PROXYTYPE",0x65,
                                                                       &
                                                  PTR_s_CURLPROXY_HTTP_00419bb8,
                                                  (long)*(int *)(param_2 + 0x30)), uVar7 == 0)) {
                                                uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                     "CURLOPT_PROXYUSERPWD",0x2716,
                                                                     param_2[0x2e]);
                                                if (uVar7 == 0) {
                                                  uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                       "CURLOPT_HTTPPROXYTUNNEL",
                                                                       0x3d,*(undefined1 *)
                                                                             ((long)param_2 + 0x1a9)
                                                                      );
                                                  if (uVar7 == 0) {
                                                    if ((param_2[0x75] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_PRE_PROXY",
                                                                             0x2816), uVar7 == 0)) {
                                                      if (*(char *)(param_2 + 0x5e) == '\0') {
                                                        if (*(char *)((long)param_2 + 0x2ec) == '\0'
                                                           ) {
                                                          if (*(char *)((long)param_2 + 0x2ed) ==
                                                              '\0') {
                                                            if (*(char *)((long)param_2 + 0x2ee) ==
                                                                '\0') {
                                                              if ((*(char *)((long)param_2 + 0x2ef)
                                                                   == '\0') ||
                                                                 (uVar7 = FUN_0040eba4(uVar23,
                                                  param_1,"CURLOPT_PROXYAUTH",0x6f,
                                                  &PTR_s_CURLAUTH_ANY_00419ab8,1), uVar7 == 0))
                                                  goto LAB_0040a0b0;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040eba4(uVar23,param_1,
                                                                         "CURLOPT_PROXYAUTH",0x6f,
                                                                         &
                                                  PTR_s_CURLAUTH_ANY_00419ab8,2);
                                                  if (uVar7 == 0) {
LAB_0040a0b0:
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                         "CURLOPT_NOPROXY",0x27c1,
                                                                         param_2[0x31]);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                      
                                                  "CURLOPT_SUPPRESS_CONNECT_HEADERS",0x109,
                                                  *(undefined1 *)(param_2 + 0x90));
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_FAILONERROR",0x2d,
                                                                         *(undefined1 *)
                                                                          ((long)param_2 + 0x1ad));
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_REQUEST_TARGET",
                                                                           0x281a,param_2[0x5a]);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                             "CURLOPT_UPLOAD",0x2e,
                                                                             local_288 !=
                                                                             (char *)0x0);
                                                        if (uVar7 == 0) {
                                                          uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                               "CURLOPT_DIRLISTONLY"
                                                                               ,0x30,*(undefined1 *)
                                                                                      (param_2 +
                                                                                      0x36));
                                                          if (uVar7 == 0) {
                                                            uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                 "CURLOPT_APPEND",
                                                                                 0x32,*(undefined1 *
                                                                                       )((long)
                                                  param_2 + 0x1aa));
                                                  if (uVar7 == 0) {
                                                    if (*(char *)((long)param_2 + 0x1b3) == '\0') {
                                                      if ((*(char *)((long)param_2 + 0x1b4) == '\0')
                                                         && (param_2[0x37] == 0)) {
                                                        uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                             "CURLOPT_NETRC",0x33,
                                                                             &
                                                  PTR_s_CURL_NETRC_IGNORED_00419878,0);
                                                  if (uVar7 == 0) goto LAB_0040a204;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                         "CURLOPT_NETRC",0x33,
                                                                         &
                                                  PTR_s_CURL_NETRC_IGNORED_00419878,2);
                                                  if (uVar7 == 0) {
LAB_0040a204:
                                                    if ((param_2[0x37] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_NETRC_FILE",
                                                                             0x2786), uVar7 == 0)) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_TRANSFERTEXT",
                                                                           0x35,*(undefined1 *)
                                                                                 ((long)param_2 +
                                                                                 0x1ab));
                                                      if (uVar7 == 0) {
                                                        if ((param_2[0x27] == 0) ||
                                                           (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                                  
                                                  "CURLOPT_LOGIN_OPTIONS",0x27f0), uVar7 == 0)) {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                         "CURLOPT_USERPWD",0x2715,
                                                                         param_2[0x26]);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_RANGE",0x2717,
                                                                           param_2[0x1f]);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                             "CURLOPT_ERRORBUFFER",
                                                                             0x271a,local_100);
                                                        if (uVar7 == 0) {
                                                          uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                               "CURLOPT_TIMEOUT_MS",
                                                                               0x9b,(long)((double)
                                                  param_2[0x15] * 1000.0));
                                                  if (uVar7 == 0) {
                                                    if (*(int *)(param_2 + 0x71) == 3) {
                                                      uVar7 = FUN_00405a14(uVar23,param_2[0x6b],
                                                                           param_2 + 0x6d);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040ecb8(uVar23,param_1,
                                                                             "CURLOPT_MIMEPOST",
                                                                             0x281d,param_2[0x6d]);
                                                        if (uVar7 == 0) goto LAB_0040a348;
                                                        uVar25 = 0;
                                                      }
                                                      else {
                                                        uVar25 = 0;
                                                      }
                                                    }
                                                    else if (*(int *)(param_2 + 0x71) == 4) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_POSTFIELDS",
                                                                           0x271f,param_2[0x12]);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_POSTFIELDSIZE_LARGE",0x75a8,param_2[0x13]
                                                  );
                                                  if (uVar7 == 0) goto LAB_0040a348;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
LAB_0040a348:
                                                    if ((param_2[10] == 0) ||
                                                       (uVar7 = FUN_0040eba4(uVar23,param_1,
                                                                             "CURLOPT_HTTPAUTH",0x6b
                                                                             ,&
                                                  PTR_s_CURLAUTH_ANY_00419ab8), uVar7 == 0)) {
                                                    uVar7 = FUN_0040ed3c(uVar23,param_1,
                                                                         "CURLOPT_HTTPHEADER",0x2727
                                                                         ,param_2[0x69]);
                                                    if (uVar7 == 0) {
                                                      if ((DAT_0042b4a8 & 0x40001) == 0) {
LAB_0040a388:
                                                        if ((DAT_0042b4a8 & 1) == 0) {
LAB_0040a390:
                                                          uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                               "CURLOPT_FTPPORT",
                                                                               0x2721,param_2[0x1a])
                                                          ;
                                                          if (uVar7 == 0) {
                                                            uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                                  
                                                  "CURLOPT_LOW_SPEED_LIMIT",0x13,param_2[0x20]);
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_LOW_SPEED_TIME",
                                                                         0x14,param_2[0x21]);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                      
                                                  "CURLOPT_MAX_SEND_SPEED_LARGE",0x75c1,
                                                  param_2[0x72]);
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                  
                                                  "CURLOPT_MAX_RECV_SPEED_LARGE",0x75c2,
                                                  param_2[0x73]);
                                                  if (uVar7 == 0) {
                                                    if (*(char *)(param_2 + 0xb) == '\0') {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                      
                                                  "CURLOPT_RESUME_FROM_LARGE",0x75a4,0);
                                                  if (uVar7 == 0) goto LAB_0040a488;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_RESUME_FROM_LARGE"
                                                                         ,0x75a4,param_2[0x11]);
                                                    if (uVar7 == 0) {
LAB_0040a488:
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_KEYPASSWD",
                                                                           0x272a,param_2[0x52]);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                          
                                                  "CURLOPT_PROXY_KEYPASSWD",0x2812,param_2[0x53]);
                                                  if (uVar7 == 0) {
                                                    if ((DAT_0042b4a8 & 0x30) == 0) {
LAB_0040a4e0:
                                                      if ((param_2[0x46] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                               "CURLOPT_CAINFO",
                                                                               0x2751), uVar7 == 0))
                                                      {
                                                        if ((param_2[0x47] == 0) ||
                                                           (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                                  
                                                  "CURLOPT_PROXY_CAINFO",0x2806), uVar7 == 0)) {
                                                    if (param_2[0x48] != 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_CAPATH",0x2771);
                                                      if (uVar7 == 4) {
                                                        FUN_00409224(param_2[0x94],
                                                                                                                                          
                                                  "ignoring %s, not supported by libcurl\n",pcVar11)
                                                  ;
                                                  }
                                                  else if (uVar7 != 0) {
                                                    uVar25 = 0;
                                                    goto LAB_004098c4;
                                                  }
                                                  }
                                                  if ((param_2[0x49] != 0) || (param_2[0x48] != 0))
                                                  {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                         "CURLOPT_PROXY_CAPATH",
                                                                         0x2807);
                                                    if (uVar7 == 4) {
                                                      if (param_2[0x49] != 0) {
                                                        FUN_00409224(param_2[0x94],
                                                                                                                                          
                                                  "ignoring --proxy-capath, not supported by libcurl\n"
                                                  );
                                                  }
                                                  }
                                                  else if (uVar7 != 0) {
                                                    uVar25 = 0;
                                                    goto LAB_004098c4;
                                                  }
                                                  }
                                                  if ((param_2[0x4a] == 0) ||
                                                     (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_CRLFILE",0x27b9)
                                                     , uVar7 == 0)) {
                                                    if (param_2[0x4b] == 0) {
                                                      if ((param_2[0x4a] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_PROXY_CRLFILE",0x2814), uVar7 == 0))
                                                  goto LAB_0040aee4;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                         "CURLOPT_PROXY_CRLFILE",
                                                                         0x2814);
                                                    if (uVar7 == 0) {
LAB_0040aee4:
                                                      if ((param_2[0x4c] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_PINNEDPUBLICKEY",0x27f6), uVar7 == 0)) {
                                                    if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 2 & 1) ==
                                                        0) {
LAB_0040aefc:
                                                      if ((*(char *)((long)param_2 + 0x472) == '\0')
                                                         || (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                                    
                                                  "CURLOPT_PATH_AS_IS",0xea,1), uVar7 == 0)) {
                                                    if (((DAT_0042b4a8 & 0x30) == 0) ||
                                                       (*(char *)((long)param_2 + 0x2e5) != '\0')) {
LAB_0040af38:
                                                      if (((*(char *)((long)param_2 + 0x1af) == '\0'
                                                           ) && (*(char *)(param_2 + 1) == '\0')) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                               "CURLOPT_FILETIME",
                                                                               0x45,1), uVar7 == 0))
                                                      {
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                             "CURLOPT_CRLF",0x1b,
                                                                             *(undefined1 *)
                                                                              (param_2 + 0x57));
                                                        if (uVar7 == 0) {
                                                          uVar7 = FUN_0040ed3c(uVar23,param_1,
                                                                               "CURLOPT_QUOTE",
                                                                               0x272c,param_2[0x60])
                                                          ;
                                                          if (uVar7 == 0) {
                                                            uVar7 = FUN_0040ed3c(uVar23,param_1,
                                                                                 "CURLOPT_POSTQUOTE"
                                                                                 ,0x2737,param_2[
                                                  0x61]);
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040ed3c(uVar23,param_1,
                                                                         "CURLOPT_PREQUOTE",0x276d,
                                                                         param_2[0x62]);
                                                    if (uVar7 == 0) {
                                                      if ((param_2[5] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                               "CURLOPT_COOKIE",
                                                                               0x2726), uVar7 == 0))
                                                      {
                                                        if ((param_2[7] == 0) ||
                                                           (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                                  
                                                  "CURLOPT_COOKIEFILE",0x272f), uVar7 == 0)) {
                                                    if ((param_2[6] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_COOKIEJAR",
                                                                             0x2762), uVar7 == 0)) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_COOKIESESSION",
                                                                           0x60,*(undefined1 *)
                                                                                 (param_2 + 9));
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                             "CURLOPT_TIMECONDITION"
                                                                             ,0x21,&
                                                  PTR_s_CURL_TIMECOND_IFMODSINCE_00419978,
                                                  *(undefined4 *)(param_2 + 0x67));
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_TIMEVALUE_LARGE",
                                                                         0x763e,param_2[0x68]);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_CUSTOMREQUEST",
                                                                           0x2734,param_2[0x58]);
                                                      if (uVar7 == 0) {
                                                        FUN_00408e7c(param_2,*(undefined4 *)
                                                                              (param_2 + 0x71),
                                                                     param_2[0x58]);
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                             "CURLOPT_STDERR",0x2735
                                                                             ,*(undefined8 *)
                                                                               (param_1 + 0x10));
                                                        if (uVar7 == 0) {
                                                          uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                               "CURLOPT_INTERFACE",
                                                                               0x274e,param_2[0x1b])
                                                          ;
                                                          if (uVar7 == 0) {
                                                            uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                 "CURLOPT_KRBLEVEL",
                                                                                 0x274f,param_2[0x59
                                                  ]);
                                                  if (uVar7 == 0) {
                                                    FUN_00403de0(local_1c8,param_2);
                                                    if (((*(int *)(param_1 + 0x3c) == 1) &&
                                                        (*(char *)(param_1 + 0xd) == '\0')) &&
                                                       (*(char *)(param_1 + 0xc) == '\0')) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                      
                                                  "CURLOPT_XFERINFOFUNCTION",0x4efb,FUN_00403b2c);
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_XFERINFODATA",
                                                                         0x2749,local_1c8);
                                                    if (uVar7 == 0) goto LAB_0040b5e0;
                                                    uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
LAB_0040b5e0:
                                                    if ((param_2[0x22] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_DNS_SERVERS",
                                                                             0x27e3), uVar7 == 0)) {
                                                      if ((param_2[0x23] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_DNS_INTERFACE",0x27ed), uVar7 == 0)) {
                                                    if ((param_2[0x24] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_DNS_LOCAL_IP4"
                                                                             ,0x27ee), uVar7 == 0))
                                                    {
                                                      if ((param_2[0x25] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_DNS_LOCAL_IP6",0x27ef), uVar7 == 0)) {
                                                    uVar7 = FUN_0040ed3c(uVar23,param_1,
                                                                         "CURLOPT_TELNETOPTIONS",
                                                                         0x2756,param_2[0x6e]);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_RANDOM_FILE",
                                                                           0x275c,param_2[2]);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_EGDSOCKET",
                                                                             0x275d,param_2[3]);
                                                        if (uVar7 == 0) {
                                                          uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                              
                                                  "CURLOPT_CONNECTTIMEOUT_MS",0x9c,
                                                  (long)((double)param_2[0x16] * 1000.0));
                                                  if (uVar7 == 0) {
                                                    if ((param_2[0x3d] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_DOH_URL",
                                                                             0x2827), uVar7 == 0)) {
                                                      if ((param_2[0x3e] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_SSL_CIPHER_LIST",0x2763), uVar7 == 0)) {
                                                    if ((param_2[0x3f] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                          
                                                  "CURLOPT_PROXY_SSL_CIPHER_LIST",0x2813),
                                                  uVar7 == 0)) {
                                                    if ((param_2[0x40] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_TLS13_CIPHERS"
                                                                             ,0x2824), uVar7 == 0))
                                                    {
                                                      if ((param_2[0x41] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_PROXY_TLS13_CIPHERS",0x2825), uVar7 == 0)
                                                  ) {
                                                    if ((*(char *)((long)param_2 + 0x5a) == '\0') ||
                                                       (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                             "CURLOPT_FTP_USE_EPSV",
                                                                             0x55,0), uVar7 == 0)) {
                                                      if ((*(char *)((long)param_2 + 0x5b) == '\0')
                                                         || (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                                    
                                                  "CURLOPT_FTP_USE_EPRT",0x6a,0), uVar7 == 0)) {
                                                    if (*(int *)(param_1 + 0x34) == 0) {
LAB_0040b7b0:
                                                      if ((param_2[0x56] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                               "CURLOPT_SSLENGINE",
                                                                               0x2769), uVar7 == 0))
                                                      {
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_FTP_CREATE_MISSING_DIRS",0x6e,
                                                  (ulong)(*(char *)((long)param_2 + 0x2ea) != '\0')
                                                  << 1);
                                                  if (uVar7 == 0) {
                                                    if ((param_2[0x18] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_MAXFILESIZE_LARGE",0x75a5), uVar7 == 0))
                                                  {
                                                    if (param_2[0x66] == 4) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_IPRESOLVE",0x71,
                                                                           1);
                                                      if (uVar7 == 0) goto LAB_0040b828;
                                                      uVar25 = 0;
                                                    }
                                                    else if (param_2[0x66] == 6) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_IPRESOLVE",0x71,
                                                                           2);
                                                      if (uVar7 == 0) goto LAB_0040b828;
                                                      uVar25 = 0;
                                                    }
                                                    else {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_IPRESOLVE",0x71,
                                                                           0);
                                                      if (uVar7 == 0) {
LAB_0040b828:
                                                        if (*(char *)((long)param_2 + 0x3a1) == '\0'
                                                           ) {
                                                          if (*(char *)(param_2 + 0x74) == '\0') {
                                                            if ((*(char *)((long)param_2 + 0x3a2) ==
                                                                 '\0') ||
                                                               (uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                                                                                                                          
                                                  "CURLOPT_USE_SSL",0x77,
                                                  &PTR_s_CURLUSESSL_NONE_004198e8,2), uVar7 == 0))
                                                  goto LAB_0040b85c;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                         "CURLOPT_USE_SSL",0x77,
                                                                         &
                                                  PTR_s_CURLUSESSL_NONE_004198e8,1);
                                                  if (uVar7 == 0) {
LAB_0040b85c:
                                                    if ((*(char *)((long)param_2 + 0x3a3) == '\0')
                                                       || (uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                                                                                                                
                                                  "CURLOPT_FTP_SSL_CCC",0x9a,
                                                  &PTR_s_CURLFTPSSL_CCC_NONE_00419938,
                                                  (long)*(int *)((long)param_2 + 0x3a4)), uVar7 == 0
                                                  )) {
                                                    if ((*(int *)(param_2 + 0x76) == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                          
                                                  "CURLOPT_SOCKS5_GSSAPI_NEC",0xb4), uVar7 == 0)) {
                                                    if ((param_2[0x77] == 0) ||
                                                       (uVar7 = FUN_0040eba4(uVar23,param_1,
                                                                             "CURLOPT_SOCKS5_AUTH",
                                                                             0x10b,&
                                                  PTR_s_CURLAUTH_ANY_00419ab8), uVar7 == 0)) {
                                                    if ((param_2[0x78] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                          
                                                  "CURLOPT_PROXY_SERVICE_NAME",0x27fb), uVar7 == 0))
                                                  {
                                                    if ((param_2[0x79] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_SERVICE_NAME",
                                                                             0x27fc), uVar7 == 0)) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_FTP_ACCOUNT",
                                                                           0x2796,param_2[0x7f]);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_IGNORE_CONTENT_LENGTH",0x88,
                                                  *(undefined1 *)((long)param_2 + 0x419));
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_FTP_SKIP_PASV_IP",
                                                                         0x89,*(undefined1 *)
                                                                               ((long)param_2 +
                                                                               0x2eb));
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_FTP_FILEMETHOD",
                                                                           0x8a,(long)*(int *)(
                                                  param_2 + 0x81));
                                                  if (uVar7 == 0) {
                                                    if (param_2[0x1c] == 0) {
LAB_0040b9a4:
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                      
                                                  "CURLOPT_FTP_ALTERNATIVE_TO_USER",0x27a3,
                                                  param_2[0x80]);
                                                  if (uVar7 == 0) {
                                                    if ((*(char *)((long)param_2 + 0x41a) == '\0')
                                                       || (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                                
                                                  "CURLOPT_SSL_SESSIONID_CACHE",0x96,0), uVar7 == 0)
                                                  ) {
                                                    if (*(char *)((long)param_2 + 0x41b) == '\0') {
LAB_0040ba2c:
                                                      if (*(char *)((long)param_2 + 0x41f) == '\0')
                                                      {
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                             "CURLOPT_TCP_KEEPALIVE"
                                                                             ,0xd5,1);
                                                        if (uVar7 == 0) {
                                                          if (param_2[0x84] == 0) {
LAB_0040ba64:
                                                            if ((param_2[0x82] == 0) ||
                                                               (uVar7 = FUN_0040edb4(uVar23,0,
                                                  param_1,"CURLOPT_TFTP_BLKSIZE",0xb2), uVar7 == 0))
                                                  {
                                                    if ((param_2[0x32] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_MAIL_FROM",
                                                                             0x27ca), uVar7 == 0)) {
                                                      if ((param_2[0x33] == 0) ||
                                                         (uVar7 = FUN_0040ed3c(uVar23,param_1,
                                                                               "CURLOPT_MAIL_RCPT",
                                                                               0x27cb), uVar7 == 0))
                                                      {
                                                        if ((*(char *)((long)param_2 + 0x5c) == '\0'
                                                            ) || (uVar7 = FUN_0040edb4(uVar23,0,
                                                  param_1,"CURLOPT_FTP_USE_PRET",0xbc,1), uVar7 == 0
                                                  )) {
                                                    if ((*(char *)(param_2 + 0xd) == '\0') ||
                                                       (uVar7 = FUN_0040ea90(uVar23,param_1,
                                                                             "CURLOPT_PROTOCOLS",
                                                                             0xb5,&
                                                  PTR_s_CURLPROTO_ALL_004196f8,param_2[0xc]),
                                                  uVar7 == 0)) {
                                                    if ((*(char *)(param_2 + 0xf) == '\0') ||
                                                       (uVar7 = FUN_0040ea90(uVar23,param_1,
                                                                                                                                                          
                                                  "CURLOPT_REDIR_PROTOCOLS",0xb6,
                                                  &PTR_s_CURLPROTO_ALL_004196f8,param_2[0xe]),
                                                  uVar7 == 0)) {
                                                    if ((*(char *)(param_2 + 0x85) == '\0') ||
                                                       ((*(uint *)(plVar24 + 4) >> 2 & 1) == 0)) {
                                                      local_230 = (ulong)local_230._1_7_ << 8;
                                                    }
                                                    else {
                                                      local_230 = CONCAT71(local_230._1_7_,1);
                                                    }
                                                    local_240 = &local_1f8;
                                                    local_238 = &local_228;
                                                    local_250 = param_1;
                                                    puStack_248 = param_2;
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_HEADERFUNCTION",
                                                                         0x4e6f,FUN_0040376c);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_HEADERDATA",
                                                                           0x272d,&local_250);
                                                      if (uVar7 == 0) {
                                                        if ((param_2[0x6f] == 0) ||
                                                           (uVar7 = FUN_0040ed3c(uVar23,param_1,
                                                                                 "CURLOPT_RESOLVE",
                                                                                 0x27db), uVar7 == 0
                                                           )) {
                                                          if ((param_2[0x70] == 0) ||
                                                             (uVar7 = FUN_0040ed3c(uVar23,param_1,
                                                                                                                                                                      
                                                  "CURLOPT_CONNECT_TO",0x2803), uVar7 == 0)) {
                                                    if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 0xe & 1)
                                                        == 0) {
LAB_0040c13c:
                                                      if ((param_2[0x87] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_GSSAPI_DELEGATION",0xd2), uVar7 == 0)) {
                                                    bVar22 = *(byte *)(param_2 + 0x88) |
                                                             (*(char *)((long)param_2 + 0x442) !=
                                                             '\0') << 1;
                                                    if ((bVar22 == 0) ||
                                                       (uVar7 = FUN_0040eba4(uVar23,param_1,
                                                                             "CURLOPT_SSL_OPTIONS",
                                                                             0xd8,&
                                                  PTR_s_CURLSSLOPT_ALLOW_BEAST_004198b8,bVar22),
                                                  uVar7 == 0)) {
                                                    if ((*(char *)((long)param_2 + 0x441) == '\0')
                                                       || (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                                
                                                  "CURLOPT_PROXY_SSL_OPTIONS",0x105,1), uVar7 == 0))
                                                  {
                                                    if ((param_2[0x34] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_MAIL_AUTH",
                                                                             0x27e9), uVar7 == 0)) {
                                                      if ((*(char *)(param_2 + 0x35) == '\0') ||
                                                         (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                               "CURLOPT_SASL_IR",
                                                                               0xda,1), uVar7 == 0))
                                                      {
                                                        if ((*(char *)(param_2 + 0x8c) == '\0') ||
                                                           (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                                  
                                                  "CURLOPT_SSL_ENABLE_NPN",0xe1,0), uVar7 == 0)) {
                                                    if ((*(char *)((long)param_2 + 0x461) == '\0')
                                                       || (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                                
                                                  "CURLOPT_SSL_ENABLE_ALPN",0xe2,0), uVar7 == 0)) {
                                                    if (param_2[0x8d] == 0) {
LAB_0040c27c:
                                                      if ((param_2[0x10] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_DEFAULT_PROTOCOL",0x27fe), uVar7 == 0)) {
                                                    if (((double)param_2[0x8f] <= 0.0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                          
                                                  "CURLOPT_EXPECT_100_TIMEOUT_MS",0xe3,
                                                  (long)((double)param_2[0x8f] * 1000.0)),
                                                  uVar7 == 0)) {
                                                    if ((*(char *)(param_2 + 0x83) == '\0') ||
                                                       (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_TFTP_NO_OPTIONS",0xf2,1), uVar7 == 0)) {
                                                    if ((param_2[0x92] == 200) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_HAPPY_EYEBALLS_TIMEOUT_MS",0x10f),
                                                  uVar7 == 0)) {
                                                    if ((*(char *)(param_2 + 0x93) == '\0') ||
                                                       (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_HAPROXYPROTOCOL",0x112,1), uVar7 == 0)) {
                                                    if ((*(char *)((long)param_2 + 0x499) == '\0')
                                                       || (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                                
                                                  "CURLOPT_DISALLOW_USERNAME_IN_URL",0x116,1),
                                                  uVar7 == 0)) {
                                                    lVar27 = param_2[0x7b];
                                                    lVar26 = param_2[0x7d] * 1000;
                                                    if (param_2[0x7d] == 0) {
                                                      lVar26 = 1000;
                                                    }
                                                    auVar29 = FUN_0040fd80();
                                                    if ((*(long *)(param_1 + 0x40) == 0) ||
                                                       (uVar7 = FUN_004048e4(), uVar7 == 0)) {
LAB_0040c3b0:
                                                      do {
                                                        uVar7 = curl_easy_perform(uVar23);
                                                        if ((uVar7 == 0) &&
                                                           ((local_1e8 == (FILE *)0x0 &&
                                                            (local_1d8 == 0)))) {
                                                          local_258 = 0;
                                                          curl_easy_getinfo(uVar23,0x200023,
                                                                            &local_258);
                                                          if (local_258 == 0) {
                                                            cVar6 = FUN_00403f74(&local_1f8);
                                                            uVar7 = 0;
                                                            if (cVar6 == '\0') {
                                                              uVar7 = 0x17;
                                                            }
                                                          }
                                                        }
                                                        if ((((local_1f0._1_1_ != '\0') &&
                                                             (local_1e8 != (FILE *)0x0)) &&
                                                            (*(char *)(param_1 + 0xc) == '\0')) &&
                                                           (local_1f8 != (char *)0x0)) {
                                                          curl_mprintf(
                                                  "curl: Saved to filename \'%s\'\n");
                                                  }
                                                  if (lVar27 == 0) {
LAB_0040c7ac:
                                                    pcVar14 = local_268;
                                                    if (local_2a4 == 0) goto LAB_0040c90c;
                                                    if (uVar7 == 0) {
                                                      local_258 = 0;
                                                      curl_easy_getinfo(uVar23,0x100001,&local_258);
                                                      if (((local_258 == 0) ||
                                                          (iVar9 = curl_strnequal(local_258,
                                                                                  &DAT_00417c09,4),
                                                          iVar9 == 0)) ||
                                                         (curl_easy_getinfo(uVar23,0x200002,
                                                                            &local_260),
                                                         local_260 == (char *)0xc8 ||
                                                         local_260 == (char *)0xce))
                                                      goto LAB_0040c90c;
                                                      pcVar15 = 
                                                  "Metalink: fetching (%s) from (%s) FAILED (HTTP status code %ld)\n"
                                                  ;
                                                  uVar20 = local_2d0[1];
                                                  uVar21 = *(undefined8 *)(param_1 + 0x10);
                                                  pcVar14 = local_268;
                                                  pcVar16 = local_260;
                                                  }
                                                  else {
                                                    uVar21 = *(undefined8 *)(param_1 + 0x10);
                                                    uVar20 = local_2d0[1];
                                                    if (local_100[0] == '\0') {
                                                      pcVar16 = (char *)curl_easy_strerror(uVar7);
                                                    }
                                                    else {
                                                      pcVar16 = local_100;
                                                    }
                                                    pcVar15 = 
                                                  "Metalink: fetching (%s) from (%s) FAILED (%s)\n";
                                                  }
                                                  curl_mfprintf(uVar21,pcVar15,uVar20,pcVar14,
                                                                pcVar16);
                                                  uVar25 = local_2a4;
LAB_0040c834:
                                                  if (((uVar25 ^ 1) & local_2a4) != 0) {
                                                    curl_mfprintf(*(undefined8 *)(param_1 + 0x10),
                                                                                                                                    
                                                  "Metalink: fetching (%s) from (%s) OK\n",
                                                  local_2d0[1],local_268);
                                                  }
                                                  if ((*(int *)(param_1 + 0x3c) == 1) &&
                                                     (local_1c8[0] != 0)) {
                                                    fputc(10,local_1a0);
                                                  }
                                                  if (param_2[0x5f] != 0) {
                                                    FUN_0040fde4(uVar23,&local_1f8);
                                                  }
                                                  goto LAB_004098c4;
                                                  }
                                                  if (param_2[0x7e] != 0) {
                                                    auVar30 = FUN_0040fd80();
                                                    lVar18 = FUN_0040fdcc(auVar30._0_8_,
                                                                          auVar30._8_8_,
                                                                          auVar29._0_8_,
                                                                          auVar29._8_8_);
                                                    if (param_2[0x7e] * 1000 <= lVar18)
                                                    goto LAB_0040c7ac;
                                                  }
                                                  if (1 < uVar7 - 5 && (uVar7 & 0xffffffef) != 0xc)
                                                  {
                                                    if ((*(char *)(param_2 + 0x7c) == '\0') ||
                                                       (uVar7 != 7)) {
                                                      if ((uVar7 == 0) ||
                                                         ((*(char *)((long)param_2 + 0x1ad) != '\0'
                                                          && (uVar7 == 0x16)))) {
                                                        local_258 = 0;
                                                        curl_easy_getinfo(uVar23,0x100001,&local_258
                                                                         );
                                                        if ((local_258 != 0) &&
                                                           (iVar9 = curl_strnequal(&DAT_00417c09,
                                                                                   local_258,4),
                                                           iVar9 != 0)) {
                                                          curl_easy_getinfo(uVar23,0x200002,
                                                                            &local_260);
                                                          if (local_260 == (char *)0x1f4) {
LAB_0040c920:
                                                            lVar18 = 3;
                                                            goto LAB_0040c480;
                                                          }
                                                          if ((long)local_260 < 0x1f5) {
                                                            if (local_260 == (char *)0x198)
                                                            goto LAB_0040c920;
                                                          }
                                                          else if (local_260 + -0x1f6 < (char *)0x3)
                                                          goto LAB_0040c920;
                                                        }
                                                      }
                                                      else {
                                                        curl_easy_getinfo(uVar23,0x200002,&local_260
                                                                         );
                                                        curl_easy_getinfo(uVar23,0x200030,&local_258
                                                                         );
                                                        if ((local_258 == 4 || local_258 == 8) &&
                                                           (local_260 + -400 < (char *)0x64)) {
                                                          lVar18 = 4;
                                                          goto LAB_0040c480;
                                                        }
                                                      }
                                                    }
                                                    else {
                                                      curl_easy_getinfo(uVar23,0x200019,&local_258);
                                                      if (local_258 == 0x6f) {
                                                        lVar18 = 2;
                                                        goto LAB_0040c480;
                                                      }
                                                    }
LAB_0040c90c:
                                                    uVar25 = 0;
                                                    goto LAB_0040c834;
                                                  }
                                                  lVar18 = 1;
LAB_0040c480:
                                                  lVar28 = lVar27 + -1;
                                                  FUN_00409224(param_2[0x94],
                                                                                                                              
                                                  "Transient problem: %s Will retry in %ld seconds. %ld retries left.\n"
                                                  ,*(undefined8 *)(&UNK_00417d40 + lVar18 * 8),
                                                  lVar26 / 1000,lVar27);
                                                  FUN_0040f01c(lVar26);
                                                  if ((param_2[0x7d] == 0) &&
                                                     (lVar26 = lVar26 * 2, 600000 < lVar26)) {
                                                    lVar26 = 600000;
                                                  }
                                                  lVar27 = lVar28;
                                                  } while (((local_1d8 == 0) ||
                                                           (local_1f8 == (char *)0x0)) ||
                                                          (local_1e8 == (FILE *)0x0));
                                                  if (*(char *)(param_1 + 0xc) == '\0') {
                                                    curl_mfprintf(*(undefined8 *)(param_1 + 0x10),
                                                                  "Throwing away %ld bytes\n");
                                                  }
                                                  fflush(local_1e8);
                                                  iVar9 = fileno(local_1e8);
                                                  iVar9 = ftruncate64(iVar9,local_1d0);
                                                  if (iVar9 != 0) {
                                                    if (*(char *)(param_1 + 0xc) != '\0')
                                                    goto LAB_00409aa8;
                                                    pcVar14 = "failed to truncate, exiting\n";
                                                    goto LAB_0040c52c;
                                                  }
                                                  iVar9 = fseek(local_1e8,0,2);
                                                  if (iVar9 == 0) {
                                                    local_1d8 = 0;
                                                    goto LAB_0040c3b0;
                                                  }
                                                  if (*(char *)(param_1 + 0xc) == '\0') {
                                                    pcVar14 = 
                                                  "failed seeking to end of file, exiting\n";
LAB_0040c52c:
                                                  curl_mfprintf(*(undefined8 *)(param_1 + 0x10),
                                                                pcVar14);
                                                  }
                                                  goto LAB_00409aa8;
                                                  }
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else if (*(char *)(param_2 + 0x8e) == '\0') {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                         "CURLOPT_UNIX_SOCKET_PATH",
                                                                         0x27f7);
                                                    if (uVar7 == 0) goto LAB_0040c27c;
                                                    uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                  
                                                  "CURLOPT_ABSTRACT_UNIX_SOCKET",0x2818);
                                                  if (uVar7 == 0) goto LAB_0040c27c;
                                                  uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else if ((param_2[0x28] == 0) ||
                                                          (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                                
                                                  "CURLOPT_TLSAUTH_USERNAME",0x27dc), uVar7 == 0)) {
                                                    if ((param_2[0x29] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                          
                                                  "CURLOPT_TLSAUTH_PASSWORD",0x27dd), uVar7 == 0)) {
                                                    if ((param_2[0x2a] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_TLSAUTH_TYPE",
                                                                             0x27de), uVar7 == 0)) {
                                                      if ((param_2[0x2b] == 0) ||
                                                         (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_PROXY_TLSAUTH_USERNAME",0x280b),
                                                  uVar7 == 0)) {
                                                    if ((param_2[0x2c] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                          
                                                  "CURLOPT_PROXY_TLSAUTH_PASSWORD",0x280c),
                                                  uVar7 == 0)) {
                                                    if ((param_2[0x2d] == 0) ||
                                                       (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                          
                                                  "CURLOPT_PROXY_TLSAUTH_TYPE",0x280d), uVar7 == 0))
                                                  goto LAB_0040c13c;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_TCP_KEEPIDLE",0xd6
                                                                        );
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_TCP_KEEPINTVL",
                                                                           0xd7,param_2[0x84]);
                                                      if (uVar7 == 0) goto LAB_0040ba64;
                                                      uVar25 = 0;
                                                    }
                                                    else {
                                                      uVar25 = 0;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_TCP_KEEPALIVE",
                                                                         0xd5,0);
                                                    if (uVar7 == 0) goto LAB_0040ba64;
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                  
                                                  "CURLOPT_HTTP_CONTENT_DECODING",0x9e,0);
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                  
                                                  "CURLOPT_HTTP_TRANSFER_DECODING",0x9d,0);
                                                  if (uVar7 == 0) goto LAB_0040ba2c;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_LOCALPORT",0x8b);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_LOCALPORTRANGE",
                                                                           0x8c,param_2[0x1d]);
                                                      if (uVar7 == 0) goto LAB_0040b9a4;
                                                      uVar25 = 0;
                                                    }
                                                    else {
                                                      uVar25 = 0;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                         "CURLOPT_USE_SSL",0x77,
                                                                         &
                                                  PTR_s_CURLUSESSL_NONE_004198e8,3);
                                                  if (uVar7 == 0) goto LAB_0040b85c;
                                                  uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_DEBUGFUNCTION",
                                                                         0x4e7e,FUN_00403210);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_DEBUGDATA",
                                                                           0x276f,param_2);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                             "CURLOPT_VERBOSE",0x29,
                                                                             1);
                                                        if (uVar7 == 0) goto LAB_0040b7b0;
                                                        uVar25 = 0;
                                                      }
                                                      else {
                                                        uVar25 = 0;
                                                      }
                                                    }
                                                    else {
                                                      uVar25 = 0;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    __ptr = (void *)FUN_00408f5c();
                                                    if (__ptr == (void *)0x0) {
                                                      uVar25 = 0;
                                                      uVar7 = 0x1b;
                                                    }
                                                    else {
                                                      lVar26 = curl_maprintf("%s/%sssh/known_hosts",
                                                                             __ptr,".");
                                                      if (lVar26 == 0) {
                                                        uVar7 = 0x1b;
                                                      }
                                                      else {
                                                        uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                          
                                                  "CURLOPT_SSH_KNOWNHOSTS",0x27c7,lVar26);
                                                  curl_free(lVar26);
                                                  if (uVar7 == 0x30) {
                                                    uVar7 = 0;
                                                  }
                                                  }
                                                  free(__ptr);
                                                  if (uVar7 == 0) goto LAB_0040af38;
                                                  uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    if (((param_2[0x42] != 0) &&
                                                        (param_2[0x44] == 0)) &&
                                                       (cVar6 = FUN_00402e7c(), cVar6 != '\0')) {
                                                      pcVar14 = strdup("ENG");
                                                      param_2[0x44] = pcVar14;
                                                    }
                                                    if (((param_2[0x4e] != 0) &&
                                                        (param_2[0x50] == 0)) &&
                                                       (cVar6 = FUN_00402e7c(), cVar6 != '\0')) {
                                                      pcVar14 = strdup("ENG");
                                                      param_2[0x50] = pcVar14;
                                                    }
                                                    if (((param_2[0x43] != 0) &&
                                                        (param_2[0x45] == 0)) &&
                                                       (cVar6 = FUN_00402e7c(), cVar6 != '\0')) {
                                                      pcVar14 = strdup("ENG");
                                                      param_2[0x45] = pcVar14;
                                                    }
                                                    if (((param_2[0x4f] != 0) &&
                                                        (param_2[0x51] == 0)) &&
                                                       (cVar6 = FUN_00402e7c(), cVar6 != '\0')) {
                                                      pcVar14 = strdup("ENG");
                                                      param_2[0x51] = pcVar14;
                                                    }
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                         "CURLOPT_SSLCERT",0x2729,
                                                                         param_2[0x42]);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_PROXY_SSLCERT",
                                                                           0x280e,param_2[0x43]);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_SSLCERTTYPE",
                                                                             0x2766,param_2[0x44]);
                                                        if (uVar7 == 0) {
                                                          uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_PROXY_SSLCERTTYPE",0x280f,param_2[0x45]);
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                         "CURLOPT_SSLKEY",0x2767,
                                                                         param_2[0x4e]);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_PROXY_SSLKEY",
                                                                           0x2810,param_2[0x4f]);
                                                      if (uVar7 == 0) {
                                                        uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                             "CURLOPT_SSLKEYTYPE",
                                                                             0x2768,param_2[0x50]);
                                                        if (uVar7 == 0) {
                                                          uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                              
                                                  "CURLOPT_PROXY_SSLKEYTYPE",0x2811,param_2[0x51]);
                                                  if (uVar7 == 0) {
                                                    if (*(char *)((long)param_2 + 0x2e5) == '\0') {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_SSL_VERIFYPEER",
                                                                           0x40,1);
                                                      if (uVar7 == 0) {
LAB_0040b1e4:
                                                        if (*(char *)((long)param_2 + 0x2e6) == '\0'
                                                           ) {
                                                          uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                              
                                                  "CURLOPT_PROXY_SSL_VERIFYPEER",0xf8,1);
                                                  if (uVar7 == 0) {
LAB_0040b294:
                                                    if ((*(char *)(param_2 + 0x5d) == '\0') ||
                                                       (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_SSL_VERIFYSTATUS",0xe8,1), uVar7 == 0)) {
                                                    if ((*(char *)((long)param_2 + 0x471) == '\0')
                                                       || (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                                
                                                  "CURLOPT_SSL_FALSESTART",0xe9,1), uVar7 == 0)) {
                                                    uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                         "CURLOPT_SSLVERSION",0x20,
                                                                         &
                                                  PTR_s_CURL_SSLVERSION_DEFAULT_004199c8,
                                                  param_2[99] | param_2[100]);
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                         "CURLOPT_PROXY_SSLVERSION",
                                                                         0xfa,&
                                                  PTR_s_CURL_SSLVERSION_DEFAULT_004199c8,
                                                  param_2[0x65]);
                                                  if (uVar7 == 0) goto LAB_0040aefc;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                  
                                                  "CURLOPT_PROXY_SSL_VERIFYPEER",0xf8,0);
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                  
                                                  "CURLOPT_PROXY_SSL_VERIFYHOST",0xf9,0);
                                                  if (uVar7 == 0) goto LAB_0040b294;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_SSL_VERIFYPEER",
                                                                         0x40,0);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_SSL_VERIFYHOST",
                                                                           0x51,0);
                                                      if (uVar7 == 0) goto LAB_0040b1e4;
                                                      uVar25 = 0;
                                                    }
                                                    else {
                                                      uVar25 = 0;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                  
                                                  "CURLOPT_SSH_PRIVATE_KEYFILE",0x27a9,param_2[0x4e]
                                                  );
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                  
                                                  "CURLOPT_SSH_PUBLIC_KEYFILE",0x27a8,param_2[0x54])
                                                  ;
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                  
                                                  "CURLOPT_SSH_HOST_PUBLIC_KEY_MD5",0x27b2,
                                                  param_2[0x55]);
                                                  if (uVar7 == 0) {
                                                    if ((*(char *)(param_2 + 0x91) == '\0') ||
                                                       (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_SSH_COMPRESSION",0x10c,1), uVar7 == 0))
                                                  goto LAB_0040a4e0;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_FOLLOWLOCATION",
                                                                         0x34,*(undefined1 *)
                                                                               ((long)param_2 +
                                                                               0x1b1));
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                      
                                                  "CURLOPT_UNRESTRICTED_AUTH",0x69,
                                                  *(undefined1 *)((long)param_2 + 0x1b2));
                                                  if (uVar7 == 0) {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_AUTOREFERER",0x3a,
                                                                         *(undefined1 *)
                                                                          ((long)param_2 + 0x1ac));
                                                    if (uVar7 == 0) {
                                                      if (param_2[0x6a] == 0) {
LAB_0040ab3c:
                                                        uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                             "CURLOPT_MAXREDIRS",
                                                                             0x44,param_2[0x17]);
                                                        if (uVar7 == 0) {
                                                          if (param_2[0x5b] == 0) {
                                                            if (((*(uint *)(DAT_0042b4a0 + 0x20) >>
                                                                  0x10 & 1) == 0) ||
                                                               (uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                                                                                                                          
                                                  "CURLOPT_HTTP_VERSION",0x54,
                                                  &PTR_s_CURL_HTTP_VERSION_NONE_00419a58,4),
                                                  uVar7 == 0)) goto LAB_0040ab94;
                                                  uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                         "CURLOPT_HTTP_VERSION",0x54
                                                                         ,&
                                                  PTR_s_CURL_HTTP_VERSION_NONE_00419a58);
                                                  if (uVar7 == 0) {
LAB_0040ab94:
                                                    bVar22 = *(byte *)((long)param_2 + 0x41c);
                                                    if (*(char *)((long)param_2 + 0x41d) != '\0') {
                                                      bVar22 = bVar22 | 2;
                                                    }
                                                    if (*(char *)((long)param_2 + 0x41e) != '\0') {
                                                      bVar22 = bVar22 | 4;
                                                    }
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_POSTREDIR",0xa1,
                                                                         bVar22);
                                                    if (uVar7 == 0) {
                                                      if ((*(char *)((long)param_2 + 0x49) == '\0')
                                                         || (uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                                                                                                                    
                                                  "CURLOPT_ACCEPT_ENCODING",0x2776,&DAT_00412e8e),
                                                  uVar7 == 0)) {
                                                    if ((*(char *)((long)param_2 + 0x4a) == '\0') ||
                                                       (uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                                                                                                          
                                                  "CURLOPT_TRANSFER_ENCODING",0xcf,1), uVar7 == 0))
                                                  {
                                                    uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                         "CURLOPT_HTTP09_ALLOWED",
                                                                         0x11d,*(undefined1 *)
                                                                                (param_2 + 0x5c));
                                                    if (uVar7 == 0) goto LAB_0040a390;
                                                    uVar25 = 0;
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040ed3c(uVar23,param_1,
                                                                         "CURLOPT_PROXYHEADER",
                                                                         0x27f4);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,0,param_1,
                                                                           "CURLOPT_HEADEROPT",0xe5,
                                                                           1);
                                                      if (uVar7 == 0) goto LAB_0040ab3c;
                                                      uVar25 = 0;
                                                    }
                                                    else {
                                                      uVar25 = 0;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                         "CURLOPT_REFERER",0x2720,
                                                                         param_2[0x14]);
                                                    if (uVar7 == 0) {
                                                      uVar7 = FUN_0040edb4(uVar23,1,param_1,
                                                                           "CURLOPT_USERAGENT",
                                                                           0x2722,param_2[4]);
                                                      if (uVar7 == 0) goto LAB_0040a388;
                                                      uVar25 = 0;
                                                    }
                                                    else {
                                                      uVar25 = 0;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040e9f0(uVar23,param_1,
                                                                         "CURLOPT_NETRC",0x33,
                                                                         &
                                                  PTR_s_CURL_NETRC_IGNORED_00419878,1);
                                                  if (uVar7 == 0) goto LAB_0040a204;
                                                  uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040eba4(uVar23,param_1,
                                                                         "CURLOPT_PROXYAUTH",0x6f,
                                                                         &
                                                  PTR_s_CURLAUTH_ANY_00419ab8,8);
                                                  if (uVar7 == 0) goto LAB_0040a0b0;
                                                  uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040eba4(uVar23,param_1,
                                                                         "CURLOPT_PROXYAUTH",0x6f,
                                                                         &
                                                  PTR_s_CURLAUTH_ANY_00419ab8,4);
                                                  if (uVar7 == 0) goto LAB_0040a0b0;
                                                  uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar7 = FUN_0040eba4(uVar23,param_1,
                                                                         "CURLOPT_PROXYAUTH",0x6f,
                                                                         &
                                                  PTR_s_CURLAUTH_ANY_00419ab8,0xffffffffffffffef);
                                                  if (uVar7 == 0) goto LAB_0040a0b0;
                                                  uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar25 = 0;
                                                  }
                                                }
                                                else {
                                                  uVar25 = 0;
                                                }
                                              }
                                              else {
                                                uVar25 = 0;
                                              }
                                            }
                                            else {
                                              uVar25 = 0;
                                            }
                                          }
                                          else {
                                            uVar25 = 0;
                                          }
                                        }
                                        else {
                                          uVar25 = 0;
                                        }
                                      }
                                      else {
                                        uVar25 = 0;
                                      }
                                    }
                                    else {
                                      uVar25 = 0;
                                    }
                                  }
                                  else {
                                    uVar25 = 0;
                                  }
                                }
                                else {
                                  uVar25 = 0;
                                }
                              }
                            }
                            else {
                              uVar25 = 0;
                            }
                          }
                          else {
                            uVar25 = 0;
                          }
                        }
                        else {
                          uVar25 = 0;
                        }
                      }
                      else {
                        uVar25 = 0;
                      }
                    }
                    else {
                      uVar25 = 0;
                    }
                  }
                  else {
                    uVar25 = 0;
                  }
                }
                else {
                  uVar25 = 0;
                }
              }
              else {
                uVar25 = 0;
              }
              goto LAB_004098c4;
            }
            if (local_2a4 == 0) {
LAB_004099ec:
              if (*(char *)((long)param_2 + 0x443) != '\0') goto LAB_00409958;
            }
            pcVar14 = local_270;
            if (local_270 == (char *)0x0) {
              uVar7 = FUN_0040d33c(&local_270,local_268);
              if (uVar7 != 0) {
                uVar25 = 0;
                bVar4 = false;
                iVar8 = 0;
                goto LAB_004098c4;
              }
              if ((*local_270 != '\0') || (*(char *)(param_2 + 0x85) != '\0')) goto LAB_00409a3c;
              FUN_004092a4(*(undefined8 *)(param_1 + 0x10),"Remote file name has no length!\n");
              iVar8 = 0;
              bVar4 = false;
LAB_00409aa8:
              uVar25 = 0;
              uVar7 = 0x17;
            }
            else {
LAB_0040cf28:
              if (local_280 == 0) {
LAB_00409a3c:
                if ((*(char *)((long)param_2 + 0x2e9) != '\0') || (local_2a4 != 0)) {
                  uVar7 = FUN_004045a8(local_270,*(undefined8 *)(param_1 + 0x10));
                  if (uVar7 == 0x17) goto LAB_0040cf5c;
                  if (uVar7 != 0) {
                    uVar25 = 0;
                    bVar4 = false;
                    iVar8 = 0;
                    goto LAB_004098c4;
                  }
                }
                if (*(char *)((long)param_2 + 0x59) != '\0') {
                  iVar8 = FUN_00410720(local_270,&local_180);
                  if (iVar8 == 0) {
                    param_2[0x11] = local_150;
                  }
                  else {
                    param_2[0x11] = 0;
                  }
                }
                if (param_2[0x11] == 0) {
                  local_1e8 = (FILE *)0x0;
                }
                else {
                  pFVar13 = fopen64(local_270,"ab");
                  if (pFVar13 == (FILE *)0x0) {
                    bVar4 = false;
                    iVar8 = 0;
                    FUN_004092a4(*(undefined8 *)(param_1 + 0x10),"Can\'t open \'%s\'!\n",local_270);
                    goto LAB_00409aa8;
                  }
                  local_1d0 = param_2[0x11];
                  local_1f0._0_4_ = CONCAT13(1,(undefined3)local_1f0);
                  local_1e8 = pFVar13;
                }
                local_1f8 = local_270;
                local_1f0._0_3_ = CONCAT12(1,(undefined2)local_1f0);
                goto LAB_00409958;
              }
              uVar7 = FUN_0040fb88(&local_270,pcVar14);
              free(pcVar14);
              if (uVar7 == 0) goto LAB_00409a3c;
              FUN_00409224(param_2[0x94],"bad output glob!\n");
LAB_0040cf5c:
              uVar25 = 0;
              bVar4 = false;
              iVar8 = 0;
            }
          }
          else {
            local_270 = strdup((char *)local_2d0[1]);
            if (local_270 != (char *)0x0) {
              pcVar14 = strdup((char *)local_2d8[1]);
              local_268 = pcVar14;
LAB_00409930:
              if (pcVar14 != (char *)0x0) goto LAB_00409934;
            }
LAB_004098b4:
            uVar25 = 0;
            bVar4 = false;
            iVar8 = 0;
            uVar7 = 0x1b;
LAB_004098c4:
            if (*(int *)((long)param_2 + 0x484) == 0) {
              if (uVar7 == 0) goto LAB_0040ce00;
              if (*(int *)(param_1 + 8) != 0) {
                uVar21 = *(undefined8 *)(param_1 + 0x10);
                if (local_100[0] == '\0') {
                  pcVar14 = (char *)curl_easy_strerror(uVar7);
                }
                else {
                  pcVar14 = local_100;
                }
                curl_mfprintf(uVar21,"curl: (%d) %s\n",uVar7,pcVar14);
                if (uVar7 == 0x3c) {
                  fputs("More details here: https://curl.haxx.se/docs/sslcerts.html\n\ncurl failed to verify the legitimacy of the server and therefore could not\nestablish a secure connection to it. To learn more about this situation and\nhow to fix it, please visit the web page mentioned above.\n"
                        ,*(FILE **)(param_1 + 0x10));
                }
              }
            }
            else if (uVar7 == 0) {
LAB_0040ce00:
              if (((*(char *)(param_2 + 0x86) != '\0') && (local_1f0._3_1_ != '\0')) &&
                 (local_1e8 != (FILE *)0x0)) {
                iVar9 = fileno(local_1e8);
                iVar9 = FUN_00410270(uVar23,iVar9);
                if (iVar9 != 0) {
                  piVar19 = __errno_location();
                  uVar21 = param_2[0x94];
                  pcVar14 = strerror(*piVar19);
                  FUN_00409224(uVar21,"Error setting extended attributes: %s\n",pcVar14);
                }
              }
              uVar7 = 0;
            }
          }
LAB_00409b5c:
          if ((local_1f0._3_1_ == '\0') || (local_1e8 == (FILE *)0x0)) {
            if ((local_1f0._2_1_ == '\0') && (local_1e8 != (FILE *)0x0)) {
              iVar9 = fflush(local_1e8);
              goto LAB_00409b70;
            }
LAB_0040ce6c:
            if ((((uVar7 == 0) && (*(char *)(param_2 + 1) != '\0')) && (local_1f0._2_1_ != '\0')) &&
               (local_1f8 != (char *)0x0)) {
              local_258 = -1;
              curl_easy_getinfo(uVar23,0x60000e,&local_258);
              FUN_00404cd0(local_258,local_1f8,*(undefined8 *)(param_2[0x94] + 0x10));
            }
          }
          else {
            iVar9 = fclose(local_1e8);
LAB_00409b70:
            if (uVar7 != 0 || iVar9 == 0) goto LAB_0040ce6c;
            uVar7 = 0x17;
            curl_mfprintf(*(undefined8 *)(param_1 + 0x10),"(%d) Failed writing body\n",0x17);
          }
          if ((char)local_1f0 != '\0') {
            free(local_1f8);
          }
          local_240 = (char **)0x0;
          local_1f8 = (char *)0x0;
          local_1f0 = 0;
          local_1e8 = (FILE *)0x0;
          puStack_1e0 = (undefined8 *)0x0;
          local_1d8 = 0;
          local_1d0 = 0;
          free(local_270);
          local_270 = (char *)0x0;
          free(local_268);
          local_268 = (char *)0x0;
          if (bVar4) {
            close(iVar8);
          }
          if (local_2a4 == 0) {
            if (local_278 < 2) {
              if (uVar7 != 0) break;
            }
            else {
              cVar6 = FUN_00409354(uVar7);
              if (cVar6 != '\0') break;
            }
          }
          else {
            cVar6 = FUN_00409354(uVar7);
            if (((cVar6 != '\0') || (uVar25 == 0)) ||
               (local_2d8 = (long *)*local_2d8, local_2d8 == (long *)0x0)) break;
          }
        }
        free(local_288);
        local_288 = (char *)0x0;
        if (local_280 != 0) {
          FUN_0040f02c();
          local_280 = 0;
        }
        if (local_298 < 2) {
          if (uVar7 != 0) break;
        }
        else {
          cVar6 = FUN_00409354(uVar7);
          if (cVar6 != '\0') break;
        }
      }
      free(__s1);
      if (local_290 != 0) {
        FUN_0040f02c();
        local_290 = 0;
      }
      free((void *)plVar24[1]);
      plVar24[1] = 0;
      free((void *)plVar24[2]);
      plVar24[2] = 0;
      free((void *)plVar24[3]);
      plVar24[3] = 0;
      *(undefined4 *)(plVar24 + 4) = 0;
      cVar6 = FUN_00409354(uVar7);
      if ((cVar6 != '\0') || ((uVar7 != 0 && (*(char *)(param_1 + 0x48) != '\0')))) break;
    }
  }
LAB_00409544:
  *(undefined1 *)(param_1 + 0xd) = uVar1;
  *(undefined1 *)(param_1 + 0xe) = uVar2;
  free(local_2b0);
  FUN_0040d12c(param_2);
  local_238 = (void **)0x0;
  if ((local_220._3_1_ != '\0') && (local_218 != (FILE *)0x0)) {
    fclose(local_218);
  }
  if ((char)local_220 != '\0') {
    free(local_228);
  }
  return uVar7;
}

