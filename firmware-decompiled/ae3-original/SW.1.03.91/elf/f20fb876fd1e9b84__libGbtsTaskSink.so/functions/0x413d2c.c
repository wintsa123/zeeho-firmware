// 功能：功能未能确认；可见对 CsrBtBslFindBdAddrIndex、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtBslXStateCancelConnectReqHandler
// address: 0x413d2c
// body: available
// range: 0x413d2c-0x413f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtBslXStateCancelConnectReqHandler(long param_1)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  short local_1a;
  undefined8 local_18;
  short *local_10;
  undefined8 local_8;
  
  lVar6 = *(long *)(param_1 + 0xc0);
  lVar1 = lVar6 + 4;
  uVar4 = CsrBtBslFindBdAddrIndex(param_1,lVar1);
  if ((uVar4 & 0xff) == 0xff) {
    local_18 = *(undefined8 *)(lVar6 + 4);
    bVar2 = false;
    local_8 = 0;
    while (cVar3 = CsrMessageQueuePop(param_1 + 0xb8,&local_1a,&local_10), cVar3 != '\0') {
      if (((bVar2) || (local_1a != 0x112)) || (*local_10 != 2)) {
        CsrMessageQueuePush(&local_8,local_1a,local_10);
      }
      else {
        cVar3 = CsrBtBdAddrEq(local_10 + 2,&local_18);
        if (cVar3 == '\0') {
          CsrMessageQueuePush(&local_8,local_1a,local_10);
        }
        else {
          bVar2 = true;
          CsrPmemFree(local_10);
        }
      }
    }
    *(undefined8 *)(param_1 + 0xb8) = local_8;
    if (bVar2) {
      CsrBtBslSendBslConnectInd(*(undefined2 *)(param_1 + 0xe8),0,lVar1,0,0,2,0x15);
    }
  }
  else {
    lVar6 = (long)(int)(uVar4 & 0xff);
    switch(*(undefined1 *)(param_1 + lVar6 * 0x14 + 0x10)) {
    case 2:
      uVar5 = CsrBtBdAddrToEtherAddr(lVar1);
      local_8._0_6_ = (undefined6)uVar5;
      CsrBtCmCancelBnepConnectReq_struct(local_8);
      CsrBtCmMsgTransport();
    case 1:
      *(undefined1 *)(param_1 + lVar6 * 0x14 + 0x11) = 1;
      return;
    case 3:
      CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0xe0),0,0);
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined2 *)(param_1 + 0xee) = 0;
      *(undefined1 *)(param_1 + lVar6 * 0x14 + 0x10) = 0;
      CsrBtBslSendBslConnectInd
                (*(undefined2 *)(param_1 + 0xe8),0,lVar1,*(undefined2 *)(param_1 + 0xf2),
                 *(undefined2 *)(param_1 + 0xf0),2,0x15);
      return;
    case 4:
      param_1 = param_1 + lVar6 * 0x14;
      CsrBtCmBnepDisconnectReq_struct(0,*(undefined2 *)(param_1 + 0xc));
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0x10) = 5;
      return;
    }
  }
  return;
}

