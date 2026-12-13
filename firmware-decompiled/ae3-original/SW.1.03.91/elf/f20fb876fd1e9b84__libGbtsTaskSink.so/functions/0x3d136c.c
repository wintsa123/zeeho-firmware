// 功能：功能未能确认；可见对 CsrBtBdAddrEq、ScSetHciStatusIfUnset 的调用。
// rea decompile_all
// name: CsrBtScLeSecurityCfmHandler
// address: 0x3d136c
// body: available
// range: 0x3d136c-0x3d158b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d1408 to 0x235fc0 CsrBtScPairingSuccessUpdateDeviceReset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d1498 to 0x23e690 CsrBtScStartUi (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d14d4 to 0x2418e0 CsrBtScSmBondingCfmOobBondingS (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d14ec to 0x2379a0 CsrBtScBondReqCancelHandlerAllowReset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d1564 to 0x243970 CsrBtScPairingCancelled (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d1588 to 0x23f350 CsrBtCmScDmDeleteStoredLinkKeyReq (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScLeSecurityCfmHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x10);
  cVar2 = CsrBtBdAddrEq(lVar5 + 8,param_1 + 0x2e);
  if ((cVar2 == '\0') || (*(char *)(param_1 + 0x32) != *(char *)(lVar5 + 4))) {
switchD_003d142c_caseD_1:
    return;
  }
  ScSetHciStatusIfUnset(param_1,*(undefined1 *)(lVar5 + 0x16));
  if (*(char *)((long)param_1 + 0x155) == '\x02') {
    CsrBtScPairingCancelled(param_1);
    return;
  }
  cVar2 = *(char *)((long)param_1 + 0x9b);
  if (cVar2 == '\0') {
    switch(*(undefined1 *)((long)param_1 + 0x39)) {
    default:
      goto switchD_003d142c_caseD_1;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      *(undefined1 *)(param_1 + 0xac) = 1;
      *(undefined1 *)((long)param_1 + 0x157) = 6;
      *(undefined1 *)(param_1 + 0x4d) = 1;
      *(undefined1 *)(param_1 + 0x4c) = 1;
    case 0:
    case 10:
      cVar2 = '\0';
      uVar4 = 0x21;
      break;
    case 8:
      CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
      return;
    case 9:
      CsrBtScSmBondingCfmOobBondingS(param_1);
      return;
    }
  }
  else {
    if (cVar2 == '\x06') {
      if ((*(char *)(param_1 + 199) == '\0') && (param_1[0xc6] != -1)) {
        *(undefined1 *)(param_1 + 199) = 1;
        param_1[0xe8] = 1;
        *param_1 = param_1[1];
        *(undefined1 *)(param_1 + 0x1c) = 0;
        *(undefined1 *)((long)param_1 + 0x127) = 5;
        *(undefined1 *)((long)param_1 + 0x39) = 7;
        *(undefined1 *)(param_1 + 2) = 8;
        *(undefined1 *)((long)param_1 + 0x155) = 1;
        if ((*(uint *)(param_1 + 4) & 1) == 0) {
          *(undefined1 *)((long)param_1 + 0x157) = 1;
          *(undefined1 *)(param_1 + 0xac) = 0;
          *(undefined1 *)(param_1 + 0xab) = 0;
          CsrBtCmScDmDeleteStoredLinkKeyReq(*(undefined8 *)(param_1 + 0x2e),0);
          return;
        }
        CsrBtScStartUi(param_1);
        return;
      }
    }
    else if (cVar2 == '8') {
      *(undefined1 *)(param_1 + 2) = 3;
      puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
      uVar1 = *(undefined2 *)(lVar5 + 0x14);
      puVar3[1] = param_1[0xc6];
      *puVar3 = 0x25;
      puVar3[2] = uVar1;
      tbdaddr_copy(puVar3 + 4,lVar5 + 4);
      puVar3[10] = *(undefined2 *)(lVar5 + 0x10);
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar3);
      param_1[0xc6] = 0xffff;
      return;
    }
    uVar4 = 0;
  }
  FUN_003d12c8(param_1,uVar4,cVar2,cVar2);
  CsrBtScPairingSuccessUpdateDeviceReset(param_1);
  return;
}

