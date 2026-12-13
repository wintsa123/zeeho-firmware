// 功能：检查 generic。
// rea decompile_all
// name: check_generic
// address: 0x43a60c
// body: available
// range: 0x43a60c-0x43aa17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43a648 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_generic(long param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  long *plVar12;
  char acStack_200 [256];
  char acStack_100 [256];
  
  if (param_1 == 0) {
    LogCritical("AssertException: socket at %s:%d\naborting..\n","src/protocols/generic.c",0x3f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar6 = Socket_getPort();
  if (lVar6 == 0) {
    plVar12 = (long *)0x0;
  }
  else {
    lVar6 = Socket_getPort(param_1);
    plVar12 = *(long **)(lVar6 + 0x110);
  }
  pcVar7 = (char *)Mem_calloc(1,DAT_004a5d0c + 1,"check_generic","src/protocols/generic.c",0x45);
  do {
    if (plVar12 == (long *)0x0) {
      Mem_free(pcVar7,"check_generic","src/protocols/generic.c",0x7b);
      return;
    }
    if (*plVar12 == 0) {
      if (plVar12[1] == 0) {
        Mem_free(pcVar7,"check_generic","src/protocols/generic.c",0x76);
        Exception_throw(&ProtocolException,"check_generic","src/protocols/generic.c",0x77,
                        "GENERIC: unexpected strangeness",0);
        pcVar7 = (char *)0x0;
      }
      else {
        iVar3 = Socket_readByte(param_1);
        if (iVar3 < 0) {
          Mem_free(pcVar7,"check_generic","src/protocols/generic.c",0x5d);
          piVar9 = __errno_location();
          pcVar7 = strerror(*piVar9);
          Exception_throw(&IOException,"check_generic","src/protocols/generic.c",0x5e,
                          "GENERIC: error receiving data -- %s",pcVar7,0);
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x43a81c);
          (*pcVar2)();
        }
        *pcVar7 = (char)iVar3;
        uVar4 = Socket_getTimeout(param_1);
        Socket_setTimeout(param_1,200);
        iVar3 = Socket_read(param_1,pcVar7 + 1,DAT_004a5d0c + -1);
        iVar3 = iVar3 + 1;
        pcVar7[iVar3] = '\0';
        iVar1 = DAT_004a5d0c;
        if (0 < iVar3) {
          iVar5 = 0;
          for (iVar11 = 0; iVar11 < iVar3 && iVar5 < iVar1; iVar11 = iVar11 + 1) {
            lVar6 = (long)iVar5;
            if ((pcVar7[lVar6] == '\0') && (iVar5 + 1 < iVar1)) {
              memmove(pcVar7 + lVar6 + 1,pcVar7 + lVar6,(long)(iVar3 - iVar11));
              pcVar7[lVar6] = '\\';
              pcVar7[lVar6 + 1] = '0';
              iVar5 = iVar5 + 1;
            }
            iVar5 = iVar5 + 1;
          }
        }
        Socket_setTimeout(param_1,uVar4);
        iVar3 = regexec((regex_t *)plVar12[1],pcVar7,0,(regmatch_t *)0x0,0);
        if (iVar3 == 0) {
          uVar8 = Str_trunc(pcVar7,0x100);
          LogDebug("GENERIC: successfully received: \'%s\'\n",uVar8);
          goto LAB_0043a794;
        }
        regerror(iVar3,(regex_t *)plVar12[1],acStack_200,0x100);
        uVar8 = Str_trim(pcVar7);
        pcVar10 = (char *)Str_trunc(uVar8,0x80);
        snprintf(acStack_100,0x100,"GENERIC: received unexpected data [%s] -- %s",pcVar10,
                 acStack_200);
        Mem_free(pcVar7,"check_generic","src/protocols/generic.c",0x6f);
        Exception_throw(&ProtocolException,"check_generic","src/protocols/generic.c",0x70,"%s",
                        acStack_100,0);
        pcVar7 = (char *)0x0;
      }
    }
    else {
      uVar8 = Str_dup(*plVar12);
      iVar3 = Util_handle0Escapes();
      iVar3 = Socket_write(param_1,uVar8,(long)iVar3);
      if (iVar3 < 0) {
        Mem_free(uVar8,"check_generic","src/protocols/generic.c",0x4f);
        Mem_free(pcVar7,"check_generic","src/protocols/generic.c",0x50);
        uVar8 = 0;
        pcVar7 = (char *)0x0;
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        Exception_throw(&IOException,"check_generic","src/protocols/generic.c",0x51,
                        "GENERIC: error sending data -- %s",pcVar10,0);
      }
      else {
        LogDebug("GENERIC: successfully sent: \'%s\'\n",*plVar12);
      }
      Mem_free(uVar8,"check_generic","src/protocols/generic.c",0x55);
LAB_0043a794:
    }
    plVar12 = (long *)plVar12[2];
  } while( true );
}

