// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00401cc0
// address: 0x401cc0
// body: available
// range: 0x401cc0-0x40293f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d245f2f01f89d4ef4c1bfd0f9b42bbc94fffe0339d1d9e7ba71d8b4f74665287
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402420 to 0x4018d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_00401cc0(ulong param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  __pid_t _Var8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  __useconds_t __useconds;
  char *pcVar13;
  undefined8 uVar14;
  size_t sVar15;
  long lVar16;
  int *piVar17;
  ushort **ppuVar18;
  timeval *__nptr;
  ulong uVar19;
  ulong uVar20;
  char *pcVar21;
  undefined **param3;
  uint uVar22;
  undefined **ppuVar23;
  FILE *pFVar24;
  char *unaff_x27;
  double param2;
  double dVar25;
  char acStack_1b0 [128];
  uint local_a8;
  long local_98;
  ulong local_88;
  undefined8 local_78;
  timeval *local_70;
  timeval local_68;
  undefined2 local_58;
  
  param3 = (undefined **)(param_1 & 0xffffffff);
  program_invocation_name = program_invocation_short_name;
  setlocale(6,"");
  FUN_004055f0(FUN_004032fc);
  param2 = 2.0;
  uVar11 = DAT_0041645c;
LAB_00401d34:
  DAT_0041645c = uVar11;
  iVar4 = getopt_long(param3,param_2,"+bced::ghn:pvtx",&PTR_s_color_00416240,0);
  if (iVar4 == -1) {
    ppuVar23 = &PTR_memcpy_00416000;
    if ((int)optind < (int)param_1) {
      uVar20 = -(ulong)(optind >> 0x1f) & 0xfffffff800000000 | (ulong)optind << 3;
      optind = optind + 1;
      if (*(char **)(param_2 + uVar20) == (char *)0x0) goto LAB_00401f0c;
      pcVar13 = strdup(*(char **)(param_2 + uVar20));
      if (pcVar13 != (char *)0x0) goto LAB_00401f10;
      pcVar13 = "cannot duplicate string";
      iVar4 = 0;
      uVar14 = 1;
LAB_00401f08:
      error(uVar14,iVar4,pcVar13);
LAB_00401f0c:
      pcVar13 = (char *)0x0;
LAB_00401f10:
      ppuVar23 = ppuVar23 + 0x7c;
      sVar15 = strlen(pcVar13);
      pFVar24 = (FILE *)(sVar15 & 0xffffffff);
      iVar4 = 0x20;
LAB_00401f24:
      iVar5 = (int)pFVar24;
      if ((int)param3 <= *(int *)ppuVar23) {
        FUN_00402d68();
        signal(2,FUN_00402f30);
        signal(0xf,FUN_00402f30);
        signal(1,FUN_00402f30);
        param3 = (undefined **)&DAT_0041640c;
        signal(0x1c,(__sighandler_t)&LAB_00402c28);
        DAT_00416458 = 1;
        initscr();
        if ((DAT_0041645c >> 5 & 1) != 0) {
          cVar3 = has_colors();
          if (cVar3 == '\0') {
            DAT_0041645c = DAT_0041645c | 0x20;
          }
          else {
            start_color();
            use_default_colors();
            local_68.tv_sec = 0x200010000ffff;
            local_68.tv_usec = 0x6000500040003;
            local_58 = 7;
            DAT_00416418 = 9;
            for (DAT_00416414 = 0; DAT_00416414 < DAT_00416418; DAT_00416414 = DAT_00416414 + 1) {
              for (DAT_00416410 = 0; DAT_00416410 < DAT_00416418; DAT_00416410 = DAT_00416410 + 1) {
                init_pair(DAT_00416410 + 1 + DAT_00416414 * DAT_00416418,
                          *(undefined2 *)((long)&local_68.tv_sec + (long)DAT_00416410 * 2),
                          *(undefined2 *)((long)&local_68.tv_sec + (long)DAT_00416414 * 2));
              }
            }
            DAT_0041640c = 0;
            DAT_00416410 = 0;
            DAT_00416414 = 0;
          }
        }
        nonl();
        noecho();
        cbreak();
        if (DAT_00416460 != 0) {
          gettimeofday(&local_68,(__timezone_ptr_t)0x0);
          local_88 = local_68.tv_usec + local_68.tv_sec * 1000000;
        }
LAB_00402018:
        iVar5 = (int)pFVar24;
        iVar4 = 0x41640c;
        if (DAT_0041641c != 0) {
          param3 = (undefined **)&DAT_00416228;
          FUN_00402d68();
          resizeterm((int)DAT_00416230,(int)DAT_00416228);
          wclear(stdscr);
          DAT_0041641c = 0;
          DAT_004163c0 = 1;
        }
        if (DAT_00416238 != 0) {
          local_78 = time((time_t *)0x0);
          param3 = (undefined **)ctime(&local_78);
          lVar16 = sysconf(0xb4);
          sVar15 = (size_t)((int)lVar16 + 1);
          lVar16 = -(sVar15 + 0xf & 0xfffffffffffffff0);
          gethostname(acStack_1b0 + lVar16 + 0x80,sVar15);
          iVar5 = asprintf((char **)&local_70,"Every %.1fs: ",param2);
          iVar4 = asprintf((char **)&local_68,"%s: %s",acStack_1b0 + lVar16 + 0x80,(char *)param3);
          if ((long)iVar4 <= CONCAT44(DAT_00416228._4_4_,(int)DAT_00416228)) {
            uVar11 = iVar5 + iVar4;
            ppuVar23 = (undefined **)(ulong)uVar11;
            param3 = &PTR_memcpy_00416000;
            if ((long)(int)(uVar11 + 1) <= CONCAT44(DAT_00416228._4_4_,(int)DAT_00416228)) {
              iVar6 = wmove(stdscr,0,0);
              if (iVar6 != -1) {
                waddnstr(stdscr,local_70,0xffffffff);
              }
              lVar2 = stdscr;
              lVar16 = CONCAT44(DAT_00416228._4_4_,(int)DAT_00416228);
              if ((int)(uVar11 + 2) <= lVar16) {
                if (lVar16 < (int)(uVar11 + 4)) {
                  iVar6 = ((int)DAT_00416228 + -4) - iVar4;
LAB_00402258:
                  iVar6 = wmove(stdscr,0,iVar6);
                  if (iVar6 == -1) goto LAB_00402278;
                  iVar6 = -1;
                  pcVar21 = "... ";
                }
                else {
                  sVar15 = strlen(pcVar13);
                  if (lVar16 < (int)(uVar11 + (int)sVar15)) {
                    iVar6 = wmove(lVar2,0,iVar5);
                    if (iVar6 != -1) {
                      waddnstr(stdscr,pcVar13,(((int)DAT_00416228 - iVar4) - iVar5) + -4);
                    }
                    iVar6 = ((int)DAT_00416228 + -4) - iVar4;
                    goto LAB_00402258;
                  }
                  iVar6 = wmove(lVar2,0,iVar5);
                  if (iVar6 == -1) goto LAB_00402278;
                  iVar6 = ((int)DAT_00416228 - iVar4) - iVar5;
                  pcVar21 = pcVar13;
                }
                waddnstr(stdscr,pcVar21,iVar6);
              }
            }
LAB_00402278:
            iVar6 = wmove(stdscr,0,((int)DAT_00416228 + 1) - iVar4);
            if (iVar6 != -1) {
              waddnstr(stdscr,local_68.tv_sec,0xffffffff);
            }
          }
          free(local_70);
          free((void *)local_68.tv_sec);
          unaff_x27 = acStack_1b0 + 0x80;
        }
        iVar7 = (int)unaff_x27;
        iVar6 = pipe((int *)&local_78);
        if (iVar6 < 0) {
          piVar17 = __errno_location();
          iVar4 = *piVar17;
          pcVar13 = "unable to create IPC pipes";
          uVar14 = 7;
          goto LAB_00401f08;
        }
        fflush(stdout);
        fflush(stderr);
        _Var8 = fork();
        if (_Var8 < 0) {
          piVar17 = __errno_location();
          iVar4 = *piVar17;
          pcVar13 = "unable to fork process";
          uVar14 = 2;
          goto LAB_00401f08;
        }
        if (_Var8 == 0) {
          close((int)local_78);
          close(1);
          iVar6 = dup2(local_78._4_4_,1);
          if (iVar6 < 0) {
            piVar17 = __errno_location();
            iVar4 = *piVar17;
            pcVar13 = "dup2 failed";
            uVar14 = 3;
            goto LAB_00401f08;
          }
          close(local_78._4_4_);
          dup2(1,2);
          if ((DAT_0041645c >> 3 & 1) == 0) {
            uVar11 = system(pcVar13);
            local_68.tv_sec = CONCAT44(local_68.tv_sec._4_4_,uVar11);
            if ((uVar11 & 0x7f) == 0) {
              uVar11 = uVar11 >> 8 & 0xff;
            }
            else {
              uVar11 = 1;
            }
            goto LAB_00402420;
          }
          iVar6 = execvp(*(char **)(param_2 + uVar20),(char **)(param_2 + uVar20));
          if (iVar6 == -1) goto code_r0x004023e8;
        }
        close(local_78._4_4_);
        pFVar24 = fdopen((int)local_78,"r");
        iVar4 = DAT_00416238;
        if (pFVar24 == (FILE *)0x0) {
          piVar17 = __errno_location();
          iVar4 = *piVar17;
          pcVar13 = "fdopen";
          uVar14 = 5;
          goto LAB_00401f08;
        }
        DAT_0041640c = 0;
        local_98 = 0;
        uVar11 = 0;
        DAT_00416410 = 0;
        DAT_00416414 = 0;
        local_a8 = 1;
        while( true ) {
          if (CONCAT44(DAT_00416230._4_4_,(int)DAT_00416230) <= local_98 + iVar4) break;
          if ((DAT_0041645c >> 5 & 1) != 0) {
            FUN_00402a3c(0xffffffff);
          }
          uVar9 = 0;
          param3 = (undefined **)0x0;
          uVar10 = 0;
          ppuVar23 = (undefined **)0x0;
          while( true ) {
            uVar22 = (uint)param3;
            iVar5 = (int)ppuVar23;
            if (CONCAT44(DAT_00416228._4_4_,(int)DAT_00416228) <= (long)iVar5) break;
            if ((uVar9 != 0) && ((DAT_0041645c >> 5 & 1) != 0)) {
              FUN_00402a3c(0xffffffff);
            }
            if (uVar10 == 0) {
              uVar9 = uVar22;
              if (uVar22 != 0) {
                unaff_x27 = (undefined1 *)0x0;
                uVar10 = 0x20;
LAB_004025fc:
                if (uVar10 - 9 < 2) {
LAB_004026a4:
                  if (((DAT_0041645c >> 5 & 1) != 0) && (stdscr != 0)) {
                    *(undefined4 *)(stdscr + 0x10) = 0;
                  }
                  uVar10 = 0x20;
                }
                if (uVar9 == 0) {
                  uVar22 = 0;
                }
                else {
                  uVar22 = 0;
                  if ((iVar5 + 1U & 7) != 0) {
                    uVar22 = uVar9;
                    goto LAB_004026d8;
                  }
                }
                goto LAB_004026dc;
              }
              do {
                uVar10 = _IO_getc(pFVar24);
                if (uVar10 == 0xffffffff) {
                  unaff_x27 = (undefined1 *)0x0;
                  goto LAB_004026a4;
                }
                ppuVar18 = __ctype_b_loc();
                if ((((*ppuVar18)[(int)uVar10] >> 0xe & 1) != 0) || (uVar10 - 9 < 2)) {
                  if (uVar10 != 0x1b) {
                    if (uVar10 != 10) {
                      unaff_x27 = (undefined1 *)0x0;
                      uVar9 = (uint)(uVar10 == 9);
                      goto LAB_004025fc;
                    }
                    if (iVar5 == 0 && local_a8 == 0) {
                      uVar9 = 0;
                      uVar22 = 0;
                      ppuVar23 = (undefined **)0xffffffff;
                      unaff_x27 = (undefined1 *)0x0;
                      goto LAB_004025c8;
                    }
                    unaff_x27 = (undefined1 *)0x1;
                    goto LAB_004025fc;
                  }
                  break;
                }
              } while ((uVar10 != 0x1b) || ((DAT_0041645c >> 5 & 1) == 0));
              unaff_x27 = (char *)(ulong)(DAT_0041645c & 0x20);
              if ((DAT_0041645c >> 5 & 1) == 0) {
                uVar10 = 0x1b;
                uVar9 = 0;
                goto LAB_004025fc;
              }
              ppuVar23 = (undefined **)(ulong)(iVar5 - 1);
              iVar5 = _IO_getc(pFVar24);
              if (iVar5 == 0x5b) {
                lVar16 = 0;
                do {
                  iVar5 = _IO_getc(pFVar24);
                  if (iVar5 == 0x6d) {
                    *(undefined1 *)((long)&local_68.tv_sec + (long)(int)lVar16) = 0;
                    break;
                  }
                  if ((iVar5 != 0x3b && 8 < iVar5 - 0x30U) && (iVar5 == 0x3b || iVar5 - 0x30U != 9))
                  goto LAB_004025c0;
                  *(char *)((long)&local_68.tv_sec + lVar16) = (char)iVar5;
                  lVar16 = lVar16 + 1;
                } while (lVar16 != 100);
                if ((char)local_68.tv_sec == '\0') {
                  FUN_00402a3c();
                }
                __nptr = &local_68;
                local_70 = __nptr;
                while ((char)local_70->tv_sec != '\0') {
                  strtol((char *)__nptr,(char **)&local_70,10);
                  iVar5 = FUN_00402a3c();
                  if (iVar5 == 0) break;
                  __nptr = (timeval *)((long)&local_70->tv_sec + 1);
                }
              }
              else {
                ungetc(iVar5,pFVar24);
              }
LAB_004025c0:
              uVar22 = 0;
              unaff_x27 = (undefined1 *)0x0;
            }
            else {
              unaff_x27 = (char *)(ulong)uVar10;
              uVar10 = 0x20;
LAB_004026d8:
              uVar9 = 0;
LAB_004026dc:
              wmove(stdscr,iVar4 + (int)local_98,ppuVar23);
              if ((uVar11 == 0 && DAT_004163c0 == 0) &&
                 (uVar11 = DAT_0041645c & 0x80, (DAT_0041645c >> 7 & 1) != 0)) {
                uVar11 = winch(stdscr);
                uVar11 = (uint)((uVar10 & 0xff) != (uVar11 & 0xff));
              }
              if ((((DAT_0041645c >> 1 & 1) == 0) || (uVar12 = winch(stdscr), DAT_004163c0 != 0)) ||
                 (((uVar10 & 0xff) == (uVar12 & 0xff) &&
                  (((DAT_0041645c >> 2 & 1) == 0 || ((uVar12 & 0xffffff00) == 0)))))) {
                bVar1 = false;
              }
              else {
                if (stdscr != 0) {
                  *(undefined4 *)(stdscr + 0x10) = 0x10000;
                }
                bVar1 = true;
              }
              waddch(stdscr,uVar10);
              if ((bVar1) && (stdscr != 0)) {
                *(undefined4 *)(stdscr + 0x10) = 0;
              }
            }
LAB_004025c8:
            ppuVar23 = (undefined **)(ulong)((int)ppuVar23 + 1);
            param3 = (undefined **)(ulong)uVar22;
            uVar10 = (uint)unaff_x27;
          }
          local_98 = local_98 + 1;
          local_a8 = uVar10;
        }
        fclose(pFVar24);
        _Var8 = waitpid(_Var8,(int *)&local_68,0);
        if (_Var8 < 0) {
          piVar17 = __errno_location();
          iVar4 = *piVar17;
          pcVar13 = "waitpid";
          uVar14 = 8;
          goto LAB_00401f08;
        }
        param3 = &PTR_memcpy_00416000;
        if (((local_68.tv_sec & 0x7fU) != 0) || ((local_68.tv_sec & 0xff00U) != 0)) {
          if ((DAT_0041645c >> 4 & 1) != 0) {
            beep();
          }
          if ((DAT_0041645c >> 6 & 1) != 0) {
            iVar4 = wmove(stdscr,(int)DAT_00416230 + -1,0);
            if (iVar4 != -1) {
              waddnstr(stdscr,"command exit with a non-zero status, press a key to exit",0xffffffff)
              ;
            }
            wrefresh(stdscr);
            iVar4 = fgetc(stdin);
            endwin(iVar4);
            uVar11 = 8;
LAB_00402420:
                    /* WARNING: Subroutine does not return */
            exit(uVar11);
          }
        }
        DAT_004163c0 = 0;
        wrefresh(stdscr);
        if (uVar11 != 0) {
          endwin();
          return 0;
        }
        if (DAT_00416460 == 0) {
          if (param2 < 4294.0) {
            __useconds = (__useconds_t)(param2 * 1000000.0);
            goto LAB_004028ec;
          }
          sleep((int)param2);
        }
        else {
          gettimeofday(&local_68,(__timezone_ptr_t)0x0);
          dVar25 = (double)NEON_ucvtf(local_88);
          uVar19 = local_68.tv_usec + local_68.tv_sec * 1000000;
          local_88 = (ulong)(dVar25 + param2 * 1000000.0);
          if (uVar19 < local_88) {
            __useconds = (int)local_88 - (int)uVar19;
LAB_004028ec:
            usleep(__useconds);
          }
        }
        goto LAB_00402018;
      }
      sVar15 = strlen(*(char **)(param_2 + (long)*(int *)ppuVar23 * 8));
      iVar7 = (int)sVar15;
      sVar15 = (size_t)(iVar5 + iVar7 + 2);
      pcVar21 = realloc(pcVar13,sVar15);
      pcVar13 = pcVar21;
      if (pcVar21 == (char *)0x0 && sVar15 != 0) {
        pcVar21 = "cannot allocate %zu bytes";
        iVar6 = 0;
        uVar14 = 1;
        goto LAB_0040215c;
      }
      goto LAB_00402160;
    }
switchD_00401d94_caseD_66:
    pFVar24 = stderr;
LAB_00401e7c:
    FUN_00402c38(pFVar24);
switchD_00401d94_caseD_76:
    printf("%s from %s\n",program_invocation_short_name,"procps-ng 3.3.15");
    return 0;
  }
  uVar11 = DAT_0041645c;
  switch(iVar4) {
  case 0x62:
    uVar11 = DAT_0041645c | 0x10;
    break;
  case 99:
    uVar11 = DAT_0041645c | 0x20;
    break;
  case 100:
    uVar11 = DAT_0041645c | 2;
    if (optarg == 0) goto LAB_00401d34;
    uVar11 = DAT_0041645c | 6;
    break;
  case 0x65:
    uVar11 = DAT_0041645c | 0x40;
    break;
  default:
    goto switchD_00401d94_caseD_66;
  case 0x67:
    uVar11 = DAT_0041645c | 0x80;
    break;
  case 0x68:
    pFVar24 = stdout;
    goto LAB_00401e7c;
  case 0x6e:
    param2 = (double)FUN_0040306c(optarg,"failed to parse argument");
    uVar11 = DAT_0041645c;
    if (param2 < 0.1) {
      param2 = 0.1;
    }
    else if (4294967295.0 < param2) {
      param2 = 4294967295.0;
    }
    goto LAB_00401d34;
  case 0x70:
    DAT_00416460 = 1;
    goto LAB_00401d34;
  case 0x74:
    goto switchD_00401d94_caseD_74;
  case 0x76:
    goto switchD_00401d94_caseD_76;
  case 0x78:
    uVar11 = DAT_0041645c | 8;
  }
  goto LAB_00401d34;
code_r0x004023e8:
  piVar17 = __errno_location();
  pcVar21 = "unable to execute \'%s\'";
  sVar15 = *(size_t *)(param_2 + uVar20);
  iVar6 = *piVar17;
  uVar14 = 4;
LAB_0040215c:
  pcVar21 = (char *)error(uVar14,iVar6,pcVar21,sVar15);
LAB_00402160:
  iVar6 = *(int *)ppuVar23;
  unaff_x27 = (char *)(ulong)(iVar7 + 1U);
  pcVar13[iVar5] = (char)iVar4;
  uVar11 = iVar5 + iVar7 + 1U;
  pFVar24 = (FILE *)(ulong)uVar11;
  memcpy(pcVar21 + (long)iVar5 + 1,*(void **)(param_2 + (long)iVar6 * 8),(long)iVar7);
  pcVar13[(int)uVar11] = '\0';
  *(int *)ppuVar23 = iVar6 + 1;
  goto LAB_00401f24;
switchD_00401d94_caseD_74:
  DAT_00416238 = 0;
  goto LAB_00401d34;
}

