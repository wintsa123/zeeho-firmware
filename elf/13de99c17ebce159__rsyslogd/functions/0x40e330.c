// 功能：功能未能确认；可见对 dbgprintf、pipe 的调用。
// rea decompile_all
// name: FUN_0040e330
// address: 0x40e330
// body: available
// range: 0x40e330-0x40e6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e378 to 0x40d460 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040e330(void)

{
  int iVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  ssize_t sVar10;
  char *__format;
  uint local_1498;
  int local_1494;
  timeval local_1490;
  fd_set local_1480;
  char acStack_1400 [1024];
  char acStack_1000 [4096];
  
  dbgprintf("rsyslogd: parent ready for forking\n");
  iVar1 = pipe((int *)&local_1498);
  if (iVar1 == -1) {
    pcVar6 = "error creating rsyslog \"fork pipe\" - terminating";
LAB_0040e370:
    perror(pcVar6);
  }
  else {
    _Var2 = fork();
    iVar1 = local_1494;
    if (_Var2 == -1) {
      pcVar6 = "error forking rsyslogd process - terminating";
      goto LAB_0040e370;
    }
    if (_Var2 == 0) {
      if (Debug != 0) {
        dbgprintf("rsyslogd: in child, finalizing initialization\n");
      }
      _Var2 = setsid();
      if (_Var2 == -1) {
        piVar7 = __errno_location();
        rs_strerror_r(*piVar7,acStack_1400,0x400);
        snprintf(acStack_1000,0x7ff,"rsyslog: error auto-backgrounding: %s\n",acStack_1400);
        dbgprintf("%s\n",acStack_1000);
        _Var2 = fputs(acStack_1000,stderr);
      }
      iVar3 = sd_booted(_Var2);
      if ((iVar3 != 0) && (pcVar6 = getenv("LISTEN_PID"), pcVar6 != (char *)0x0)) {
        iVar3 = atoi(pcVar6);
        snprintf(acStack_1000,0x40,"%d",iVar3);
        iVar4 = strcmp(acStack_1000,pcVar6);
        if ((iVar4 == 0) && (_Var2 = getppid(), iVar3 == _Var2)) {
          _Var2 = getpid();
          snprintf(acStack_1000,0x40,"%d",_Var2);
          setenv("LISTEN_PID",acStack_1000,1);
          iVar3 = sd_listen_fds(0);
          if (0 < iVar3) {
            iVar3 = iVar3 + 3;
            goto LAB_0040e418;
          }
        }
      }
      iVar3 = 3;
LAB_0040e418:
      iVar4 = getdtablesize();
      uVar5 = close(0);
      uVar8 = (ulong)uVar5;
      for (; iVar3 <= iVar4; iVar3 = iVar3 + 1) {
        uVar8 = dbgGetDbglogFd(uVar8);
        if (((int)uVar8 != iVar3) && (iVar1 != iVar3)) {
          uVar5 = close(iVar3);
          uVar8 = (ulong)uVar5;
        }
      }
      close(local_1498);
      return local_1494;
    }
    close(local_1494);
    dbgprintf("rsyslogd: parent waiting up to 60 seconds to read startup message\n");
    lVar9 = 0;
    do {
      local_1480.fds_bits[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    uVar5 = local_1498 & 0x3f;
    if (-1 < (int)-local_1498) {
      uVar5 = -(-local_1498 & 0x3f);
    }
    uVar8 = -(ulong)((uint)((int)local_1498 / 0x40) >> 0x1f) & 0xfffffff800000000 |
            (ulong)(uint)((int)local_1498 / 0x40) << 3;
    *(ulong *)((long)local_1480.fds_bits + uVar8) =
         1L << ((ulong)uVar5 & 0x3f) | *(ulong *)((long)local_1480.fds_bits + uVar8);
    local_1490.tv_sec = 0x3c;
    local_1490.tv_usec = 0;
    iVar1 = select(local_1498 + 1,&local_1480,(fd_set *)0x0,(fd_set *)0x0,&local_1490);
    if (iVar1 == -1) {
      piVar7 = __errno_location();
      rs_strerror_r(*piVar7,acStack_1400,0x400);
    }
    else {
      strcpy(acStack_1400,"OK");
    }
    dbgprintf("rsyslogd: select() returns %d: %s\n",iVar1,acStack_1400);
    if (iVar1 == -1) {
      __format = "rsyslog startup failure, select() failed: %s\n";
      pcVar6 = acStack_1400;
LAB_0040e5e0:
      fprintf(stderr,__format,pcVar6);
    }
    else {
      if (iVar1 != 0) {
        pcVar6 = acStack_1000;
        sVar10 = read(local_1498,pcVar6,0x1000);
        if ((int)sVar10 < 1) {
          piVar7 = __errno_location();
          rs_strerror_r(*piVar7,acStack_1400,0x400);
          snprintf(pcVar6,0xfff,"error reading \"fork pipe\": %s",acStack_1400);
        }
        else {
          pcVar6[(int)sVar10] = '\0';
        }
        iVar1 = strcmp(pcVar6,"OK");
        if (iVar1 == 0) {
          close(local_1498);
          dbgprintf("rsyslogd: parent terminates after successful child startup\n");
          iVar1 = 0;
          goto LAB_0040e378;
        }
        dbgprintf("rsyslog parent startup failure: %s\n",pcVar6);
        __format = "rsyslog startup failure: %s\n";
        goto LAB_0040e5e0;
      }
      fputs("rsyslog startup failure, child did not respond within startup timeout (60 seconds)\n",
            stderr);
    }
  }
  iVar1 = 1;
LAB_0040e378:
                    /* WARNING: Subroutine does not return */
  exit(iVar1);
}

