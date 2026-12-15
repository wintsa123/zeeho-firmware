// 功能：功能未能确认；可见对 pthread_key_create、pthread_mutexattr_init 的调用。
// rea decompile_all
// name: dbgClassInit
// address: 0x12b3c8
// body: available
// range: 0x12b3c8-0x12b8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12b8a8 to 0x114190 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dbgClassInit(void)

{
  byte bVar1;
  FILE *param0;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  long lVar11;
  pthread_mutexattr_t apStack_120 [2];
  sigset_t sStack_118;
  _union_1457 local_98;
  sigset_t sStack_90;
  
  pthread_key_create(&DAT_0016dcb0,FUN_0012ab7c);
  pthread_mutexattr_init(apStack_120);
  pthread_mutexattr_settype(apStack_120,1);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0016dd48,apStack_120);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0016dd10,apStack_120);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0016dc80,apStack_120);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0016dcd8,apStack_120);
  iVar2 = objGetObjInterface(&DAT_0016b7e8);
  if (iVar2 == 0) {
    memset(&local_98,0,0x98);
    sigemptyset(&sStack_90);
    local_98.sa_handler = FUN_0012b290;
    sigaction(0xc,(sigaction *)&local_98,(sigaction *)0x0);
    sigemptyset(&sStack_118);
    sigaddset(&sStack_118,0xc);
    pthread_sigmask(1,&sStack_118,(__sigset_t *)0x0);
    pbVar4 = (byte *)getenv("RSYSLOG_DEBUG");
    if (pbVar4 != (byte *)0x0) {
LAB_0012b4dc:
      do {
        DAT_0016dd8c = 0;
        DAT_0016de10 = '\0';
        while ((bVar1 = *pbVar4, bVar1 != 0 &&
               (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[bVar1] >> 0xd & 1) != 0))) {
          pbVar4 = pbVar4 + 1;
        }
        lVar11 = 0;
        do {
          bVar1 = *pbVar4;
          if (((bVar1 == 0) || (bVar1 == 0x3d)) ||
             (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[bVar1] >> 0xd & 1) != 0)) {
            if (lVar11 == 0) goto LAB_0012b52c;
            break;
          }
          (&DAT_0016dd8c)[lVar11] = bVar1;
          lVar11 = lVar11 + 1;
          pbVar4 = pbVar4 + 1;
        } while (lVar11 != 0x7f);
        (&DAT_0016dd8c)[lVar11] = 0;
        if (*pbVar4 == 0x3d) {
          pbVar4 = pbVar4 + 1;
          lVar11 = 0;
          do {
            bVar1 = *pbVar4;
            if ((bVar1 == 0) || (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[bVar1] >> 0xd & 1) != 0))
            break;
            (&DAT_0016de10)[lVar11] = bVar1;
            lVar11 = lVar11 + 1;
            pbVar4 = pbVar4 + 1;
          } while (lVar11 != 0x3ff);
          (&DAT_0016de10)[lVar11] = 0;
        }
        iVar3 = strcasecmp(&DAT_0016dd8c,"help");
        if (iVar3 == 0) {
          pcVar7 = 
          "rsyslogd 8.22.0 runtime debug support - help requested, rsyslog terminates\n\nenvironment variables:\naddional logfile: export RSYSLOG_DEBUGFILE=\"/path/to/file\"\nto set: export RSYSLOG_DEBUG=\"cmd cmd cmd\"\n\nCommands are (all case-insensitive):\nhelp (this list, terminates rsyslogd\nLogFuncFlow\nLogAllocFree (very partly implemented)\nPrintFuncDB\nPrintMutexAction\nPrintAllDebugInfoOnExit (not yet implemented)\nNoLogTimestamp\nNostdoout\nOutputTidToStderr\nfiletrace=file (may be provided multiple times)\nDebugOnDemand - enables debugging on USR1, but does not turn on output\n\nSee debug.html in your doc set or http://www.rsyslog.com for details\n"
          ;
          goto LAB_0012b8a0;
        }
        iVar3 = strcasecmp(&DAT_0016dd8c,"debug");
        if (iVar3 == 0) {
          Debug = 2;
          uVar10 = 1;
          puVar8 = &debugging_on;
        }
        else {
          iVar3 = strcasecmp(&DAT_0016dd8c,"debugondemand");
          if (iVar3 == 0) {
            Debug = 1;
            debugging_on = 1;
            dbgprintf(
                     "Note: debug on demand turned on via configuraton file, use USR1 signal to activate.\n"
                     );
            debugging_on = 0;
            goto LAB_0012b4dc;
          }
          iVar3 = strcasecmp(&DAT_0016dd8c,"logfuncflow");
          if (iVar3 == 0) {
            DAT_0016dd78 = 1;
            goto LAB_0012b4dc;
          }
          iVar3 = strcasecmp(&DAT_0016dd8c,"logallocfree");
          if (iVar3 == 0) {
            DAT_0016dd44 = 1;
            goto LAB_0012b4dc;
          }
          iVar3 = strcasecmp(&DAT_0016dd8c,"printfuncdb");
          if (iVar3 == 0) {
            DAT_0016dd88 = 1;
            goto LAB_0012b4dc;
          }
          iVar3 = strcasecmp(&DAT_0016dd8c,"printmutexaction");
          if (iVar3 == 0) {
            DAT_0016dd40 = 1;
            goto LAB_0012b4dc;
          }
          iVar3 = strcasecmp(&DAT_0016dd8c,"printalldebuginfoonexit");
          if (iVar3 == 0) {
            DAT_0016de0c = 1;
            goto LAB_0012b4dc;
          }
          iVar3 = strcasecmp(&DAT_0016dd8c,"nologtimestamp");
          if (iVar3 == 0) {
            DAT_0016b7e0 = 0;
            goto LAB_0012b4dc;
          }
          iVar3 = strcasecmp(&DAT_0016dd8c,"nostdout");
          if (iVar3 != 0) {
            iVar3 = strcasecmp(&DAT_0016dd8c,"noaborttrace");
            if (iVar3 == 0) {
              DAT_0016b868 = 0;
            }
            else {
              iVar3 = strcasecmp(&DAT_0016dd8c,"outputtidtostderr");
              if (iVar3 == 0) {
                DAT_0016dd08 = 1;
              }
              else {
                iVar3 = strcasecmp(&DAT_0016dd8c,"filetrace");
                if (iVar3 == 0) {
                  if (DAT_0016de10 == '\0') {
                    pcVar7 = 
                    "rsyslogd 8.22.0 error: logfile debug option requires filename, e.g. \"logfile=debug.c\"\n"
                    ;
                    goto LAB_0012b8a0;
                  }
                  puVar9 = calloc(1,0x10);
                  if (puVar9 == (undefined8 *)0x0) {
LAB_0012b7ac:
                    pcVar7 = "ERROR: out of memory during debug setup\n";
LAB_0012b8a0:
                    fputs(pcVar7,_stderr);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  pcVar7 = strdup(&DAT_0016de10);
                  *puVar9 = pcVar7;
                  if (pcVar7 == (char *)0x0) goto LAB_0012b7ac;
                  if (DAT_0016dd80 != (undefined8 *)0x0) {
                    puVar9[1] = DAT_0016dd80;
                  }
                  DAT_0016dd80 = puVar9;
                }
                else {
                  fprintf(_stderr,
                          "rsyslogd 8.22.0 error: invalid debug option \'%s\', value \'%s\' - ignored\n"
                          ,&DAT_0016de10,&DAT_0016dd8c);
                }
              }
            }
            goto LAB_0012b4dc;
          }
          uVar10 = 0xffffffff;
          puVar8 = &stddbg;
        }
        *puVar8 = uVar10;
      } while( true );
    }
LAB_0012b52c:
    pszAltDbgFileName = getenv("RSYSLOG_DEBUGLOG");
    if ((pszAltDbgFileName != (char *)0x0) &&
       (altdbg = open64(pszAltDbgFileName,0x80341,0x180), param0 = _stderr, altdbg == -1)) {
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      fprintf(param0,"alternate debug file could not be opened, ignoring. Error: %s\n",pcVar7);
    }
    dbgSetThrdName("main thread");
  }
  return iVar2;
}

