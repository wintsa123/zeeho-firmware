// 功能：功能未能确认；可见对 getenv、strtol 的调用。
// rea decompile_all
// name: adb_commandline
// address: 0x2c55a8
// body: available
// range: 0x2c55a8-0x2c77e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* adb_commandline(int, char**) */

uint adb_commandline(int param_1,char **param_2)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  size_t sVar14;
  size_t sVar15;
  char **ppcVar16;
  FILE *pFVar17;
  int *piVar18;
  undefined8 uVar19;
  size_t sVar20;
  size_t sVar21;
  size_t sVar22;
  long lVar23;
  char **ppcVar24;
  char *param1;
  ulong uVar25;
  char **ppcVar26;
  int iVar27;
  int iVar28;
  ulong uVar29;
  char *local_21c0;
  ulong local_21b8;
  char *local_21b0;
  undefined8 local_21a0;
  undefined8 uStack_2198;
  undefined8 local_2190;
  undefined8 uStack_2188;
  undefined8 local_2180;
  undefined8 uStack_2178;
  undefined8 local_2170;
  undefined8 uStack_2168;
  undefined8 local_2160;
  undefined8 uStack_2158;
  undefined8 local_2150;
  undefined8 uStack_2148;
  undefined4 local_2140;
  undefined8 local_2138;
  undefined8 uStack_2130;
  undefined8 local_2128;
  undefined8 uStack_2120;
  undefined8 local_2118;
  undefined8 uStack_2110;
  undefined8 local_2108;
  undefined8 uStack_2100;
  undefined8 local_20f8;
  undefined8 uStack_20f0;
  undefined8 local_20e8;
  undefined8 uStack_20e0;
  undefined4 local_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 local_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  undefined8 local_20a0;
  undefined8 uStack_2098;
  undefined8 local_2090;
  undefined8 uStack_2088;
  undefined8 local_2080;
  undefined8 uStack_2078;
  undefined4 local_2070;
  char *local_2068;
  undefined8 local_2060;
  undefined8 local_2058;
  undefined8 uStack_2050;
  undefined8 local_2048;
  undefined8 uStack_2040;
  undefined8 local_2038;
  undefined8 uStack_2030;
  undefined8 local_2028;
  undefined8 uStack_2020;
  undefined8 local_2018;
  undefined8 uStack_2010;
  undefined4 local_2008;
  char local_2000 [4096];
  undefined8 local_1000;
  char cStack_ff8;
  undefined2 uStack_ff7;
  undefined5 uStack_ff5;
  undefined8 local_ff0;
  undefined8 uStack_fe8;
  undefined8 local_fe0;
  undefined8 uStack_fd8;
  undefined8 local_fd0;
  undefined8 uStack_fc8;
  undefined8 local_fc0;
  undefined8 uStack_fb8;
  undefined8 local_fb0;
  undefined8 uStack_fa8;
  undefined4 local_fa0;
  
  DAT_0053f740 = getenv("ANDROID_PRODUCT_OUT");
  if ((DAT_0053f740 == (char *)0x0) || (*DAT_0053f740 == '\0')) {
    DAT_0053f740 = (char *)0x0;
  }
  local_21b0 = getenv("ANDROID_SERIAL");
  pcVar12 = getenv("ANDROID_ADB_SERVER_PORT");
  if (pcVar12 == (char *)0x0) {
    local_21b8 = 0x13ae;
  }
  else {
    local_21b8 = 0x13ae;
    if (*pcVar12 != '\0') {
      local_21b8 = strtol(pcVar12,(char **)0x0,0);
      if (0xfffe < (int)local_21b8 - 1U) {
        fprintf(_stderr,
                "adb: Env var ANDROID_ADB_SERVER_PORT must be a positive number less than 65535. Got \"%s\"\n"
                ,pcVar12);
        uVar8 = usage();
        return uVar8;
      }
      local_21b8 = local_21b8 & 0xffffffff;
    }
  }
  if (param_1 < 1) {
    bVar6 = false;
    iVar10 = 2;
    adb_set_transport(2,local_21b0);
    adb_set_tcp_specifics((int)local_21b8);
  }
  else {
    iVar10 = 2;
    bVar4 = false;
    iVar9 = 0;
    bVar5 = false;
    bVar6 = false;
    do {
      pcVar12 = *param_2;
      iVar7 = strcmp(pcVar12,"server");
      if (iVar7 == 0) {
        bVar4 = true;
      }
      else {
        iVar7 = strcmp(pcVar12,"nodaemon");
        if (iVar7 == 0) {
          bVar5 = true;
        }
        else {
          iVar7 = strcmp(pcVar12,"fork-server");
          if (iVar7 == 0) {
            iVar9 = 1;
          }
          else {
            iVar7 = strcmp(pcVar12,"persist");
            if (iVar7 == 0) {
              bVar6 = true;
            }
            else {
              iVar7 = strncmp(pcVar12,"-p",2);
              if (iVar7 == 0) {
                if (pcVar12[2] == '\0') {
                  if (param_1 == 1) goto LAB_002c5df0;
                  param_2 = param_2 + 1;
                  pcVar12 = *param_2;
                  param_1 = param_1 + -1;
                }
                else {
                  pcVar12 = pcVar12 + 2;
                }
                if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
LAB_002c5dd8:
                  DAT_0053f740 = (char *)0x0;
                  fprintf(_stderr,"adb: could not resolve \"-p %s\"\n",pcVar12);
                  goto LAB_002c5df0;
                }
                if (*pcVar12 == '/') {
                  strcpy(&DAT_0053f748,pcVar12);
                }
                else {
                  pcVar13 = strchr(pcVar12,0x2f);
                  if (pcVar13 != (char *)0x0) {
                    pcVar13 = getcwd(&DAT_0053f748,0x1000);
                    pFVar17 = _stderr;
                    if (pcVar13 == (char *)0x0) {
                      piVar18 = __errno_location();
                      pcVar13 = strerror(*piVar18);
                      fprintf(pFVar17,"adb: Couldn\'t get CWD: %s\n",pcVar13);
                    }
                    else {
                      sVar14 = strlen(&DAT_0053f748);
                      sVar15 = strlen(pcVar12);
                      if (sVar14 + sVar15 + 1 < 0x1000) {
                        (&DAT_0053f748)[sVar14] = 0x2f;
                        strcpy((char *)(sVar14 + 0x53f749),pcVar12);
                        goto LAB_002c5774;
                      }
                      fwrite("adb: Couldn\'t assemble path\n",1,0x1c,_stderr);
                    }
                    goto LAB_002c5dd8;
                  }
                  pcVar13 = getenv("ANDROID_BUILD_TOP");
                  if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) {
                    pcVar13 = getenv("TOP");
                    if ((pcVar13 != (char *)0x0) && (*pcVar13 != '\0')) {
                      if ((*pcVar13 != '/') || (iVar7 = FUN_002c4620(), iVar7 == 0)) {
                        fprintf(_stderr,"adb: bad TOP value \"%s\"\n",pcVar13);
                        goto LAB_002c5da4;
                      }
                      goto LAB_002c5bd8;
                    }
                    pcVar13 = getcwd((char *)&local_1000,0x1000);
                    lVar23 = FUN_002c4678(pcVar13,local_2000);
                    if (lVar23 == 0) {
                      get_my_path((char *)&local_1000,0x1000);
                      lVar23 = FUN_002c4678(&local_1000,local_2000);
                      if (lVar23 == 0) goto LAB_002c5da4;
                    }
                  }
                  else {
                    if ((*pcVar13 != '/') || (iVar7 = FUN_002c4620(), iVar7 == 0)) {
                      fprintf(_stderr,"adb: bad ANDROID_BUILD_TOP value \"%s\"\n",pcVar13);
LAB_002c5da4:
                      fwrite("adb: Couldn\'t find top of build tree\n",1,0x25,_stderr);
                      goto LAB_002c5dd8;
                    }
LAB_002c5bd8:
                    strcpy(local_2000,pcVar13);
                  }
                  snprintf(&DAT_0053f748,0x1000,"%s/out/target/product/%s",local_2000,pcVar12);
                  iVar7 = access(&DAT_0053f748,0);
                  if (iVar7 < 0) {
                    fprintf(_stderr,
                            "adb: Couldn\'t find a product dir based on \"-p %s\"; \"%s\" doesn\'t exist\n"
                            ,pcVar12,&DAT_0053f748);
                    goto LAB_002c5dd8;
                  }
                }
LAB_002c5774:
                DAT_0053f740 = &DAT_0053f748;
              }
              else if ((*pcVar12 == '-') && (pcVar12[1] == 's')) {
                if ((byte)pcVar12[2] - 0x30 < 10) {
                  local_21b0 = pcVar12 + 2;
                }
                else {
                  if ((byte)pcVar12[2] != 0 || param_1 == 1) goto LAB_002c5df0;
                  param_2 = param_2 + 1;
                  local_21b0 = *param_2;
                  param_1 = param_1 + -1;
                }
              }
              else {
                iVar7 = strcmp(pcVar12,"-d");
                if (iVar7 == 0) {
                  iVar10 = 0;
                }
                else {
                  iVar7 = strcmp(pcVar12,"-e");
                  if (iVar7 == 0) {
                    iVar10 = 1;
                  }
                  else {
                    iVar7 = strcmp(pcVar12,"-a");
                    if (iVar7 == 0) {
                      gListenAll = 1;
                    }
                    else {
                      iVar7 = strncmp(pcVar12,"-H",2);
                      if (iVar7 == 0) {
                        if (pcVar12[2] == '\0') {
                          if (param_1 == 1) goto LAB_002c5df0;
                          param_2 = param_2 + 1;
                          param_1 = param_1 + -1;
                          adb_set_tcp_name(*param_2);
                        }
                        else {
                          adb_set_tcp_name(pcVar12 + 2);
                        }
                      }
                      else {
                        iVar7 = strncmp(pcVar12,"-P",2);
                        if (iVar7 != 0) break;
                        if (pcVar12[2] == '\0') {
                          if (param_1 == 1) goto LAB_002c5df0;
                          param_2 = param_2 + 1;
                          pcVar12 = *param_2;
                          param_1 = param_1 + -1;
                          if (*pcVar12 == '\0') {
                            fwrite("adb: port number must be a positive number less than 65536. Got empty string.\n"
                                   ,1,0x4e,_stderr);
                            goto LAB_002c5df0;
                          }
                        }
                        else {
                          pcVar12 = pcVar12 + 2;
                        }
                        uVar25 = strtol(pcVar12,(char **)0x0,0);
                        local_21b8 = uVar25 & 0xffffffff;
                        if (0xfffe < (int)uVar25 - 1U) {
                          fprintf(_stderr,
                                  "adb: port number must be a positive number less than 65536. Got \"%s\"\n"
                                  ,pcVar12);
                          goto LAB_002c5df0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    adb_set_transport(iVar10,local_21b0);
    adb_set_tcp_specifics((int)local_21b8);
    if (bVar4) {
      if (bVar5 || iVar9 != 0) {
        uVar8 = adb_main(iVar9,(int)local_21b8,0);
      }
      else {
        uVar8 = launch_server((int)local_21b8);
      }
      if (uVar8 == 0) {
        return 0;
      }
      pcVar12 = "* could not start server *\n";
      sVar14 = 0x1b;
      goto LAB_002c5c6c;
    }
  }
  if (param_1 == 0) goto LAB_002c5df0;
  while( true ) {
    pcVar12 = *param_2;
    iVar9 = strcmp(pcVar12,"devices");
    if (iVar9 == 0) break;
    iVar9 = strcmp(pcVar12,"startvpn");
    if (iVar9 == 0) {
      if (param_1 != 2) {
        sVar14 = 0x1c;
        pcVar12 = "startvpn: must be two param\n";
        uVar8 = 1;
        goto LAB_002c5c6c;
      }
LAB_002c67f8:
      memset(local_2000,0,0x1000);
      snprintf(local_2000,0x1000,"host:%s:%s",pcVar12,param_2[1]);
      pcVar12 = (char *)adb_query(local_2000);
      goto joined_r0x002c6830;
    }
    iVar9 = strcmp(pcVar12,"ghost");
    if (iVar9 == 0) {
      if (1 < param_1) {
        memset(local_2000,0,0x1000);
        ppcVar16 = param_2 + 2;
        snprintf(local_2000,0x1000,"host:%s:%s",pcVar12,param_2[1]);
        while (ppcVar24 = ppcVar16, ppcVar16 != param_2 + (ulong)(param_1 - 2) + 2) {
          while( true ) {
            sVar14 = strlen(local_2000);
            ppcVar16 = ppcVar24 + 1;
            pcVar13 = *ppcVar24;
            pcVar12 = local_2000 + sVar14;
            pcVar12[0] = ' ';
            pcVar12[1] = '\0';
            if ((*pcVar13 != '\0') && (pcVar12 = strchr(pcVar13,0x20), pcVar12 == (char *)0x0))
            break;
            local_2000[sVar14 + 1] = '\"';
            strcpy(local_2000 + sVar14 + 2,pcVar13);
            sVar14 = strlen(local_2000);
            pcVar12 = local_2000 + sVar14;
            pcVar12[0] = '\"';
            pcVar12[1] = '\0';
            ppcVar24 = ppcVar16;
            if (ppcVar16 == param_2 + (ulong)(param_1 - 2) + 2) goto LAB_002c64ac;
          }
          strcpy(local_2000 + sVar14 + 1,pcVar13);
        }
LAB_002c64ac:
        piVar18 = __errno_location();
        iVar10 = *piVar18;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","interactive ghost loop. buff=%s\n",local_2000);
        *piVar18 = iVar10;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar18 = iVar10;
        iVar10 = adb_connect(local_2000);
        pFVar17 = _stderr;
        if (iVar10 < 0) {
          uVar8 = 0xffffffff;
          pcVar12 = (char *)adb_error();
          fprintf(pFVar17,"error: %s\n",pcVar12);
        }
        else {
          iVar9 = *piVar18;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","about to read_and_dump(fd=%d)\n",iVar10);
          *piVar18 = iVar9;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar18 = iVar9;
          FUN_002c4758(iVar10);
          iVar9 = *piVar18;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","read_and_dump() done.\n");
          *piVar18 = iVar9;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar18 = iVar9;
          close(iVar10);
          uVar8 = 0;
        }
        iVar10 = *piVar18;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        pcVar12 = "interactive ghost loop. return r=%d\n";
LAB_002c62e8:
        ecLog(2,1,"DEBUG",pcVar12,uVar8);
        *piVar18 = iVar10;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar18 = iVar10;
        return uVar8;
      }
      sVar14 = 0x24;
      pcVar12 = "ghost: need at least two parameters\n";
      uVar8 = 1;
      goto LAB_002c5c6c;
    }
    iVar9 = strcmp(pcVar12,"advance");
    if (iVar9 == 0) {
      if (param_1 == 2) goto LAB_002c67f8;
      sVar14 = 0x1b;
      pcVar12 = "advance: must be two param\n";
      uVar8 = 1;
      goto LAB_002c5c6c;
    }
    iVar9 = strcmp(pcVar12,"stop-aoa");
    if (iVar9 == 0) {
      memset(local_2000,0,0x1000);
      snprintf(local_2000,0x1000,"host:%s",pcVar12);
      pcVar12 = (char *)adb_query(local_2000);
      goto joined_r0x002c6830;
    }
    iVar9 = strcmp(pcVar12,"switch-aoa");
    if (iVar9 == 0) {
      local_21a0 = 0;
      uStack_2198 = 0;
      local_2190 = 0;
      uStack_2188 = 0;
      local_2138 = 0;
      uStack_2130 = 0;
      local_2128 = 0;
      uStack_2120 = 0;
      local_2118 = 0;
      uStack_2110 = 0;
      local_2108 = 0;
      uStack_2100 = 0;
      local_2180 = 0;
      uStack_2178 = 0;
      local_2170 = 0;
      uStack_2168 = 0;
      local_20f8 = 0;
      uStack_20f0 = 0;
      local_20e8 = 0;
      uStack_20e0 = 0;
      local_2068 = (char *)0x0;
      local_2060 = 0;
      local_2058 = 0;
      uStack_2050 = 0;
      local_2048 = 0;
      uStack_2040 = 0;
      local_2038 = 0;
      uStack_2030 = 0;
      local_2028 = 0;
      uStack_2020 = 0;
      local_2018 = 0;
      uStack_2010 = 0;
      local_2160 = 0;
      uStack_2158 = 0;
      local_2150 = 0;
      uStack_2148 = 0;
      local_1000._0_1_ = '\0';
      local_1000._1_2_ = 0;
      local_1000._3_1_ = 0;
      local_1000._4_1_ = 0;
      local_1000._5_2_ = 0;
      local_1000._7_1_ = 0;
      cStack_ff8 = '\0';
      uStack_ff7 = 0;
      uStack_ff5 = 0;
      local_ff0 = 0;
      uStack_fe8 = 0;
      local_fe0 = 0;
      uStack_fd8 = 0;
      local_fd0 = 0;
      uStack_fc8 = 0;
      local_2140 = 0;
      local_20d8 = 0;
      local_20d0 = 0;
      uStack_20c8 = 0;
      local_20c0 = 0;
      uStack_20b8 = 0;
      local_20b0 = 0;
      uStack_20a8 = 0;
      local_20a0 = 0;
      uStack_2098 = 0;
      local_2090 = 0;
      uStack_2088 = 0;
      local_2080 = 0;
      uStack_2078 = 0;
      local_2070 = 0;
      local_2008 = 0;
      local_fc0 = 0;
      uStack_fb8 = 0;
      local_fb0 = 0;
      uStack_fa8 = 0;
      local_fa0 = 0;
      memset(local_2000,0,0x1000);
      if (param_1 < 1) goto LAB_002c67d8;
      iVar10 = 0;
      ppcVar16 = param_2 + 1;
      while( true ) {
        iVar9 = strcmp(pcVar12,"-manufacturer");
        if (iVar9 == 0) {
          iVar10 = iVar10 + 1;
          strcpy((char *)&local_21a0,*ppcVar16);
        }
        else {
          iVar9 = strcmp(pcVar12,"-model");
          if (iVar9 == 0) {
            iVar10 = iVar10 + 1;
            strcpy((char *)&local_2138,*ppcVar16);
          }
          else {
            iVar9 = strcmp(pcVar12,"-version");
            if (iVar9 == 0) {
              iVar10 = iVar10 + 1;
              strcpy((char *)&local_20d0,*ppcVar16);
            }
            else {
              iVar9 = strcmp(pcVar12,"-uri");
              if (iVar9 == 0) {
                iVar10 = iVar10 + 1;
                strcpy((char *)&local_2068,*ppcVar16);
              }
              else {
                iVar9 = strcmp(pcVar12,"-description");
                if (iVar9 == 0) {
                  iVar10 = iVar10 + 1;
                  strcpy((char *)&local_1000,*ppcVar16);
                }
              }
            }
          }
        }
        if (ppcVar16 == param_2 + 1 + (param_1 - 1)) break;
        pcVar12 = *ppcVar16;
        ppcVar16 = ppcVar16 + 1;
      }
      if (iVar10 != 5) {
LAB_002c67d8:
        sVar14 = 0x17;
        pcVar12 = "switch-aoa: less param\n";
        uVar8 = 1;
        goto LAB_002c5c6c;
      }
      sVar14 = strlen((char *)&local_21a0);
      sVar15 = strlen((char *)&local_2138);
      sVar20 = strlen((char *)&local_20d0);
      sVar21 = strlen((char *)&local_2068);
      sVar22 = strlen((char *)&local_1000);
      snprintf(local_2000,0x1000,"host:aoa:%04x%s%04x%s%04x%s%04x%s%04x%s",(uint)sVar14,
               (char *)&local_21a0,(uint)sVar15,(char *)&local_2138,(uint)sVar20,(char *)&local_20d0
               ,(uint)sVar21,(char *)&local_2068,(uint)sVar22,(char *)&local_1000);
      pcVar12 = (char *)adb_query(local_2000);
joined_r0x002c6830:
      uVar8 = 0;
      if (pcVar12 == (char *)0x0) {
        return 1;
      }
      goto LAB_002c6388;
    }
    iVar9 = strcmp(pcVar12,"connect");
    if (iVar9 == 0) {
      if (param_1 != 2) {
        sVar14 = 0x23;
        pcVar12 = "Usage: adb connect <host>[:<port>]\n";
        uVar8 = 1;
        goto LAB_002c5c6c;
      }
      snprintf(local_2000,0x1000,"host:connect:%s",param_2[1]);
      pcVar12 = (char *)adb_query(local_2000);
      if (pcVar12 == (char *)0x0) {
        return 1;
      }
      puts(pcVar12);
      goto LAB_002c6384;
    }
    iVar9 = strcmp(pcVar12,"disconnect");
    if (iVar9 == 0) {
      if (2 < param_1) {
        sVar14 = 0x28;
        pcVar12 = "Usage: adb disconnect [<host>[:<port>]]\n";
        uVar8 = 1;
        goto LAB_002c5c6c;
      }
      if (param_1 == 2) {
        snprintf(local_2000,0x1000,"host:disconnect:%s",param_2[1]);
      }
      else {
        builtin_strncpy(local_2000,"host:disconnect:",0x11);
      }
      pcVar12 = (char *)adb_query(local_2000);
      if (pcVar12 == (char *)0x0) {
        return 1;
      }
      puts(pcVar12);
      goto LAB_002c6384;
    }
    iVar9 = strcmp(pcVar12,"emu");
    if (iVar9 == 0) {
      uVar8 = adb_send_emulator_command(param_1,param_2);
      return uVar8;
    }
    iVar9 = strcmp(pcVar12,"shell");
    if ((iVar9 == 0) || (iVar9 = strcmp(pcVar12,"hell"), iVar9 == 0)) {
      cVar1 = *pcVar12;
      piVar18 = __errno_location();
      if (cVar1 == 'h') {
        printf("\x1b[41;33m");
        fflush(_stdout);
        if (param_1 < 2) {
          iVar10 = *piVar18;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","starting interactive shell\n");
          *piVar18 = iVar10;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar18 = iVar10;
          uVar8 = interactive_shell();
          printf("\x1b[0m");
          fflush(_stdout);
          return uVar8;
        }
      }
      else if (param_1 < 2) {
        iVar10 = *piVar18;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","starting interactive shell\n");
        *piVar18 = iVar10;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar18 = iVar10;
        uVar8 = interactive_shell();
        return uVar8;
      }
      iVar9 = param_1 + -2;
      snprintf(local_2000,0x1000,"shell:%s",param_2[1]);
      ppcVar16 = param_2 + 2;
      while (iVar9 != 0) {
        sVar14 = strlen(local_2000);
        pcVar13 = *ppcVar16;
        pcVar12 = local_2000 + sVar14;
        pcVar12[0] = ' ';
        pcVar12[1] = '\0';
        if ((*pcVar13 == '\0') || (pcVar12 = strchr(pcVar13,0x20), pcVar12 != (char *)0x0)) {
          iVar9 = iVar9 + -1;
          local_2000[sVar14 + 1] = '\"';
          strcpy(local_2000 + sVar14 + 2,pcVar13);
          sVar14 = strlen(local_2000);
          pcVar12 = local_2000 + sVar14;
          pcVar12[0] = '\"';
          pcVar12[1] = '\0';
          ppcVar16 = ppcVar16 + 1;
        }
        else {
          iVar9 = iVar9 + -1;
          strcpy(local_2000 + sVar14 + 1,pcVar13);
          ppcVar16 = ppcVar16 + 1;
        }
      }
      while( true ) {
        iVar9 = *piVar18;
        uVar8 = 0;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","interactive shell loop. buff=%s\n",local_2000);
        *piVar18 = iVar9;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar18 = iVar9;
        iVar9 = adb_connect(local_2000);
        pFVar17 = _stderr;
        if (iVar9 < 0) {
          uVar8 = 0xffffffff;
          pcVar12 = (char *)adb_error();
          fprintf(pFVar17,"error: %s\n",pcVar12);
        }
        else {
          iVar7 = *piVar18;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","about to read_and_dump(fd=%d)\n",iVar9);
          *piVar18 = iVar7;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar18 = iVar7;
          FUN_002c4758(iVar9);
          iVar7 = *piVar18;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","read_and_dump() done.\n");
          *piVar18 = iVar7;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar18 = iVar7;
          close(iVar9);
        }
        if (!bVar6) break;
        fwrite("\n- waiting for device -\n",1,0x18,_stderr);
        usleep(1000000);
        FUN_002c77e8(iVar10,local_21b0,"wait-for-device",0);
      }
      if (cVar1 == 'h') {
        printf("\x1b[0m");
        fflush(_stdout);
      }
      iVar10 = *piVar18;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      pcVar12 = "interactive shell loop. return r=%d\n";
      goto LAB_002c62e8;
    }
    iVar9 = strcmp(pcVar12,"kill-server");
    if (iVar9 == 0) {
      iVar10 = _adb_connect("host:kill");
      if (iVar10 != -1) {
        return 0;
      }
      sVar14 = 0x17;
      pcVar12 = "* server not running *\n";
      uVar8 = 1;
      goto LAB_002c5c6c;
    }
    iVar9 = strcmp(pcVar12,"sideload");
    if (iVar9 == 0) {
      if (param_1 == 2) {
        iVar10 = adb_download("sideload",param_2[1],1);
        return (uint)(iVar10 != 0);
      }
      goto LAB_002c5df0;
    }
    iVar9 = strcmp(pcVar12,"remount");
    iVar7 = strcmp(pcVar12,"reboot-bootloader");
    if ((iVar9 == 0) || (iVar9 = strcmp(pcVar12,"reboot"), iVar9 == 0)) {
      if (iVar7 == 0) goto LAB_002c60e0;
LAB_002c5ea4:
      if (param_1 < 2) {
        snprintf((char *)&local_1000,100,"%s:",pcVar12);
      }
      else {
        snprintf((char *)&local_1000,100,"%s:%s",pcVar12,param_2[1]);
      }
LAB_002c5ed0:
      local_21c0 = (char *)&local_1000;
      iVar10 = adb_connect(local_21c0);
      if (iVar10 < 0) goto LAB_002c5fe4;
      FUN_002c4758();
      uVar8 = 0;
      goto LAB_002c5eec;
    }
    if (iVar7 == 0) {
LAB_002c60e0:
      local_1000._0_1_ = 'r';
      local_1000._1_2_ = 0x6265;
      local_1000._3_1_ = 0x6f;
      local_1000._4_1_ = 0x6f;
      local_1000._5_2_ = 0x3a74;
      local_1000._7_1_ = 0x62;
      cStack_ff8 = 'o';
      uStack_ff7 = 0x746f;
      uStack_ff5 = 0x6564616f6c;
      local_ff0 = CONCAT62(local_ff0._2_6_,0x72);
      goto LAB_002c5ed0;
    }
    iVar9 = strcmp(pcVar12,"tcpip");
    if (((iVar9 == 0) || (iVar9 = strcmp(pcVar12,"usb"), iVar9 == 0)) ||
       (iVar9 = strcmp(pcVar12,"root"), iVar9 == 0)) goto LAB_002c5ea4;
    iVar9 = strcmp(pcVar12,"bugreport");
    if (iVar9 == 0) {
      if (param_1 == 1) {
        FUN_002c77e8(iVar10,local_21b0,"shell","bugreport",0);
        return 0;
      }
      goto LAB_002c5df0;
    }
    iVar9 = strncmp(pcVar12,"wait-for-",9);
    if (iVar9 != 0) {
      iVar9 = strcmp(pcVar12,"forward");
      if (iVar9 == 0) {
        if ((param_1 < 2) || (pcVar12 = param_2[1], *pcVar12 != '-')) {
          iVar9 = 0;
          iVar28 = 0;
          iVar7 = 0;
          iVar27 = 0;
          goto LAB_002c6b50;
        }
        iVar9 = 0;
        iVar28 = 0;
        iVar27 = 0;
        iVar7 = 0;
        ppcVar16 = param_2;
        goto LAB_002c69e4;
      }
      iVar9 = strcmp(pcVar12,"ls");
      if (iVar9 == 0) {
        if (param_1 == 2) {
          uVar8 = do_sync_ls(param_2[1]);
          return uVar8;
        }
        goto LAB_002c5df0;
      }
      iVar9 = strcmp(pcVar12,"push");
      if (iVar9 == 0) {
        if (param_1 == 3) {
          uVar8 = do_sync_push(param_2[1],param_2[2],0);
          return uVar8;
        }
        goto LAB_002c5df0;
      }
      iVar9 = strcmp(pcVar12,"pull");
      if (iVar9 == 0) {
        if (param_1 == 2) {
          uVar8 = do_sync_pull(param_2[1],".");
          return uVar8;
        }
        if (param_1 == 3) {
          uVar8 = do_sync_pull(param_2[1],param_2[2]);
          return uVar8;
        }
        goto LAB_002c5df0;
      }
      iVar9 = strcmp(pcVar12,"install");
      if (iVar9 == 0) {
        if (1 < param_1) {
          uVar8 = install_app(iVar10,local_21b0,param_1,param_2);
          return uVar8;
        }
        goto LAB_002c5df0;
      }
      iVar9 = strcmp(pcVar12,"uninstall");
      if (iVar9 == 0) {
        if (1 < param_1) {
          uVar8 = uninstall_app(iVar10,local_21b0,param_1,param_2);
          return uVar8;
        }
        goto LAB_002c5df0;
      }
      iVar9 = strcmp(pcVar12,"sync");
      if (iVar9 == 0) {
        iVar10 = 0;
        if (param_1 < 2) {
LAB_002c7020:
          pcVar12 = (char *)0x0;
        }
        else {
          pcVar12 = param_2[1];
          iVar9 = strcmp(pcVar12,"-l");
          if (iVar9 == 0) {
            if (param_1 != 3) {
              iVar10 = 1;
              goto LAB_002c7020;
            }
            iVar10 = 1;
            pcVar12 = param_2[2];
          }
          else if (param_1 != 2) goto LAB_002c5df0;
        }
        iVar9 = find_sync_dirs(pcVar12,&local_2068,(char **)&local_1000);
        if (iVar9 != 0) goto LAB_002c5df0;
        if ((local_2068 == (char *)0x0) ||
           (uVar8 = do_sync_sync(local_2068,"/system",iVar10), uVar8 == 0)) {
          pcVar12 = (char *)CONCAT17(local_1000._7_1_,
                                     CONCAT25(local_1000._5_2_,
                                              CONCAT14(local_1000._4_1_,
                                                       CONCAT13(local_1000._3_1_,
                                                                CONCAT21(local_1000._1_2_,
                                                                         (char)local_1000)))));
          if (pcVar12 == (char *)0x0) {
            uVar8 = 0;
          }
          else {
            uVar8 = do_sync_sync(pcVar12,"/data",iVar10);
          }
        }
        free(local_2068);
        pcVar12 = (char *)CONCAT17(local_1000._7_1_,
                                   CONCAT25(local_1000._5_2_,
                                            CONCAT14(local_1000._4_1_,
                                                     CONCAT13(local_1000._3_1_,
                                                              CONCAT21(local_1000._1_2_,
                                                                       (char)local_1000)))));
        goto LAB_002c6388;
      }
      iVar9 = strcmp(pcVar12,"get-state");
      if (((iVar9 == 0) || (iVar9 = strcmp(pcVar12,"get-serialno"), iVar9 == 0)) ||
         (iVar9 = strcmp(pcVar12,"get-devpath"), iVar9 == 0)) {
        FUN_002c46e8(local_2000,pcVar12,iVar10,local_21b0);
        pcVar12 = (char *)adb_query(local_2000);
        if (pcVar12 == (char *)0x0) {
          return 1;
        }
        puts(pcVar12);
        uVar8 = 0;
        goto LAB_002c6388;
      }
      iVar9 = strcmp(pcVar12,"status-window");
      if (iVar9 == 0) {
        iVar9 = FUN_001f180c("/dev/null",1);
        dup2(iVar9,2);
        close(iVar9);
        FUN_002c46e8(&local_1000,"get-state",iVar10,local_21b0);
        usleep(250000);
        pcVar12 = (char *)0x0;
        goto LAB_002c72bc;
      }
      iVar9 = strcmp(pcVar12,"logcat");
      if (((iVar9 == 0) || (iVar9 = strcmp(pcVar12,"lolcat"), iVar9 == 0)) ||
         (iVar9 = strcmp(pcVar12,"longcat"), iVar9 == 0)) {
        pcVar12 = getenv("ANDROID_LOG_TAGS");
        if (pcVar12 == (char *)0x0) {
          pcVar12 = "";
        }
        pcVar12 = (char *)FUN_002c43c8(pcVar12);
        snprintf((char *)&local_1000,0x1000,"shell:export ANDROID_LOG_TAGS=\"%s\" ; exec logcat",
                 pcVar12);
        free(pcVar12);
        iVar9 = strcmp(*param_2,"longcat");
        if (iVar9 == 0) {
          sVar14 = strlen((char *)&local_1000);
          builtin_strncpy((char *)((long)&local_1000 + sVar14)," -v long",8);
          (&cStack_ff8)[sVar14] = '\0';
        }
        lVar23 = 0;
        while (lVar23 = lVar23 + 1, 0 < param_1 - (int)lVar23) {
          pcVar13 = (char *)FUN_002c43c8(param_2[lVar23]);
          sVar14 = strlen((char *)&local_1000);
          pcVar12 = (char *)((long)&local_1000 + sVar14);
          pcVar12[0] = ' ';
          pcVar12[1] = '\0';
          strncat((char *)&local_1000,pcVar13,0xfff);
          free(pcVar13);
        }
        FUN_002c78f8(iVar10,local_21b0,&local_1000);
        return 0;
      }
      iVar10 = strcmp(pcVar12,"ppp");
      if (iVar10 == 0) {
        uVar8 = ppp(param_1,param_2);
        return uVar8;
      }
      iVar10 = strcmp(pcVar12,"start-server");
      if (iVar10 == 0) {
        uVar8 = adb_connect("host:start-server");
        return uVar8;
      }
      iVar10 = strcmp(pcVar12,"backup");
      if (iVar10 == 0) {
        ppcVar16 = &local_2068;
        uVar25 = 1;
        local_2068 = (char *)0x70756b6361622f2e;
        local_2060 = CONCAT44(local_2060._4_4_,0x62612e);
        goto LAB_002c7400;
      }
      iVar10 = strcmp(pcVar12,"restore");
      if (iVar10 == 0) {
        if (param_1 != 2) goto LAB_002c5df0;
        ppcVar16 = (char **)param_2[1];
        goto LAB_002c738c;
      }
      iVar10 = strcmp(pcVar12,"jdwp");
      if (iVar10 == 0) {
        iVar10 = adb_connect("jdwp");
        if (iVar10 < 0) {
          uVar8 = 0xffffffff;
          goto LAB_002c5fec;
        }
        FUN_002c4758();
        uVar8 = 0;
        goto LAB_002c5eec;
      }
      iVar10 = strcmp(pcVar12,"help");
      if ((iVar10 == 0) || (iVar10 = strcmp(pcVar12,"/?"), iVar10 == 0)) {
        help();
        return 0;
      }
      iVar10 = strcmp(pcVar12,"version");
      if (iVar10 != 0) {
        usage();
        return 1;
      }
      builtin_strncpy(local_2000,"host:versionstr",0x10);
      pcVar12 = (char *)adb_query(local_2000);
      if (pcVar12 == (char *)0x0) {
        return 1;
      }
      puts(pcVar12);
      goto LAB_002c6384;
    }
    iVar9 = strncmp(pcVar12,"wait-for-device",0xf);
    if (iVar9 == 0) {
      if (iVar10 == 0) {
        pcVar12 = "wait-for-usb";
      }
      else {
        pcVar12 = "wait-for-any";
        if (iVar10 == 1) {
          pcVar12 = "wait-for-local";
        }
      }
    }
    FUN_002c46e8(local_2000,pcVar12,iVar10,local_21b0);
    iVar9 = adb_command(local_2000);
    if (iVar9 != 0) {
      piVar18 = __errno_location();
      uVar8 = 1;
      iVar10 = *piVar18;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      uVar19 = adb_error();
      ecLog(2,1,"DEBUG","failure: %s *\n",uVar19);
      *piVar18 = iVar10;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar18 = iVar10;
      goto LAB_002c5fec;
    }
    if (param_1 < 2) {
      return 0;
    }
    param_1 = param_1 + -1;
    param_2 = param_2 + 1;
  }
  if (1 < param_1) {
    if (param_1 == 2) {
      pcVar13 = param_2[1];
      iVar10 = strcmp(pcVar13,"-l");
      if (iVar10 == 0) goto LAB_002c6340;
    }
    sVar14 = 0x18;
    pcVar12 = "Usage: adb devices [-l]\n";
    uVar8 = 1;
LAB_002c5c6c:
    fwrite(pcVar12,1,sVar14,_stderr);
    return uVar8;
  }
  pcVar13 = "";
LAB_002c6340:
  snprintf(local_2000,0x1000,"host:%s%s",pcVar12,pcVar13);
  pcVar12 = (char *)adb_query(local_2000);
  if (pcVar12 == (char *)0x0) {
    return 1;
  }
  puts("List of devices attached ");
  puts(pcVar12);
LAB_002c6384:
  uVar8 = 0;
LAB_002c6388:
  free(pcVar12);
  return uVar8;
  while( true ) {
    pcVar12 = ppcVar16[2];
    ppcVar16 = param_2;
    if (*pcVar12 != '-') break;
LAB_002c69e4:
    iVar11 = strcmp(pcVar12,"--list");
    if (iVar11 == 0) {
      iVar28 = 1;
    }
    else {
      iVar11 = strcmp(pcVar12,"--remove");
      if (iVar11 == 0) {
        iVar7 = 1;
      }
      else {
        iVar11 = strcmp(pcVar12,"--remove-all");
        if (iVar11 == 0) {
          iVar27 = 1;
        }
        else {
          iVar9 = 1;
          iVar11 = strcmp(pcVar12,"--no-rebind");
          if (iVar11 != 0) goto LAB_002c5df0;
        }
      }
    }
    param_1 = param_1 + -1;
    param_2 = ppcVar16 + 1;
    if (param_1 == 1) break;
  }
  if (1 < (uint)(iVar28 + iVar7 + iVar27 + iVar9)) goto LAB_002c5df0;
LAB_002c6b50:
  if (local_21b0 == (char *)0x0) {
    if (iVar10 == 0) {
      local_1000._0_1_ = 'h';
      local_1000._1_2_ = 0x736f;
      local_1000._3_1_ = 0x74;
      local_1000._4_1_ = 0x2d;
      local_1000._5_2_ = 0x7375;
      local_1000._7_1_ = 0x62;
      cStack_ff8 = '\0';
    }
    else if (iVar10 == 1) {
      local_1000._0_1_ = 'h';
      local_1000._1_2_ = 0x736f;
      local_1000._3_1_ = 0x74;
      local_1000._4_1_ = 0x2d;
      local_1000._5_2_ = 0x6f6c;
      local_1000._7_1_ = 99;
      cStack_ff8 = 'a';
      uStack_ff7 = 0x6c;
    }
    else {
      local_1000._0_1_ = 'h';
      local_1000._1_2_ = 0x736f;
      local_1000._3_1_ = 0x74;
      local_1000._4_1_ = 0;
    }
  }
  else {
    snprintf((char *)&local_1000,0x40,"host-serial:%s",local_21b0);
  }
  if (iVar28 == 0) {
    if (iVar27 == 0) {
      if (iVar7 == 0) {
        if (param_1 != 3) goto LAB_002c5df0;
        pcVar12 = "forward";
        if (iVar9 != 0) {
          pcVar12 = "forward:norebind";
        }
        snprintf(local_2000,0x1000,"%s:%s:%s;%s",(char *)&local_1000,pcVar12,param_2[1],param_2[2]);
      }
      else {
        if (param_1 != 2) goto LAB_002c5df0;
        snprintf(local_2000,0x1000,"%s:killforward:%s",(char *)&local_1000,param_2[1]);
      }
    }
    else {
      if (param_1 != 1) goto LAB_002c5df0;
      snprintf(local_2000,0x1000,"%s:killforward-all",(char *)&local_1000);
    }
    iVar10 = adb_command(local_2000);
    if (iVar10 == 0) {
      return 0;
    }
  }
  else {
    if (param_1 != 1) goto LAB_002c5df0;
    snprintf(local_2000,0x1000,"%s:list-forward",(char *)&local_1000);
    pcVar12 = (char *)adb_query(local_2000);
    if (pcVar12 != (char *)0x0) {
      printf("%s",pcVar12);
      goto LAB_002c6384;
    }
  }
LAB_002c5fe4:
  uVar8 = 1;
LAB_002c5fec:
  pFVar17 = _stderr;
  ppcVar16 = (char **)adb_error();
  pcVar12 = "error: %s\n";
  goto LAB_002c6008;
LAB_002c72bc:
  pcVar13 = (char *)adb_query((char *)&local_1000);
  if (pcVar13 != (char *)0x0) {
    if (pcVar12 == (char *)0x0) {
LAB_002c72e4:
      pcVar12 = strdup(pcVar13);
      printf("%c[2J%c[2H",'\x1b','\x1b');
      puts("Android Debug Bridge");
      param1 = pcVar13;
      goto LAB_002c730c;
    }
    iVar10 = strcmp(pcVar13,pcVar12);
    if (iVar10 != 0) {
      free(pcVar12);
      goto LAB_002c72e4;
    }
    usleep(250000);
    goto LAB_002c732c;
  }
  printf("%c[2J%c[2H",'\x1b','\x1b');
  puts("Android Debug Bridge");
  param1 = "offline";
LAB_002c730c:
  printf("State: %s\n",param1);
  fflush(_stdout);
  usleep(250000);
  if (pcVar13 != (char *)0x0) {
LAB_002c732c:
    free(pcVar13);
  }
  goto LAB_002c72bc;
LAB_002c7400:
  uVar8 = (uint)uVar25;
  if (param_1 <= (int)uVar8) goto LAB_002c7470;
  uVar29 = -(uVar25 >> 0x1f) & 0xfffffff800000000 | uVar25 << 3;
  iVar10 = strcmp("-f",*(char **)((long)param_2 + uVar29));
  if (iVar10 == 0) {
    uVar3 = param_1 - 1;
    if (uVar8 == uVar3) {
      fwrite("adb: -f passed with no filename\n",1,0x20,_stderr);
      goto LAB_002c5df0;
    }
    lVar23 = (long)(int)(uVar8 + 2);
    ppcVar16 = *(char ***)((long)param_2 + uVar29 + 8);
    lVar2 = lVar23 * -8;
    for (; (int)lVar23 <= param_1; lVar23 = lVar23 + 1) {
      *(char **)((long)param_2 + lVar23 * 8 + uVar29 + lVar2) = param_2[lVar23];
    }
    param_1 = param_1 + -2;
    uVar25 = (ulong)uVar3;
    param_2[param_1] = (char *)0x0;
  }
  uVar25 = (ulong)((int)uVar25 + 1);
  goto LAB_002c7400;
code_r0x002c7680:
  piVar18 = __errno_location();
  if (*piVar18 != 4) goto LAB_002c7690;
  goto LAB_002c7668;
LAB_002c7690:
  pcVar12 = "adb: unable to open file %s\n";
  uVar8 = 0xffffffff;
  pFVar17 = _stderr;
  goto LAB_002c6008;
LAB_002c7470:
  if (1 < param_1) {
    unlink((char *)ppcVar16);
    ppcVar24 = ppcVar16;
    do {
      ppcVar24 = (char **)strchr((char *)((long)ppcVar24 + 1),0x2f);
      if (ppcVar24 == (char **)0x0) break;
      *(undefined1 *)ppcVar24 = 0;
      iVar10 = mkdir((char *)ppcVar16,0x1fd);
      *(undefined1 *)ppcVar24 = 0x2f;
    } while ((-1 < iVar10) || (piVar18 = __errno_location(), *piVar18 == 0x11));
LAB_002c7668:
    iVar10 = creat((char *)ppcVar16,0x1a0);
    if (iVar10 == -1) goto code_r0x002c7680;
    if (-1 < iVar10) {
      fcntl(iVar10,2,1);
      local_1000._0_1_ = 'b';
      local_1000._1_2_ = 0x6361;
      local_1000._3_1_ = 0x6b;
      local_1000._4_1_ = 0x75;
      local_1000._5_2_ = 0x70;
      ppcVar24 = param_2 + 1;
      do {
        sVar14 = strlen((char *)&local_1000);
        strncat((char *)&local_1000,":",0xfff - sVar14);
        sVar14 = strlen((char *)&local_1000);
        ppcVar26 = ppcVar24 + 1;
        strncat((char *)&local_1000,*ppcVar24,0xfff - sVar14);
        ppcVar24 = ppcVar26;
      } while (ppcVar26 != param_2 + (ulong)(param_1 - 2) + 2);
      piVar18 = __errno_location();
      iVar9 = *piVar18;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","backup. filename=%s buf=%s\n",ppcVar16,&local_1000);
      *piVar18 = iVar9;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar18 = iVar9;
      iVar9 = adb_connect((char *)&local_1000);
      if (-1 < iVar9) {
        puts("Now unlock your device and confirm the backup operation.");
        FUN_001f1604(iVar9,iVar10);
        close(iVar9);
        uVar8 = 0;
        goto LAB_002c5eec;
      }
      goto LAB_002c76b0;
    }
    goto LAB_002c7690;
  }
LAB_002c5df0:
  uVar8 = usage();
  return uVar8;
  while (piVar18 = __errno_location(), *piVar18 == 4) {
LAB_002c738c:
    iVar10 = open((char *)ppcVar16,0);
    if (iVar10 != -1) {
      if (-1 < iVar10) {
        fcntl(iVar10,2,1);
        iVar9 = adb_connect("restore:");
        if (iVar9 < 0) {
LAB_002c76b0:
          uVar8 = 0xffffffff;
          fwrite("adb: unable to connect for backup\n",1,0x22,_stderr);
        }
        else {
          puts("Now unlock your device and confirm the restore operation.");
          FUN_001f1604(iVar10,iVar9);
          close(iVar9);
          uVar8 = 0;
        }
LAB_002c5eec:
        close(iVar10);
        return uVar8;
      }
      break;
    }
  }
  pcVar12 = "adb: unable to open file %s\n";
  uVar8 = 0xffffffff;
  pFVar17 = _stderr;
LAB_002c6008:
  fprintf(pFVar17,pcVar12,ppcVar16);
  return uVar8;
}

