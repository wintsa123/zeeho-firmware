// 功能：功能未能确认；可见对 CsrBtHfSendHfHouseCleaning、sendCkpd 的调用。
// rea decompile_all
// name: CsrBtHfLpEnabledStateCmModeChangeIndHandler
// address: 0x3b231c
// body: available
// range: 0x3b231c-0x3b2557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003b2504) */

void CsrBtHfLpEnabledStateCmModeChangeIndHandler(long param_1)

{
  long lVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  *(undefined1 *)(lVar1 + 0x12) = *(undefined1 *)(lVar5 + 2);
  uVar2 = *(undefined1 *)(lVar1 + 0xe1);
  if (*(short *)(lVar5 + 0xe) == 0xc) {
    if (*(short *)(lVar5 + 0xc) != 0x14) {
      if (*(short *)(lVar5 + 0xc) != 0) goto LAB_003b2360;
      *(undefined1 *)(lVar1 + 0xe1) = *(undefined1 *)(lVar5 + 2);
    }
    cVar3 = *(char *)(lVar5 + 2);
    if ((cVar3 == '\0') ||
       ((sVar4 = *(short *)(lVar5 + 0xc), sVar4 == 0x14 && (*(char *)(lVar1 + 0x13) == '\x01')))) {
LAB_003b23e0:
      *(undefined1 *)(lVar1 + 8) = 2;
      CsrBtHfSendHfHouseCleaning(param_1);
      if ((*(char *)(lVar1 + 0x13) == '\x02') && (*(char *)(lVar1 + 0xa4) != '\0')) {
        if ((*(char *)(lVar1 + 0xa5) == '\x01') || (*(short *)(lVar1 + 0x14) != -1)) {
          sendCkpd(param_1);
          cVar3 = *(char *)(lVar5 + 2);
          goto LAB_003b2364;
        }
        if (*(char *)(lVar1 + 0xcb) == '\0') goto LAB_003b2414;
      }
      else if ((*(char *)(lVar1 + 0xcb) == '\0') && (*(short *)(lVar1 + 0x14) == -1)) {
LAB_003b2414:
        *(undefined1 *)(lVar1 + 0xcb) = 1;
        CsrBtCmScoAcceptConnectReq_struct
                  (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc),*(undefined2 *)(lVar1 + 0xcc),
                   *(undefined4 *)(lVar1 + 0xd0),*(undefined4 *)(lVar1 + 0xd4),
                   *(undefined2 *)(lVar1 + 0xd8),*(undefined2 *)(lVar1 + 0xda),
                   *(undefined1 *)(lVar1 + 0xdc));
        CsrBtCmPutMessageDownstream();
      }
      goto LAB_003b2360;
    }
    if (cVar3 == '\x02') {
      if (*(char *)(lVar1 + 0x13) != '\x02') goto LAB_003b24d8;
      goto LAB_003b23e0;
    }
  }
  else {
LAB_003b2360:
    cVar3 = *(char *)(lVar5 + 2);
  }
LAB_003b2364:
  switch(cVar3) {
  case '\0':
    CsrBtHfSendHfStatusInd
              (param_1,0,uVar2,*(undefined2 *)(lVar5 + 0xc),*(undefined2 *)(lVar5 + 0xe));
    *(undefined1 *)(lVar1 + 0xe9) = 0;
    return;
  case '\x01':
    CsrBtHfSendHfStatusInd
              (param_1,1,uVar2,*(undefined2 *)(lVar5 + 0xc),*(undefined2 *)(lVar5 + 0xe));
    *(undefined1 *)(lVar1 + 0xe9) = 0;
    return;
  case '\x02':
    sVar4 = *(short *)(lVar5 + 0xc);
    break;
  case '\x03':
    CsrBtHfSendHfStatusInd
              (param_1,3,uVar2,*(undefined2 *)(lVar5 + 0xc),*(undefined2 *)(lVar5 + 0xe));
    *(undefined1 *)(lVar1 + 0xe9) = 0;
    return;
  default:
    *(undefined1 *)(lVar1 + 0xe9) = 0;
    return;
  }
LAB_003b24d8:
  CsrBtHfSendHfStatusInd(param_1,2,uVar2,sVar4,*(undefined2 *)(lVar5 + 0xe));
  *(undefined1 *)(lVar1 + 0xe9) = 0;
  return;
}

