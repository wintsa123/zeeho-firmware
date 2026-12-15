// 功能：功能未能确认；可见对 getopt、getcwd 的调用。
// rea decompile_all
// name: FUN_004402f8
// address: 0x4402f8
// body: available
// range: 0x4402f8-0x44101f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44085c to 0x40d460 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004402f8(int param_1,char **param_2)

{
  char *pcVar1;
  undefined *param2;
  FILE *param0;
  char *pcVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int __fd;
  __pid_t param3;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 *puVar11;
  FILE *param0_00;
  ulong uVar12;
  int *piVar13;
  code *pcVar14;
  char *pcVar15;
  char *pcVar16;
  undefined4 *puVar17;
  char acStack_280 [128];
  char *local_200 [64];
  
  pcVar15 = "46a:Ac:dDef:g:hi:l:m:M:nN:op:qQr::s:S:t:T:u:Cvwx";
  pcVar16 = &DAT_0048b000;
  puVar17 = &DAT_0048b668;
LAB_00440334:
  do {
    uVar4 = getopt(param_1,param_2,pcVar15);
    if (uVar4 == 0xffffffff) {
      if (optind != param_1) {
LAB_00440664:
        do {
          uVar6 = FUN_0043f808();
LAB_00440668:
          if (uVar6 == 0x41) break;
          bVar3 = uVar6 == 0x43;
LAB_00440660:
        } while (!bVar3);
        goto LAB_004406a0;
      }
      if (Debug != 0) {
        pcVar15 = glblModPath;
        if (glblModPath == (char *)0x0) {
          pcVar15 = "";
        }
        pcVar16 = getcwd(acStack_280,0x80);
        dbgprintf("rsyslogd %s startup, module path \'%s\', cwd:%s\n","8.22.0",pcVar15,pcVar16);
      }
      pcVar15 = &DAT_00488000;
      local_200[0] = "rsyslog runtime";
      iVar5 = rsrtInit(local_200,&DAT_00489118);
      if (iVar5 == 0) {
        rsrtSetErrLogger(rsyslogd_submitErrMsg);
        local_200[0] = "glbl";
        iVar5 = (*DAT_00489120)("rsyslogd.c",&DAT_004576dd,0,&DAT_00488f18);
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "errmsg";
        iVar5 = (*DAT_00489120)("rsyslogd.c","errmsg",0,&DAT_00489100);
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "module";
        iVar5 = (*DAT_00489120)("rsyslogd.c","module",0,&DAT_004891a0);
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "datetime";
        iVar5 = (*DAT_00489120)("rsyslogd.c","datetime",0,&DAT_00488eb0);
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "ruleset";
        iVar5 = (*DAT_00489120)("rsyslogd.c","ruleset",0,&DAT_00488e28);
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "prop";
        iVar5 = (*DAT_00489120)("rsyslogd.c","prop",0,&DAT_00488dd0);
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "parser";
        iVar5 = (*DAT_00489120)("rsyslogd.c","parser",0,&DAT_00488d58);
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "rsconf";
        param_1 = 0x48b000;
        iVar5 = (*DAT_00489120)("rsyslogd.c","rsconf",0,&DAT_0048b6c0);
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "action";
        iVar5 = actionClassInit();
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "template";
        iVar5 = templateInit();
        if (iVar5 != 0) goto LAB_004405ec;
        local_200[0] = "net";
        iVar5 = (*DAT_00489120)("rsyslogd.c",&DAT_004584fe,&DAT_004584fc,&DAT_00488cb8);
        if (iVar5 != 0) goto LAB_004405ec;
        dnscacheInit();
        initRainerscript();
        ratelimitModInit();
        iVar5 = (*DAT_00488de0)(&pInternalInputName);
        if (iVar5 != 0) goto LAB_004405ec;
        param_2 = (char **)0x457000;
        iVar5 = (*DAT_00488df8)(pInternalInputName,"rsyslogd",8);
        if ((iVar5 != 0) || (iVar5 = (*DAT_00488de8)(pInternalInputName), iVar5 != 0))
        goto LAB_004405ec;
        FUN_0043f82c();
        iVar5 = modInitIminternal();
        if (iVar5 == 0) {
          puVar17 = (undefined4 *)0x1;
          pcVar1 = PidFile;
          pcVar2 = ConfFile;
LAB_004409a8:
          do {
            ConfFile = pcVar2;
            PidFile = pcVar1;
            puVar8 = DAT_0048b6b8;
            if (DAT_0048b6b8 == (undefined8 *)0x0) {
              iVar5 = 0;
              if (iConfigVerify != 0) {
                DAT_00489198 = 0;
                iVar5 = fprintf(stderr,
                                "rsyslogd: version %s, config validation run (level %d), master config %s\n"
                                ,"8.22.0",iConfigVerify,ConfFile);
              }
              resetErrMsgsFlag(iVar5);
              iVar5 = (*DAT_0048b6d8)(&ourConf,ConfFile);
              (*DAT_004890a0)();
              iVar7 = hadErrMsgs();
              if (iVar7 == 0) {
                if (iVar5 != 0) goto LAB_00440614;
              }
              else {
                if (*(int *)(loadConf + 0x2c) != 0) {
                  fputs("rsyslogd: $AbortOnUncleanConfig is set, and config is not clean.\nCheck error log for details, fix errors and restart. As a last\nresort, you may want to remove $AbortOnUncleanConfig to permit a\nstartup with a dirty config.\n"
                        ,stderr);
                  iVar5 = 2;
                  goto LAB_0044085c;
                }
                if (iConfigVerify != 0) goto LAB_00440858;
              }
              iVar5 = ratelimitNew(&dflt_ratelimiter,"rsyslogd",&DAT_00466349);
              if ((iVar5 != 0) ||
                 (iVar5 = ratelimitNew(&internalMsg_ratelimiter,"rsyslogd","internal_messages"),
                 iVar5 != 0)) goto LAB_00440614;
              ratelimitSetLinuxLike(internalMsg_ratelimiter,5,500);
              if (((int)puVar17 != 0) && (iVar5 = chdir("/"), iVar5 != 0)) {
                fputs("Can not do \'cd /\' - still trying to run\n",stderr);
              }
              if (iConfigVerify != 0) {
                return;
              }
              thrdInit();
              if (Debug != 0) {
                dbgprintf("rsyslogd: checking if startup is ok, pidfile \'%s\'.\n",PidFile);
              }
              param0_00 = fopen64(PidFile,"r");
              iVar7 = 0;
              if (param0_00 != (FILE *)0x0) {
                iVar5 = fscanf(param0_00,"%d",(int *)local_200);
                if (iVar5 == 1) {
                  iVar5 = kill((__pid_t)local_200[0],0);
                  if (iVar5 == 0) {
LAB_00440f68:
                    param0 = stderr;
                    param2 = PidFile;
                    param3 = getpid();
                    fprintf(param0,
                            "rsyslogd: pidfile \'%s\' and pid %d already exist.\nIf you want to run multiple instances of rsyslog, you need to specify\ndifferent pid files for them (-i option).\n"
                            ,param2,param3);
                    goto LAB_00440d68;
                  }
                  piVar13 = __errno_location();
                  iVar5 = 0;
                  if (*piVar13 != 3) goto LAB_00440f68;
                }
                else {
                  fputs("rsyslogd: error reading pid file, cannot start up\n",stderr);
LAB_00440d68:
                  iVar5 = -3000;
                }
                iVar7 = fclose(param0_00);
                if (iVar5 != 0) goto LAB_00440614;
              }
              __fd = 0;
              if (DAT_00489198 != 0) {
                __fd = FUN_0040e330(iVar7);
              }
              glbl_ourpid = getpid();
              FUN_0043f910(0xd,1);
              FUN_0043f910(0x19,1);
              if (Debug == 0) {
                FUN_0043f910(10,1);
                FUN_0043f910(2,1);
                pcVar14 = (code *)0x1;
              }
              else {
                FUN_0043f910(10,FUN_0043f730);
                FUN_0043f910(2,rsyslogdDoDie);
                pcVar14 = rsyslogdDoDie;
              }
              FUN_0043f910(3,pcVar14);
              FUN_0043f910(0xf,rsyslogdDoDie);
              FUN_0043f910(0x15,&DAT_0043f500);
              FUN_0043f910(0x11,&LAB_0043f514);
              FUN_0043f910(1,&LAB_0043f504);
              iVar5 = rsconfNeedDropPriv(ourConf);
              if (((iVar5 == 0) || (iVar5 = FUN_0040e6b0(), iVar5 == 0)) &&
                 (iVar5 = (*DAT_0048b6e0)(ourConf), iVar5 == 0)) {
                if (*(int *)(ourConf + 0x24) != 0) {
                  snprintf((char *)local_200,0x200,
                           " [origin software=\"rsyslogd\" swVersion=\"8.22.0\" x-pid=\"%d\" x-info=\"http://www.rsyslog.com\"] start"
                           ,glbl_ourpid);
                  logmsgInternal(0xffffffff,0x2e,local_200,0);
                }
                iVar5 = rsconfNeedDropPriv(ourConf);
                if ((iVar5 != 0) || (iVar5 = FUN_0040e6b0(), iVar5 == 0)) {
                  if (Debug != 0) {
                    dbgprintf(
                             "rsyslogd: initialization completed, transitioning to regular run mode\n"
                             );
                  }
                  if (DAT_00489198 != 0) {
                    dbgprintf("rsyslogd: child signaling OK\n");
                    uVar12 = write(__fd,"OK",2);
                    dbgprintf("rsyslogd: child signalled OK, nWritten %d\n",uVar12 & 0xffffffff);
                    close(__fd);
                    sleep(1);
                    stddbg = 0xffffffff;
                    close(1);
                    close(2);
                    *(undefined4 *)(ourConf + 0x28) = 0;
                  }
                  return;
                }
              }
              goto LAB_00440614;
            }
            uVar4 = (uint)*(byte *)(DAT_0048b6b8 + 1);
            pcVar16 = (char *)DAT_0048b6b8[2];
            DAT_0048b6b8 = (undefined8 *)*DAT_0048b6b8;
            free(puVar8);
            if (Debug != 0) {
              pcVar1 = "";
              if (pcVar16 != (char *)0x0) {
                pcVar1 = pcVar16;
              }
              dbgprintf("deque option %c, optarg \'%s\'\n",uVar4,pcVar1);
            }
            pcVar1 = PidFile;
            pcVar2 = pcVar16;
          } while (uVar4 == 0x66);
          pcVar2 = ConfFile;
          if (uVar4 < 0x67) {
            if (uVar4 == 0x43) {
              puVar17 = (undefined4 *)0x0;
              goto LAB_004409a8;
            }
            if (0x43 < uVar4) {
              if (uVar4 == 0x51) {
                fputs("rsyslogd: the -Q command line option will go away soon.\nPlease use the global(net.aclResolveHostname=\"off\") configuration parameter instead.\n"
                      ,stderr);
                puVar11 = DAT_00488d50;
LAB_00440b0c:
                *puVar11 = 1;
                pcVar1 = PidFile;
                pcVar2 = ConfFile;
              }
              else if (uVar4 < 0x52) {
                if (uVar4 != 0x4e) goto LAB_00440664;
                if (pcVar16 == (char *)0x0) {
                  iConfigVerify = 0;
                }
                else {
                  iConfigVerify = atoi(pcVar16);
                  pcVar1 = PidFile;
                  pcVar2 = ConfFile;
                }
              }
              else if (uVar4 == 0x53) {
                fputs("rsyslogd: the -S command line option will go away soon.\nPlease use the omrelp parameter \"localClientIP\" instead.\n"
                      ,stderr);
                lVar10 = (*DAT_004890e8)();
                if (lVar10 != 0) {
                  pcVar16 = "rsyslogd: Only one -S argument allowed, the first one is taken.\n";
                  goto LAB_00440a6c;
                }
                (*DAT_004890f0)(pcVar16);
                pcVar1 = PidFile;
                pcVar2 = ConfFile;
              }
              else {
                if (uVar4 != 0x54) goto LAB_00440664;
                if (pcVar16 == (char *)0x0) {
                  fputs("-T options needs a parameter\n",stderr);
                  goto LAB_00440858;
                }
                iVar5 = chroot(pcVar16);
                pcVar1 = PidFile;
                pcVar2 = ConfFile;
                if (iVar5 != 0) {
                  perror("chroot");
                  goto LAB_00440858;
                }
              }
              goto LAB_004409a8;
            }
            if (uVar4 == 0x36) {
              fputs("rsyslogd: the -6 command line option will go away soon.\nPlease use the global(net.ipprotocol=\"ipv6-only\") configuration parameter instead.\n"
                    ,stderr);
              uVar9 = 10;
              pcVar14 = DAT_00488f58;
            }
            else {
              if (uVar4 == 0x41) {
                fputs("rsyslogd: the -A command line option will go away soon.\nPlease use the omfwd parameter \"upd.sendToAll\" instead.\n"
                      ,stderr);
                send_to_all = send_to_all + 1;
                pcVar1 = PidFile;
                pcVar2 = ConfFile;
                goto LAB_004409a8;
              }
              if (uVar4 != 0x34) goto LAB_00440664;
              fputs("rsyslogd: the -4 command line option will go away soon.\nPlease use the global(net.ipprotocol=\"ipv4-only\") configuration parameter instead.\n"
                    ,stderr);
              uVar9 = 2;
              pcVar14 = DAT_00488f58;
            }
          }
          else {
            if (uVar4 == 0x71) {
              fputs("rsyslogd: the -q command line option will go away soon.\nPlease use the global(net.aclAddHostnameOnFail=\"on\") configuration parameter instead.\n"
                    ,stderr);
              puVar11 = DAT_00488d48;
              goto LAB_00440b0c;
            }
            if (uVar4 < 0x72) {
              if (uVar4 == 0x6c) {
                fputs("rsyslogd: the -l command line option will go away soon.\n Make yourself heard on the rsyslog mailing list if you need it any longer.\n"
                      ,stderr);
                lVar10 = (*DAT_00488fe0)();
                if (lVar10 != 0) {
                  pcVar16 = "rsyslogd: Only one -l argument allowed, the first one is taken.\n";
                  goto LAB_00440a6c;
                }
                pcVar14 = DAT_00488fe8;
LAB_00440acc:
                syslogd_crunch_list(pcVar16);
                (*pcVar14)();
                pcVar1 = PidFile;
                pcVar2 = ConfFile;
                goto LAB_004409a8;
              }
              if (uVar4 == 0x6e) {
                DAT_00489198 = 0;
                goto LAB_004409a8;
              }
              pcVar1 = pcVar16;
              if (uVar4 != 0x69) goto LAB_00440664;
              goto LAB_004409a8;
            }
            if (uVar4 == 0x75) {
              if (pcVar16 == (char *)0x0) {
                uVar4 = 0;
              }
              else {
                uVar4 = atoi(pcVar16);
              }
              if ((uVar4 & 1) != 0) {
                fputs("rsyslogd: the -u command line option will go away soon.\nFor the 0x01 bit, please use the global(parser.parseHostnameAndTag=\"off\") configuration parameter instead.\n"
                      ,stderr);
                (*DAT_004890c8)(0);
              }
              puVar17 = (undefined4 *)(ulong)(uVar4 & 2);
              pcVar1 = PidFile;
              pcVar2 = ConfFile;
              if ((uVar4 >> 1 & 1) != 0) {
                puVar17 = (undefined4 *)0x0;
                fputs("rsyslogd: the -u command line option will go away soon.\nFor the 0x02 bit, please use the -C option instead."
                      ,stderr);
                pcVar1 = PidFile;
                pcVar2 = ConfFile;
              }
              goto LAB_004409a8;
            }
            if (uVar4 < 0x76) {
              if (uVar4 != 0x73) goto LAB_00440664;
              fputs("rsyslogd: the -s command line option will go away soon.\n Make yourself heard on the rsyslog mailing list if you need it any longer.\n"
                    ,stderr);
              lVar10 = (*DAT_00488fd0)();
              if (lVar10 == 0) {
                pcVar14 = DAT_00488fd8;
                goto LAB_00440acc;
              }
              pcVar16 = "rsyslogd: Only one -s argument allowed, the first one is taken.\n";
LAB_00440a6c:
              fputs(pcVar16,stderr);
              pcVar1 = PidFile;
              pcVar2 = ConfFile;
              goto LAB_004409a8;
            }
            if (uVar4 != 0x77) {
              if (uVar4 == 0x78) {
                fputs("rsyslogd: the -x command line option will go away soon.\nPlease use the global(net.enableDNS=\"off\") configuration parameter instead.\n"
                      ,stderr);
                uVar9 = 1;
                pcVar14 = DAT_00488f88;
                goto LAB_00440a30;
              }
              goto LAB_00440664;
            }
            fputs("rsyslogd: the -w command line option will go away soon.\nPlease use the global(net.permitWarning=\"off\") configuration parameter instead.\n"
                  ,stderr);
            uVar9 = 0;
            pcVar14 = DAT_00488f78;
          }
LAB_00440a30:
          (*pcVar14)(uVar9);
          pcVar1 = PidFile;
          pcVar2 = ConfFile;
          goto LAB_004409a8;
        }
        fprintf(stderr,"fatal error: could not initialize errbuf object (error code %d).\n",iVar5);
LAB_00440858:
        iVar5 = 1;
        goto LAB_0044085c;
      }
LAB_004405ec:
      fprintf(stderr,"Error during class init for object \'%s\' - failing...\n",local_200[0]);
      fputs("rsyslogd initializiation failed - global classes could not be initialized.\nDid you do a \"make install\"?\nSuggested action: run rsyslogd with -d -n options to see what exactly fails.\n"
            ,stderr);
LAB_00440614:
      if (iVar5 != -9) goto LAB_00440fdc;
      fputs("rsyslogd: End of config validation run. Bye.\n",stderr);
LAB_00440838:
      iVar5 = 0;
LAB_0044085c:
                    /* WARNING: Subroutine does not return */
      exit(iVar5);
    }
    uVar6 = uVar4 & 0xff;
    if (uVar6 != 100) {
      if (100 < uVar6) {
        if (uVar6 == 0x71) goto LAB_004406a0;
        if (uVar6 < 0x72) {
          if (uVar6 != 0x69) {
            if (uVar6 < 0x6a) {
              bVar3 = uVar6 == 0x66;
              goto LAB_00440660;
            }
            if (uVar6 != 0x6c) {
              bVar3 = uVar6 == 0x6e;
              goto LAB_00440660;
            }
          }
          goto LAB_004406a0;
        }
        if (uVar6 != 0x76) {
          if (uVar6 < 0x77) {
            if (uVar6 != 0x73) {
              bVar3 = uVar6 == 0x75;
              goto LAB_00440660;
            }
          }
          else if (0x78 < uVar6) goto LAB_00440664;
          goto LAB_004406a0;
        }
        printf("rsyslogd %s, ","8.22.0");
        puts("compiled with:");
        printf("\tPLATFORM:\t\t\t\t%s\n","aarch64-buildroot-linux-gnu");
        printf("\tPLATFORM (lsb_release -d):\t\t%s\n","Description:\tUbuntu 20.04.6 LTS");
        puts("\tFEATURE_REGEXP:\t\t\t\tYes");
        puts("\tGSSAPI Kerberos 5 support:\t\tNo");
        puts("\tFEATURE_DEBUG (debug build, slow code):\tNo");
        puts("\t32bit Atomic operations supported:\tNo");
        puts("\t64bit Atomic operations supported:\tNo");
        puts("\tmemory allocator:\t\t\tsystem default");
        puts("\tRuntime Instrumentation (slow code):\tNo");
        puts("\tuuid support:\t\t\t\tYes");
        puts("\tNumber of Bits in RainerScript integers: 64");
        puts("\nSee http://www.rsyslog.com for more information.");
        goto LAB_00440838;
      }
      if (uVar6 == 0x44) {
        yydebug = 1;
      }
      else if (uVar6 < 0x45) {
        if (uVar6 != 0x36) {
          if (0x36 < uVar6) goto LAB_00440668;
          bVar3 = uVar6 == 0x34;
          goto LAB_00440660;
        }
LAB_004406a0:
        pcVar1 = optarg;
        puVar8 = malloc(0x18);
        if (puVar8 == (undefined8 *)0x0) {
          iVar5 = -6;
LAB_00440fdc:
          fprintf(stderr,
                  "rsyslogd: run failed with error %d (see rsyslog.h or try http://www.rsyslog.com/e/%d to learn what that number means)\n"
                  ,iVar5,-iVar5);
          goto LAB_00440858;
        }
        *puVar8 = 0;
        *(char *)(puVar8 + 1) = (char)uVar4;
        puVar8[2] = pcVar1;
        if (*(undefined8 **)(pcVar16 + 0x6b0) == (undefined8 *)0x0) {
          *(undefined8 **)(pcVar16 + 0x6b8) = puVar8;
        }
        else {
          **(undefined8 **)(pcVar16 + 0x6b0) = puVar8;
        }
        *(undefined8 **)(puVar17 + 0x12) = puVar8;
      }
      else {
        if (uVar6 == 0x51) goto LAB_004406a0;
        if (0x51 < uVar6) {
          if (1 < uVar6 - 0x53) goto LAB_00440664;
          goto LAB_004406a0;
        }
        if (uVar6 != 0x4d) {
          bVar3 = uVar6 == 0x4e;
          goto LAB_00440660;
        }
        glblModPath = optarg;
      }
      goto LAB_00440334;
    }
    debugging_on = 1;
    Debug = 1;
    yydebug = 1;
  } while( true );
}

