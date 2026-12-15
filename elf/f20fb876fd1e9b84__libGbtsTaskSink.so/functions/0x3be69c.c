// 功能：功能未能确认；可见对 strlen、CsrBtHfgSendHfgCallHandlingInd 的调用。
// rea decompile_all
// name: CsrBtHfgAtChldSet
// address: 0x3be69c
// body: available
// range: 0x3be69c-0x3be823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3be72c to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be75c to 0x244ee0 CsrBtHfgSendAtResponse (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgAtChldSet(long *param_1,undefined8 param_2)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  
  __s = (char *)FUN_003bde74(param_1[0x1a],(short)param_1[0x1b],param_2);
  lVar5 = *param_1;
  if (__s == (char *)0x0) goto LAB_003be748;
  sVar2 = strlen(__s);
  cVar1 = *__s;
  if (sVar2 < 2) {
    if (cVar1 == '0') {
LAB_003be788:
      if ((*(uint *)(lVar5 + 0x2a0) >> 1 & 1) == 0) {
        cVar4 = -0x31;
        uVar3 = 0;
        goto LAB_003be714;
      }
    }
    else {
      if (cVar1 != '1') {
        if (cVar1 == '2') {
LAB_003be810:
          if ((*(uint *)(lVar5 + 0x2a0) >> 4 & 1) == 0) {
            cVar4 = -0x31;
            uVar3 = 3;
            goto LAB_003be714;
          }
        }
        else {
          cVar4 = -1;
          if (cVar1 != '3') goto LAB_003be7ec;
LAB_003be7c0:
          if ((*(uint *)(lVar5 + 0x2a0) >> 6 & 1) == 0) {
            cVar4 = -0x31;
            uVar3 = 5;
            goto LAB_003be714;
          }
        }
        goto LAB_003be740;
      }
LAB_003be7d4:
      if ((*(uint *)(lVar5 + 0x2a0) >> 2 & 1) == 0) {
        cVar4 = -0x31;
        uVar3 = 1;
        goto LAB_003be714;
      }
    }
    cVar4 = -1;
LAB_003be7ec:
    if (((cVar1 == '4') && (cVar4 == -1)) && ((*(uint *)(lVar5 + 0x2a0) >> 7 & 1) == 0)) {
      cVar4 = -0x31;
      uVar3 = 6;
LAB_003be714:
      CsrBtHfgSendHfgCallHandlingInd(param_1,uVar3,cVar4);
      CsrPmemFree(__s);
      return;
    }
  }
  else {
    cVar4 = __s[1];
    if (cVar1 == '0') {
      if (cVar4 == -1) goto LAB_003be788;
    }
    else if (cVar1 == '1') {
      if (cVar4 == -1) goto LAB_003be7d4;
      if ((*(uint *)(lVar5 + 0x2a0) >> 3 & 1) == 0) {
        cVar4 = cVar4 + -0x30;
        uVar3 = 2;
        goto LAB_003be714;
      }
    }
    else if (cVar1 == '2') {
      if (cVar4 == -1) goto LAB_003be810;
      if ((*(uint *)(lVar5 + 0x2a0) >> 5 & 1) == 0) {
        cVar4 = cVar4 + -0x30;
        uVar3 = 4;
        goto LAB_003be714;
      }
    }
    else {
      if (cVar1 != '3') goto LAB_003be7ec;
      if (cVar4 == -1) goto LAB_003be7c0;
    }
  }
LAB_003be740:
  CsrPmemFree(__s);
LAB_003be748:
  CsrBtHfgSendAtResponse(param_1,0x1e);
  return;
}

