// 功能：功能未能确认；可见对 CsrBtBdAddrEqZero、CsrBtCmBnepModeChangeReq_struct 的调用。
// rea decompile_all
// name: CsrBtBslXStateBslMulticastDataReqHandler
// address: 0x41380c
// body: available
// range: 0x41380c-0x4139d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x413990 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtBslXStateBslMulticastDataReqHandler(long param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  undefined2 *puVar6;
  
  if (*(short *)(param_1 + 0xfe) == 4) {
    iVar4 = 0;
    lVar5 = param_1;
    do {
      cVar1 = CsrBtBdAddrEqZero(lVar5);
      if (cVar1 == '\0') {
        lVar5 = param_1 + (long)iVar4 * 0x14;
        if ((*(char *)(lVar5 + 0x12) != '\0') && (*(char *)(lVar5 + 0x13) != '\0')) {
          *(undefined1 *)(lVar5 + 0x13) = 0;
          CsrBtCmBnepModeChangeReq_struct(*(undefined2 *)(lVar5 + 0xc),0);
          CsrBtCmPutMessageDownstream();
        }
        lVar5 = param_1 + (long)iVar4 * 0x14;
        if (*(int *)(lVar5 + 8) != 0) {
          CsrSchedTimerCancel(*(int *)(lVar5 + 8),0,0);
          *(undefined4 *)(lVar5 + 8) = 0;
        }
        uVar2 = CsrSchedTimerSet(3000000,FUN_004124b4,*(undefined2 *)(lVar5 + 0xc),param_1);
        *(undefined4 *)(lVar5 + 8) = uVar2;
        break;
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x14;
    } while (iVar4 != 8);
  }
  else {
    lVar5 = param_1;
    do {
      cVar1 = CsrBtBdAddrEqZero(lVar5);
      if (cVar1 == '\0') {
        if ((*(char *)(lVar5 + 0x12) != '\0') && (*(char *)(lVar5 + 0x13) != '\0')) {
          *(undefined1 *)(lVar5 + 0x13) = 0;
          CsrBtCmBnepModeChangeReq_struct(*(undefined2 *)(lVar5 + 0xc),0);
          CsrBtCmPutMessageDownstream();
        }
        if (*(int *)(lVar5 + 8) != 0) {
          CsrSchedTimerCancel(*(int *)(lVar5 + 8),0,0);
          *(undefined4 *)(lVar5 + 8) = 0;
        }
        uVar2 = CsrSchedTimerSet(3000000,FUN_004124b4,*(undefined2 *)(lVar5 + 0xc),param_1);
        *(undefined4 *)(lVar5 + 8) = uVar2;
      }
      lVar5 = lVar5 + 0x14;
    } while (lVar5 != param_1 + 0xa0);
  }
  puVar6 = *(undefined2 **)(param_1 + 0xc0);
  *puVar6 = 0x20e;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  uVar3 = CsrBtBslConvEtherBig2Native(puVar6 + 3);
  puVar6[3] = (short)uVar3;
  puVar6[4] = (short)((ulong)uVar3 >> 0x10);
  puVar6[5] = (short)((ulong)uVar3 >> 0x20);
  uVar3 = CsrBtBslConvEtherBig2Native(puVar6 + 6);
  puVar6[6] = (short)uVar3;
  puVar6[7] = (short)((ulong)uVar3 >> 0x10);
  puVar6[8] = (short)((ulong)uVar3 >> 0x20);
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar6);
  return;
}

