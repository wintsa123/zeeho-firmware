// 功能：功能未能确认；可见对 Bootstrap、Bootstrap_setAbortHandler 的调用。
// rea decompile_all
// name: main
// address: 0x40b0d8
// body: available
// range: 0x40b0d8-0x40b94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b228 to 0x40a430 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void main(undefined4 param_1,undefined8 *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  undefined *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 *puVar13;
  long *plVar14;
  long unaff_x25;
  undefined8 local_8;
  
  Bootstrap();
  Bootstrap_setAbortHandler(vLogAbortHandler);
  Bootstrap_setErrorHandler(vLogError);
  pcVar10 = buffer_stack + 0x2380;
  pcVar12 = &Run;
  setlocale(6,"C");
  prog = File_basename(*param_2);
  init_env();
  FUN_004157e0(param_1,param_2);
  FUN_004155c4();
  pcVar9 = (char *)param_2[optind];
  uVar1 = DAT_004a5c92 | 1;
  if (pcVar9 == (char *)0x0) {
    if ((DAT_004a5c92 >> 2 & 1) == 0) {
      DAT_004a5c92 = uVar1;
      FUN_00416004();
      goto LAB_0040b3c8;
    }
    DAT_004a5c92 = uVar1;
    cVar2 = do_wakeupcall();
    if (cVar2 != '\0') {
LAB_0040b184:
      iVar3 = 0;
      goto LAB_0040b228;
    }
    unaff_x25 = 0x4a5000;
    DAT_004a5c92 = DAT_004a5c92 & 0xfffe;
    cVar2 = can_http();
    if (cVar2 == '\0') {
      LogInfo("Starting Monit %s daemon\n","5.25.2");
    }
    else if ((DAT_004a5db0 & 1) == 0) {
      if ((DAT_004a5db0 >> 1 & 1) != 0) {
        LogInfo("Starting Monit %s daemon with http interface at %s\n","5.25.2",DAT_004a5e18);
      }
    }
    else {
      puVar8 = DAT_004a5dc0;
      if (DAT_004a5dc0 == (undefined *)0x0) {
        puVar8 = &DAT_0048b156;
      }
      LogInfo("Starting Monit %s daemon with http interface at [%s]:%d\n","5.25.2",puVar8,
              DAT_004a5db8);
    }
    if (DAT_004a5d74 != 0) {
      LogInfo("Monit start delay set to %ds\n");
    }
    if ((DAT_004a5c92 >> 1 & 1) == 0) {
      daemonize();
    }
    pcVar9 = &Run;
    cVar2 = file_createPidFile(DAT_004a5ca8);
    if (cVar2 == '\0') {
      LogError("Monit daemon died\n");
    }
    else {
      cVar2 = State_open();
      if (cVar2 != '\0') {
        State_restore();
        FUN_00448eb8(file_finalize);
        pcVar11 = pcVar10;
        if (DAT_004a5d74 != 0) {
          lVar6 = Time_now();
          pcVar12 = (char *)(DAT_004a5d74 + lVar6);
          goto LAB_0040b3b0;
        }
LAB_0040b288:
        cVar2 = can_http();
        if (cVar2 != '\0') {
          monit_http(1);
        }
        Event_post(*(long *)(pcVar11 + 0xda0),0x10000,2,
                   *(undefined8 *)(*(long *)(pcVar11 + 0xda0) + 0x170),"Monit %s started","5.25.2");
        if (*(long *)(pcVar11 + 0xe58) != 0) {
          iVar3 = pthread_create(&heartbeatThread,(pthread_attr_t *)0x0,FUN_004160a4,(void *)0x0);
          if (iVar3 != 0x6e && iVar3 != 0) {
            pcVar9 = System_getError(iVar3);
            Exception_throw(&AssertException,"do_default","src/monit.c",0x245,"%s -- %s",
                            "pthread_create(&heartbeatThread, NULL, heartbeat, (void*)((void *)0))",
                            pcVar9,0);
          }
          DAT_004a2934 = '\x01';
        }
        pcVar9 = pcVar11 + 0xc90;
        pcVar10 = "do_reinit";
        pcVar12 = 
        "      - Reinitialize monit\n status [name]         - Print full status information for service(s)\n summary [name]        - Print short status information for service(s)\n report [up|down|..]   - Report state of services. See manual for options\n quit                  - Kill the monit daemon process\n validate              - Check all services and start if not running\n procmatch <pattern>   - Test process matching pattern\n"
        ;
        while( true ) {
          while( true ) {
            validate();
            if (((*(ushort *)(pcVar11 + 0xc92) >> 8 & 1) == 0) &&
               (cVar2 = interrupt(), cVar2 == '\0')) {
              sleep(*(uint *)(pcVar11 + 0xd70));
            }
            if ((*(ushort *)(pcVar11 + 0xc92) >> 0xc & 1) != 0) {
              *(ushort *)(pcVar11 + 0xc92) = *(ushort *)(pcVar11 + 0xc92) & 0xefff;
              LogInfo("Awakened by User defined signal 1\n");
            }
            if ((*(ushort *)(pcVar11 + 0xc92) >> 10 & 1) != 0) {
              uVar5 = 1;
              do {
                FUN_00415e88(uVar5);
                do {
                  lVar6 = Time_now();
LAB_0040b3b0:
                  pcVar11 = pcVar10;
                  if ((long)pcVar12 <= lVar6) goto LAB_0040b288;
                  sleep((int)pcVar12 - (int)lVar6);
                } while ((*(ushort *)(pcVar9 + 2) >> 10 & 1) == 0);
LAB_0040b3c8:
                uVar5 = 0;
              } while( true );
            }
            if ((*(ushort *)(pcVar11 + 0xc92) >> 0xb & 1) != 0) break;
            State_saveIfDirty();
          }
          LogInfo("Reinitializing Monit -- control file \'%s\'\n",*(undefined8 *)(pcVar11 + 0xc98));
          FUN_00415e60();
          if ((*(long *)(pcVar11 + 0xe58) != 0) && (DAT_004a2934 != '\0')) {
            iVar3 = pthread_cond_signal((pthread_cond_t *)heartbeatCond);
            if (iVar3 != 0x6e && iVar3 != 0) {
              pcVar7 = System_getError(iVar3);
              Exception_throw(&AssertException,"do_reinit","src/monit.c",0x156,"%s -- %s",
                              "pthread_cond_signal(&heartbeatCond)",pcVar7,0);
            }
            iVar3 = pthread_join(heartbeatThread,(void **)0x0);
            if (iVar3 != 0x6e && iVar3 != 0) {
              pcVar7 = System_getError(iVar3);
              Exception_throw(&AssertException,"do_reinit","src/monit.c",0x157,"%s -- %s",
                              "pthread_join(heartbeatThread, NULL)",pcVar7,0);
            }
            DAT_004a2934 = '\0';
          }
          *(ushort *)(pcVar11 + 0xc92) = *(ushort *)(pcVar11 + 0xc92) & 0xf7ff;
          if ((pcVar11[0xdb0] & 3U) != 0) {
            monit_http(2);
          }
          State_save();
          State_close();
          gc();
          cVar2 = parse(*(undefined8 *)(pcVar11 + 0xc98));
          if (cVar2 == '\0') break;
          log_close();
          cVar2 = log_init();
          if (cVar2 == '\0') goto LAB_0040b224;
          if (servicelist == (undefined8 *)0x0) {
            LogError("No service has been specified\n");
            goto LAB_0040b184;
          }
          file_init();
          cVar2 = file_createPidFile(*(undefined8 *)(pcVar11 + 0xca8));
          if (cVar2 == '\0') {
            pcVar12 = "%s stopped -- cannot create a pid file\n";
            pcVar9 = *(char **)(unaff_x25 + 0xec8);
            goto LAB_0040b504;
          }
          cVar2 = State_open();
          if (cVar2 == '\0') goto LAB_0040b224;
          State_restore();
          cVar2 = can_http();
          if (cVar2 != '\0') {
            monit_http(1);
          }
          Event_post(*(long *)(pcVar11 + 0xda0),0x10000,2,
                     *(undefined8 *)(*(long *)(pcVar11 + 0xda0) + 0x170),"Monit reloaded");
          if (*(long *)(pcVar11 + 0xe58) != 0) {
            iVar3 = pthread_create(&heartbeatThread,(pthread_attr_t *)0x0,FUN_004160a4,(void *)0x0);
            if (iVar3 != 0x6e && iVar3 != 0) {
              pcVar7 = System_getError(iVar3);
              Exception_throw(&AssertException,"do_reinit","src/monit.c",399,"%s -- %s",
                              "pthread_create(&heartbeatThread, NULL, heartbeat, (void*)((void *)0))"
                              ,pcVar7,0);
            }
            DAT_004a2934 = '\x01';
          }
        }
        pcVar12 = "%s stopped -- error parsing configuration file\n";
        pcVar9 = *(char **)(unaff_x25 + 0xec8);
        goto LAB_0040b504;
      }
    }
  }
  else {
    DAT_004a5c92 = uVar1;
    iVar3 = Str_isEqual(pcVar9,"start");
    if ((((iVar3 == 0) && (iVar3 = Str_isEqual(pcVar9,&DAT_00451db7), iVar3 == 0)) &&
        (iVar3 = Str_isEqual(pcVar9,"monitor"), iVar3 == 0)) &&
       ((iVar3 = Str_isEqual(pcVar9,"unmonitor"), iVar3 == 0 &&
        (iVar3 = Str_isEqual(pcVar9,"restart"), iVar3 == 0)))) {
      iVar3 = Str_isEqual(pcVar9,"reload");
      if (iVar3 != 0) {
        LogInfo("Reinitializing %s daemon\n",prog);
        uVar5 = 1;
LAB_0040b748:
        kill_daemon(uVar5);
        goto LAB_0040b3c8;
      }
      iVar3 = Str_isEqual(pcVar9,"status");
      if (iVar3 == 0) {
        iVar3 = Str_isEqual(pcVar9,"summary");
        if (iVar3 == 0) {
          iVar3 = Str_isEqual(pcVar9,"report");
          if (iVar3 == 0) {
            iVar3 = Str_isEqual(pcVar9,"procmatch");
            if (iVar3 == 0) {
              iVar3 = Str_isEqual(pcVar9,&DAT_0046b55b);
              if (iVar3 != 0) {
                uVar5 = 0xf;
                goto LAB_0040b748;
              }
              iVar3 = Str_isEqual(pcVar9,"validate");
              if (iVar3 == 0) {
                pcVar12 = "Invalid argument -- %s  (-h will show valid arguments)\n";
                goto LAB_0040b504;
              }
              cVar2 = do_wakeupcall();
              if (cVar2 == '\0') {
                FUN_00416004();
              }
              else {
                optind = optind + 1;
                HttpClient_status(DAT_004a5cc0,param_2[optind]);
              }
            }
            else {
              optind = optind + 1;
              if (param_2[optind] != 0) {
                ProcessTree_testMatch();
                goto LAB_0040b3c8;
              }
              puts("Invalid syntax - usage: procmatch \"<pattern>\"");
            }
            goto LAB_0040b224;
          }
          optind = optind + 1;
          cVar2 = HttpClient_report(param_2[optind]);
        }
        else {
          optind = optind + 1;
          cVar2 = HttpClient_summary(DAT_004a5cc0,param_2[optind]);
        }
      }
      else {
        optind = optind + 1;
        cVar2 = HttpClient_status(DAT_004a5cc0,param_2[optind]);
      }
      if (cVar2 != '\0') goto LAB_0040b3c8;
    }
    else {
      optind = optind + 1;
      pcVar12 = (char *)param_2[optind];
      if ((DAT_004a5cc0 == (char *)0x0) && (pcVar12 == (char *)0x0)) {
        pcVar12 = "Please specify a service name or \'all\' after %s\n";
LAB_0040b504:
        LogError(pcVar12,pcVar9);
      }
      else {
        local_8 = List_new();
        if (DAT_004a5cc0 != (char *)0x0) {
          plVar14 = servicegrouplist;
LAB_0040b67c:
          if (plVar14 != (long *)0x0) {
            if (((DAT_004a5cc0 == (char *)0x0) || (*plVar14 == 0)) ||
               (iVar3 = Str_isEqual(), iVar3 == 0)) goto LAB_0040b764;
            for (puVar13 = *(undefined8 **)(plVar14[1] + 8); puVar13 != (undefined8 *)0x0;
                puVar13 = (undefined8 *)puVar13[1]) {
              List_append(local_8,*(undefined8 *)*puVar13);
            }
          }
          pcVar12 = (char *)0x0;
          iVar3 = List_length(local_8);
          if (iVar3 != 0) goto LAB_0040b790;
          List_free(&local_8);
          pcVar12 = "Group \'%s\' not found\n";
          pcVar9 = DAT_004a5cc0;
          goto LAB_0040b504;
        }
        if ((pcVar12 == (char *)0x0) || (iVar3 = Str_isEqual(pcVar12,&DAT_0046b4d4), iVar3 == 0)) {
          List_append(local_8,pcVar12);
        }
        else {
          for (puVar13 = servicelist; pcVar10 = (char *)0x0, puVar13 != (undefined8 *)0x0;
              puVar13 = (undefined8 *)puVar13[0x3e]) {
            List_append(local_8,*puVar13);
          }
        }
LAB_0040b790:
        iVar3 = exist_daemon();
        if (iVar3 == 0) {
          uVar4 = control_service_string(local_8,pcVar9);
          pcVar9 = (char *)(ulong)(uVar4 & 0xff);
        }
        else {
          cVar2 = HttpClient_action(pcVar9,local_8);
          pcVar9 = (char *)(ulong)(cVar2 == '\0');
        }
        List_free(&local_8);
        if ((int)pcVar9 == 0) goto LAB_0040b3c8;
      }
    }
  }
LAB_0040b224:
  iVar3 = 1;
LAB_0040b228:
                    /* WARNING: Subroutine does not return */
  exit(iVar3);
LAB_0040b764:
  plVar14 = (long *)plVar14[2];
  goto LAB_0040b67c;
}

