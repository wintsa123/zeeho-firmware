// 功能：功能未能确认；可见对 tcgetattr、isatty 的调用。
// rea decompile_all
// name: FUN_0040b574
// address: 0x40b574
// body: available
// range: 0x40b574-0x40bd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40b5d0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40b6c8 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40ba00 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40ba4c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40baec to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every adm
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

undefined8 FUN_0040b574(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined *puVar5;
  rlim64_t rVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  __pid_t _Var12;
  __uid_t _Var13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *pcVar16;
  byte *pbVar17;
  passwd *ppVar18;
  FILE *__stream;
  char *pcVar19;
  undefined8 *puVar20;
  char *pcVar21;
  undefined1 *puVar22;
  char *pcVar23;
  undefined4 uVar24;
  long lVar25;
  long extraout_x1;
  char *__s1;
  undefined *local_208;
  rlimit64 local_200;
  undefined1 auStack_1e8 [72];
  undefined1 auStack_1a0 [256];
  long local_50;
  undefined8 local_48;
  char local_40;
  byte local_3f [63];
  
  local_50 = 0;
  iVar7 = FUN_00480ce0();
  FUN_00485f60(0xc);
  local_40 = '\0';
  uVar8 = FUN_0047c67c(param_2,"f:h:p",&local_48,&local_50);
  if ((uVar8 & 1) != 0) {
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("-f is for root only");
    }
    FUN_00484bb8(&local_40,local_48,0x40);
  }
  lVar25 = *(long *)(param_2 + (long)optind * 8);
  if (lVar25 != 0) {
    FUN_00484bb8(&local_40,lVar25,0x40);
  }
  iVar9 = tcgetattr(0,(termios *)&DAT_004be068);
  if ((iVar9 < 0) || (iVar9 = isatty(1), iVar9 == 0)) {
    return 1;
  }
  signal(0xe,FUN_0040b538);
  alarm(0x3c);
  lVar25 = FUN_00409478(0);
  if (lVar25 == 0) {
    FUN_00408bb4("UNKNOWN");
  }
  uVar14 = FUN_00484f40();
  if (local_50 == 0) {
    uVar15 = FUN_00408f08(" on \'%s\'",uVar14);
  }
  else {
    uVar15 = FUN_00408f08(" on \'%s\' from \'%s\'",uVar14);
  }
  iVar9 = 3;
  openlog(DAT_004be028,3,0x20);
  do {
    tcflush(0,0);
    if (local_40 == '\0') {
      iVar11 = 10;
      do {
        FUN_00480ca0();
        while( true ) {
          uVar10 = getchar_unlocked();
          if (uVar10 == 0xffffffff) goto LAB_0040b6c4;
          if (uVar10 == 10) break;
          uVar1 = (uVar10 & 0xff) - 9 & 0xff;
          if (uVar1 != 0x17 && 4 < uVar1) {
            local_40 = (char)uVar10;
            pcVar16 = fgets_unlocked((char *)local_3f,0x3e,stdin);
            if ((pcVar16 != (char *)0x0) &&
               (pcVar16 = strchr((char *)local_3f,10), pcVar16 != (char *)0x0)) {
              for (pbVar17 = local_3f; 0x20 < *pbVar17; pbVar17 = pbVar17 + 1) {
              }
              *pbVar17 = 0;
              goto LAB_0040b744;
            }
            goto LAB_0040b6c4;
          }
        }
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      goto LAB_0040b6c4;
    }
LAB_0040b744:
    ppVar18 = getpwnam(&local_40);
    if (ppVar18 == (passwd *)0x0) {
      strcpy(&local_40,"UNKNOWN");
LAB_0040b760:
      iVar11 = FUN_0047a4cc(ppVar18);
      if (0 < iVar11) goto LAB_0040b7d4;
    }
    else if (*ppVar18->pw_passwd != '!' && *ppVar18->pw_passwd != '*') {
      if ((uVar8 & 1) == 0) {
        if ((ppVar18->pw_uid == 0) && (iVar11 = FUN_00484bec(uVar14), iVar11 == 0))
        goto LAB_0040b794;
        if (*ppVar18->pw_passwd != '\0') goto LAB_0040b760;
      }
LAB_0040b7d4:
      alarm(0);
      if ((ppVar18->pw_uid == 0) ||
         (__stream = (FILE *)FUN_004860d0("/etc/nologin"), __stream == (FILE *)0x0)) {
        fchown(0,ppVar18->pw_uid,ppVar18->pw_gid);
        fchmod(0,0x180);
        _Var12 = getpid();
        lVar25 = local_50;
        if (iVar7 != 0) {
          lVar25 = 0;
        }
        FUN_00485ad8(_Var12,7,uVar14,&local_40,lVar25);
        FUN_00479c18(ppVar18);
        uVar24 = 3;
        if ((uVar8 & 4) != 0) {
          uVar24 = 1;
        }
        FUN_00484c80(ppVar18->pw_shell,uVar24,ppVar18);
        iVar7 = access(".hushlogin",0);
        if ((iVar7 != 0) && (iVar7 = open64("/etc/motd",0), -1 < iVar7)) {
          FUN_00408efc();
          FUN_0040994c(iVar7,1);
          close(iVar7);
        }
        if (ppVar18->pw_uid == 0) {
          syslog(6,"root login%s",uVar15);
        }
        signal(2,(__sighandler_t)0x0);
        FUN_00484a4c(ppVar18->pw_shell,1,0);
        local_208 = &DAT_0049a6f7;
        DAT_004bdd40 = 3;
        openlog(DAT_004be028,0,0x20);
        uVar8 = FUN_0047c67c(extraout_x1,"a:lud",&local_208);
        lVar25 = (long)optind;
        _Var13 = getuid();
        if (((uVar8 & 0xe) != 0) && ((_Var13 != 0 || (*(long *)(extraout_x1 + lVar25 * 8) == 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_004077fc();
        }
        FUN_00479974(_Var13);
        pcVar19 = (char *)FUN_00408bb4();
        pcVar16 = *(char **)(extraout_x1 + lVar25 * 8);
        if (pcVar16 == (char *)0x0) {
          pcVar16 = pcVar19;
        }
        puVar20 = (undefined8 *)FUN_004798fc(pcVar16);
        piVar4 = DAT_004be030;
        if ((_Var13 != 0) && (*(__uid_t *)(puVar20 + 2) != _Var13)) {
          pcVar21 = "%s can\'t change password for %s";
          pcVar23 = pcVar16;
          goto LAB_0040ba4c;
        }
        uVar14 = *puVar20;
        local_200.rlim_cur = 0;
        *DAT_004be030 = 0;
        iVar7 = getspnam_r(uVar14,auStack_1e8,auStack_1a0,0x100,&local_200);
        rVar6 = local_200.rlim_cur;
        if (((iVar7 == 0) && ((undefined8 *)local_200.rlim_cur != (undefined8 *)0x0)) &&
           (iVar7 = strcmp(*(char **)local_200.rlim_cur,(char *)*puVar20), iVar7 == 0)) {
          puVar20[1] = *(undefined8 *)(rVar6 + 8);
        }
        else if (*piVar4 != 2) {
          FUN_0040801c("no record of %s in %s, using %s",pcVar16,"/etc/shadow","/etc/passwd");
        }
        cVar2 = *(char *)puVar20[1];
        if ((uVar8 & 0xe) != 0) {
          if ((uVar8 >> 1 & 1) == 0) {
            if ((uVar8 >> 2 & 1) == 0) {
              pcVar23 = "";
              if ((uVar8 & 8) == 0) {
                pcVar23 = (char *)0x0;
              }
            }
            else {
              if (cVar2 != '!') goto LAB_0040bc54;
              pcVar23 = (char *)FUN_00408bb4((char *)puVar20[1] + 1);
            }
            goto LAB_0040bc8c;
          }
          if (cVar2 != '!') {
            pcVar23 = (char *)FUN_00408f08(&DAT_0049aa36);
            goto LAB_0040bc8c;
          }
LAB_0040bc54:
          pcVar23 = "un";
          if ((uVar8 & 4) == 0) {
            pcVar23 = "";
          }
          pcVar21 = "password for %s is already %slocked";
          pcVar19 = pcVar16;
LAB_0040ba4c:
                    /* WARNING: Subroutine does not return */
          FUN_004083a8(pcVar21,pcVar19,pcVar23);
        }
        if (_Var13 != 0 && cVar2 == '!') {
          pcVar19 = "can\'t change locked password for %s";
          goto LAB_0040baec;
        }
        printf("Changing password for %s\n",pcVar16);
        puVar5 = local_208;
        if ((_Var13 == 0) || (*(char *)puVar20[1] == '\0')) {
          puVar22 = &DAT_004abdba;
LAB_0040bb88:
          pcVar21 = (char *)FUN_00479770("New password: ");
          if ((pcVar21 == (char *)0x0) ||
             ((iVar7 = FUN_0048144c(puVar22,pcVar21,puVar20), iVar7 != 0 && (_Var13 != 0)))) {
            pcVar23 = (char *)0x0;
            __s1 = (char *)0x0;
          }
          else {
            __s1 = (char *)FUN_00479770("Retype password: ");
            if (__s1 != (char *)0x0) {
              iVar7 = strcmp(__s1,pcVar21);
              if (iVar7 == 0) {
                FUN_00483830(&local_200,puVar5);
                pcVar23 = (char *)FUN_004838c8(pcVar21,&local_200,1);
                goto LAB_0040bc08;
              }
              puts("Passwords don\'t match");
            }
            pcVar23 = (char *)0x0;
          }
        }
        else {
          puVar22 = (undefined1 *)FUN_00479770("Old password: ");
          if (puVar22 != (undefined1 *)0x0) {
            pcVar23 = (char *)FUN_004838c8(puVar22,puVar20[1],1);
            iVar7 = strcmp(pcVar23,(char *)puVar20[1]);
            if (iVar7 == 0) goto LAB_0040bb88;
            syslog(4,"incorrect password for %s",*puVar20);
            FUN_004797f4(3);
            puts("Incorrect password");
          }
          pcVar23 = (char *)0x0;
          __s1 = (char *)0x0;
          pcVar21 = (char *)0x0;
        }
LAB_0040bc08:
        FUN_00481368(puVar22);
        FUN_00481368(pcVar21);
        FUN_00481368(__s1);
        if (pcVar23 == (char *)0x0) {
          DAT_004bdd40 = 1;
          pcVar19 = "password for %s is unchanged";
          goto LAB_0040baec;
        }
LAB_0040bc8c:
        local_200.rlim_cur = 0xea6000;
        local_200.rlim_max = 0xea6000;
        setrlimit64(RLIMIT_FSIZE,&local_200);
        FUN_00409b6c(0xe,1);
        umask(0x3f);
        FUN_00409060(0);
        iVar7 = FUN_004855cc("/etc/shadow",pcVar16,pcVar23);
        if (iVar7 < 1) {
          pcVar21 = "/etc/shadow";
          if (iVar7 == 0) goto LAB_0040bce0;
        }
        else {
          pcVar23 = "x";
LAB_0040bce0:
          iVar7 = FUN_004855cc("/etc/passwd",pcVar16,pcVar23);
          pcVar21 = "/etc/passwd";
          if (-1 < iVar7) {
            FUN_00408420("password for %s changed by %s",pcVar16,pcVar19);
            if (pcVar23 != (char *)0x0) {
              return 0;
            }
            goto LAB_0040bc54;
          }
        }
        pcVar16 = pcVar21;
        pcVar19 = "can\'t update password file %s";
LAB_0040baec:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar19,pcVar16);
      }
      bVar3 = true;
      while (iVar7 = getc_unlocked(__stream), iVar7 != -1) {
        if (iVar7 == 10) {
          putchar_unlocked(0xd);
        }
        bVar3 = false;
        putchar_unlocked(iVar7);
      }
      if (bVar3) {
        puts("\r\nSystem closed for routine maintenance\r");
      }
      iVar7 = fclose(__stream);
      FUN_00408efc(iVar7);
      tcdrain(1);
LAB_0040b6c4:
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
LAB_0040b794:
    FUN_004797f4(3);
    puts("Login incorrect");
    uVar8 = uVar8 & 0xfffffffe;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      syslog(4,"invalid password for \'%s\'%s",&local_40,uVar15);
      return 1;
    }
    local_40 = '\0';
  } while( true );
}

