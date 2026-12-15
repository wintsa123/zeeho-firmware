// 功能：功能未能确认；可见对 pthread_key_create、pthread_mutexattr_init 的调用。
// rea decompile_all
// name: dbgClassInit
// address: 0x422ec0
// body: available
// range: 0x422ec0-0x4233a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4233a0 to 0x40d460 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
  
  pthread_key_create(&DAT_0048aca8,FUN_00422674);
  pthread_mutexattr_init(apStack_120);
  pthread_mutexattr_settype(apStack_120,1);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0048ad40,apStack_120);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0048ad08,apStack_120);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0048ac78,apStack_120);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0048acd0,apStack_120);
  iVar2 = objGetObjInterface(&DAT_00486b18);
  if (iVar2 == 0) {
    memset(&local_98,0,0x98);
    sigemptyset(&sStack_90);
    local_98.sa_handler = FUN_00422d88;
    sigaction(0xc,(sigaction *)&local_98,(sigaction *)0x0);
    sigemptyset(&sStack_118);
    sigaddset(&sStack_118,0xc);
    pthread_sigmask(1,&sStack_118,(__sigset_t *)0x0);
    pbVar4 = (byte *)getenv("RSYSLOG_DEBUG");
    if (pbVar4 != (byte *)0x0) {
LAB_00422fd4:
      do {
        DAT_0048ad84 = 0;
        DAT_0048ae08 = '\0';
        while ((bVar1 = *pbVar4, bVar1 != 0 &&
               (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[bVar1] >> 0xd & 1) != 0))) {
          pbVar4 = pbVar4 + 1;
        }
        lVar11 = 0;
        do {
          bVar1 = *pbVar4;
          if (((bVar1 == 0) || (bVar1 == 0x3d)) ||
             (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[bVar1] >> 0xd & 1) != 0)) {
            if (lVar11 == 0) goto LAB_00423024;
            break;
          }
          (&DAT_0048ad84)[lVar11] = bVar1;
          lVar11 = lVar11 + 1;
          pbVar4 = pbVar4 + 1;
        } while (lVar11 != 0x7f);
        (&DAT_0048ad84)[lVar11] = 0;
        if (*pbVar4 == 0x3d) {
          pbVar4 = pbVar4 + 1;
          lVar11 = 0;
          do {
            bVar1 = *pbVar4;
            if ((bVar1 == 0) || (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[bVar1] >> 0xd & 1) != 0))
            break;
            (&DAT_0048ae08)[lVar11] = bVar1;
            lVar11 = lVar11 + 1;
            pbVar4 = pbVar4 + 1;
          } while (lVar11 != 0x3ff);
          (&DAT_0048ae08)[lVar11] = 0;
        }
        iVar3 = strcasecmp(&DAT_0048ad84,"help");
        if (iVar3 == 0) {
          pcVar7 = 
          "rsyslogd 8.22.0 runtime debug support - help requested, rsyslog terminates\n\nenvironment variables:\naddional logfile: export RSYSLOG_DEBUGFILE=\"/path/to/file\"\nto set: export RSYSLOG_DEBUG=\"cmd cmd cmd\"\n\nCommands are (all case-insensitive):\nhelp (this list, terminates rsyslogd\nLogFuncFlow\nLogAllocFree (very partly implemented)\nPrintFuncDB\nPrintMutexAction\nPrintAllDebugInfoOnExit (not yet implemented)\nNoLogTimestamp\nNostdoout\nOutputTidToStderr\nfiletrace=file (may be provided multiple times)\nDebugOnDemand - enables debugging on USR1, but does not turn on output\n\nSee debug.html in your doc set or http://www.rsyslog.com for details\n"
          ;
          goto LAB_00423398;
        }
        iVar3 = strcasecmp(&DAT_0048ad84,"debug");
        if (iVar3 == 0) {
          Debug = 2;
          uVar10 = 1;
          puVar8 = &debugging_on;
        }
        else {
          iVar3 = strcasecmp(&DAT_0048ad84,"debugondemand");
          if (iVar3 == 0) {
            Debug = 1;
            debugging_on = 1;
            dbgprintf(
                     "Note: debug on demand turned on via configuraton file, use USR1 signal to activate.\n"
                     );
            debugging_on = 0;
            goto LAB_00422fd4;
          }
          iVar3 = strcasecmp(&DAT_0048ad84,"logfuncflow");
          if (iVar3 == 0) {
            DAT_0048ad70 = 1;
            goto LAB_00422fd4;
          }
          iVar3 = strcasecmp(&DAT_0048ad84,"logallocfree");
          if (iVar3 == 0) {
            DAT_0048ad3c = 1;
            goto LAB_00422fd4;
          }
          iVar3 = strcasecmp(&DAT_0048ad84,"printfuncdb");
          if (iVar3 == 0) {
            DAT_0048ad80 = 1;
            goto LAB_00422fd4;
          }
          iVar3 = strcasecmp(&DAT_0048ad84,"printmutexaction");
          if (iVar3 == 0) {
            DAT_0048ad38 = 1;
            goto LAB_00422fd4;
          }
          iVar3 = strcasecmp(&DAT_0048ad84,"printalldebuginfoonexit");
          if (iVar3 == 0) {
            DAT_0048ae04 = 1;
            goto LAB_00422fd4;
          }
          iVar3 = strcasecmp(&DAT_0048ad84,"nologtimestamp");
          if (iVar3 == 0) {
            DAT_00486b10 = 0;
            goto LAB_00422fd4;
          }
          iVar3 = strcasecmp(&DAT_0048ad84,"nostdout");
          if (iVar3 != 0) {
            iVar3 = strcasecmp(&DAT_0048ad84,"noaborttrace");
            if (iVar3 == 0) {
              DAT_00486b98 = 0;
            }
            else {
              iVar3 = strcasecmp(&DAT_0048ad84,"outputtidtostderr");
              if (iVar3 == 0) {
                DAT_0048ad00 = 1;
              }
              else {
                iVar3 = strcasecmp(&DAT_0048ad84,"filetrace");
                if (iVar3 == 0) {
                  if (DAT_0048ae08 == '\0') {
                    pcVar7 = 
                    "rsyslogd 8.22.0 error: logfile debug option requires filename, e.g. \"logfile=debug.c\"\n"
                    ;
                    goto LAB_00423398;
                  }
                  puVar9 = calloc(1,0x10);
                  if (puVar9 == (undefined8 *)0x0) {
LAB_004232a4:
                    pcVar7 = "ERROR: out of memory during debug setup\n";
LAB_00423398:
                    fputs(pcVar7,stderr);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  pcVar7 = strdup(&DAT_0048ae08);
                  *puVar9 = pcVar7;
                  if (pcVar7 == (char *)0x0) goto LAB_004232a4;
                  if (DAT_0048ad78 != (undefined8 *)0x0) {
                    puVar9[1] = DAT_0048ad78;
                  }
                  DAT_0048ad78 = puVar9;
                }
                else {
                  fprintf(stderr,
                          "rsyslogd 8.22.0 error: invalid debug option \'%s\', value \'%s\' - ignored\n"
                          ,&DAT_0048ae08,&DAT_0048ad84);
                }
              }
            }
            goto LAB_00422fd4;
          }
          uVar10 = 0xffffffff;
          puVar8 = &stddbg;
        }
        *puVar8 = uVar10;
      } while( true );
    }
LAB_00423024:
    pszAltDbgFileName = getenv("RSYSLOG_DEBUGLOG");
    if ((pszAltDbgFileName != (char *)0x0) &&
       (altdbg = open64(pszAltDbgFileName,0x80341,0x180), param0 = stderr, altdbg == -1)) {
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      fprintf(param0,"alternate debug file could not be opened, ignoring. Error: %s\n",pcVar7);
    }
    dbgSetThrdName("main thread");
  }
  return iVar2;
}

