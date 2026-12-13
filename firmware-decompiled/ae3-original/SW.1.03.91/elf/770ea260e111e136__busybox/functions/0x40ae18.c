// 功能：功能未能确认；可见对 strsep、setsid 的调用。
// rea decompile_all
// name: FUN_0040ae18
// address: 0x40ae18
// body: available
// range: 0x40ae18-0x40b537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40af48 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40af78 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40af94 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40b3b4 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040ae18(undefined8 param_1,long param_2)

{
  termios *__termios_p;
  int *piVar1;
  __pid_t __pgrp_id;
  __pid_t _Var2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  speed_t sVar6;
  int iVar7;
  uint *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  __sighandler_t __handler;
  long lVar11;
  uint *puVar12;
  ssize_t sVar13;
  char *pcVar14;
  char *pcVar15;
  ulong uVar16;
  uint *puVar17;
  byte local_9;
  char *local_8;
  
  puVar8 = (uint *)FUN_00408b94(0x120);
  DAT_004be038 = puVar8;
  *(char **)(puVar8 + 2) = "/bin/login";
  *(char **)(puVar8 + 10) = "/etc/issue";
  *(undefined1 *)(puVar8 + 0x17) = 0xd;
  uVar9 = FUN_0047c67c(param_2,"^I:LH:f:hil:mt:+wn",puVar8 + 8,puVar8 + 4,puVar8 + 10,puVar8 + 2,
                       puVar8);
  if ((uVar9 & 1) != 0) {
    uVar10 = FUN_00408bb4(*(undefined8 *)(puVar8 + 8));
    *(undefined8 *)(puVar8 + 8) = uVar10;
    FUN_004820bc(uVar10,uVar10);
  }
  lVar11 = param_2 + (long)optind * 8;
  pcVar15 = *(char **)(param_2 + (long)optind * 8);
  *(char **)(puVar8 + 6) = pcVar15;
  local_8 = *(char **)(lVar11 + 8);
  if ((byte)(*pcVar15 - 0x30U) < 10) {
    *(char **)(puVar8 + 6) = local_8;
    local_8 = pcVar15;
  }
  while (pcVar15 = strsep(&local_8,","), pcVar15 != (char *)0x0) {
    uVar5 = puVar8[0xc];
    uVar3 = FUN_0040ad3c();
    puVar8[(long)(int)uVar5 + 0xd] = uVar3;
    if ((int)puVar8[(long)(int)puVar8[0xc] + 0xd] < 0) {
      pcVar14 = "bad speed: %s";
      goto LAB_0040af78;
    }
    uVar5 = puVar8[0xc] + 1;
    puVar8[0xc] = uVar5;
    if (10 < (int)uVar5) {
      pcVar15 = "too many alternate speeds";
LAB_0040af94:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8(pcVar15);
    }
  }
  if (*(long *)(lVar11 + 0x10) != 0) {
    FUN_00408f98("TERM");
  }
  __pgrp_id = setsid();
  if (__pgrp_id < 0) {
    _Var2 = getpid();
    __pgrp_id = getsid(0);
    if (__pgrp_id != _Var2) {
      pcVar15 = "setsid";
      goto LAB_0040af48;
    }
    iVar4 = open64("/dev/tty",0x802);
    if (-1 < iVar4) {
      __handler = signal(1,(__sighandler_t)&DAT_00000001);
      ioctl(iVar4,0x5422);
      close(iVar4);
      signal(1,__handler);
    }
  }
  uVar9 = FUN_00408ca4("/dev/null",2);
  uVar16 = uVar9 & 0xffffffff;
  FUN_00408d74(uVar9,1);
  FUN_00408d74(uVar16,2);
  while (iVar4 = (int)uVar16, 2 < iVar4) {
    close(iVar4);
    uVar16 = (ulong)(iVar4 - 1);
  }
  DAT_004be040 = &LAB_0040ad34;
  PTR_DAT_004bdaf0 = "\r\n";
  openlog(DAT_004be028,1,0x20);
  DAT_004bdd40 = 3;
  pcVar15 = *(char **)(puVar8 + 6);
  if (*pcVar15 == '-') {
    if (pcVar15[1] != '\0') {
LAB_0040b0a4:
      uVar10 = FUN_00408f08("/dev/%s",pcVar15);
      *(undefined8 *)(puVar8 + 6) = uVar10;
      goto LAB_0040b0b8;
    }
    uVar5 = fcntl(0,3);
    if ((uVar5 & 3) != 2) {
      pcVar15 = "stdin is not open for read/write";
      goto LAB_0040af94;
    }
    lVar11 = FUN_00409478(0);
    if (lVar11 != 0) {
      *(long *)(puVar8 + 6) = lVar11;
    }
  }
  else {
    if (*pcVar15 != '/') goto LAB_0040b0a4;
LAB_0040b0b8:
    close(0);
    FUN_00408ca4(*(undefined8 *)(puVar8 + 6),0x802);
    fchown(0,0,0);
    fchmod(0,400);
  }
  uVar10 = FUN_00484f40(*(undefined8 *)(puVar8 + 6));
  DAT_004be028 = (char *)FUN_00408f08("getty: %s",uVar10);
  FUN_004084fc(0);
  FUN_00408d74(0,1);
  FUN_00408d74(0,2);
  _Var2 = tcgetsid(0);
  if ((_Var2 < 0 || __pgrp_id != _Var2) && (iVar4 = ioctl(0,0x540e,1), iVar4 < 0)) {
    pcVar15 = "TIOCSCTTY";
  }
  else {
    iVar4 = tcsetpgrp(0,__pgrp_id);
    if (iVar4 < 0) {
      pcVar15 = "tcsetpgrp";
    }
    else {
      __termios_p = (termios *)(puVar8 + 0x18);
      iVar4 = tcgetattr(0,__termios_p);
      if (-1 < iVar4) {
        FUN_00485ad8(__pgrp_id,6,*(undefined8 *)(puVar8 + 6),"LOGIN",*(undefined8 *)(puVar8 + 4));
        sVar6 = puVar8[0xd];
        FUN_00409cc0(0xe,FUN_00409b30);
        alarm(5);
        tcdrain(0);
        alarm(0);
        tcflush(0,2);
        if (sVar6 != 0) {
          cfsetspeed(__termios_p,sVar6);
        }
        uVar5 = puVar8[0x1a];
        puVar8[0x1a] = uVar5 & 0x500f134f | 0x4b0;
        uVar3 = DAT_004be484;
        if ((DAT_004be484 >> 1 & 1) != 0) {
          puVar8[0x1a] = uVar5 & 0x500f134f | 0xcb0;
        }
        if ((uVar3 >> 4 & 1) != 0) {
          puVar8[0x1a] = puVar8[0x1a] | 0x80000000;
        }
        puVar8[0x18] = 0;
        puVar8[0x19] = 5;
        puVar8[0x1b] = 0;
        *(undefined1 *)(puVar8 + 0x1c) = 0;
        *(undefined2 *)((long)puVar8 + 0x76) = 0x100;
        FUN_0040ad60();
        if ((DAT_004be484 & 1) != 0) {
          FUN_0040877c(*(undefined8 *)(puVar8 + 8));
        }
        if ((DAT_004be484 >> 7 & 1) != 0) {
          *(undefined1 *)((long)puVar8 + 0x77) = 0;
          FUN_0040ad60();
          sleep(1);
          puVar12 = puVar8 + 0x27;
          iVar4 = FUN_004099b4(0,puVar12,0x7f);
          if (0 < iVar4) {
            puVar17 = (uint *)((long)puVar12 + (long)iVar4);
            *(undefined1 *)((long)puVar8 + (long)iVar4 + 0x9c) = 0;
            for (; puVar12 < puVar17; puVar12 = (uint *)((long)puVar12 + 1)) {
              if ((byte)((char)*puVar12 - 0x30U) < 10) {
                sVar6 = FUN_0040ad3c();
                if (0 < (int)sVar6) {
                  cfsetspeed(__termios_p,sVar6);
                }
                break;
              }
            }
          }
          *(undefined1 *)((long)puVar8 + 0x77) = 1;
          FUN_0040ad60();
        }
        signal(0xe,FUN_0040ae08);
        alarm(*puVar8);
        if ((DAT_004be484 >> 9 & 1) != 0) {
          do {
            lVar11 = FUN_004099b4(0,&local_9,1);
            if (lVar11 != 1) break;
          } while (local_9 != 10 && local_9 != 0xd);
        }
        puVar12 = (uint *)0x0;
        if ((DAT_004be484 >> 10 & 1) == 0) {
          iVar4 = 0;
LAB_0040b33c:
          usleep(100000);
          tcflush(0,0);
          do {
            if ((DAT_004be484 >> 5 & 1) == 0) {
              FUN_00480b00(*(undefined8 *)(puVar8 + 10),*(undefined8 *)(puVar8 + 6));
            }
            FUN_00480ca0();
            piVar1 = DAT_004be030;
            puVar12 = puVar8 + 0x27;
            puVar17 = puVar12;
LAB_0040b37c:
            *piVar1 = 4;
            sVar13 = read(0,&local_9,1);
            if (sVar13 < 1) {
              FUN_0040ad8c();
              if (*piVar1 - 4U < 2) {
LAB_0040b3b0:
                    /* WARNING: Subroutine does not return */
                exit(0);
              }
              pcVar15 = "read error";
              goto LAB_0040af48;
            }
            if (local_9 == 8) {
LAB_0040b478:
              *(byte *)((long)puVar8 + 0x73) = local_9;
              if (puVar12 < puVar17) {
                puVar17 = (uint *)((long)puVar17 + -1);
                FUN_00409954(1,&DAT_0049a81a,3);
              }
              goto LAB_0040b37c;
            }
            uVar5 = (uint)local_9;
            if (local_9 < 9) {
              if (uVar5 != 0) {
                if (uVar5 - 3 < 2) {
                  FUN_0040ad8c();
                  goto LAB_0040b3b0;
                }
                goto LAB_0040b434;
              }
              uVar5 = puVar8[0xc];
              if (1 < (int)uVar5) {
                iVar7 = 0;
                if (uVar5 != 0) {
                  iVar7 = (iVar4 + 1) / (int)uVar5;
                }
                iVar4 = (iVar4 + 1) - iVar7 * uVar5;
                iVar7 = cfsetspeed(__termios_p,puVar8[(long)iVar4 + 0xd]);
                FUN_0040ad60(iVar7);
                goto LAB_0040b33c;
              }
              goto LAB_0040b37c;
            }
            if (uVar5 != 0xd) {
              if (uVar5 < 0xe) {
                if (uVar5 == 10) goto LAB_0040b49c;
              }
              else {
                if (uVar5 == 0x15) {
                  for (; puVar12 < puVar17; puVar17 = (uint *)((long)puVar17 + -1)) {
                    FUN_00409954(1,&DAT_0049a81a,3);
                  }
                  goto LAB_0040b37c;
                }
                if (uVar5 == 0x7f) goto LAB_0040b478;
              }
LAB_0040b434:
              if ((0x1f < uVar5) && ((uint)((int)puVar17 - (int)puVar12) < 0x7f)) {
                FUN_00409954(1,&local_9);
                *(byte *)puVar17 = local_9;
                puVar17 = (uint *)((long)puVar17 + 1);
              }
              goto LAB_0040b37c;
            }
LAB_0040b49c:
            *(undefined1 *)puVar17 = 0;
            *(byte *)(puVar8 + 0x17) = local_9;
          } while ((char)puVar8[0x27] == '\0');
        }
        uVar5 = alarm(0);
        FUN_0040ad8c(uVar5);
        execlp(*(char **)(puVar8 + 2),*(char **)(puVar8 + 2),&DAT_004a5b33,puVar12,0);
        pcVar14 = "can\'t execute \'%s\'";
        pcVar15 = *(char **)(puVar8 + 2);
LAB_0040af78:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar14,pcVar15);
      }
      pcVar15 = "tcgetattr";
    }
  }
LAB_0040af48:
                    /* WARNING: Subroutine does not return */
  FUN_004080b8(pcVar15);
}

