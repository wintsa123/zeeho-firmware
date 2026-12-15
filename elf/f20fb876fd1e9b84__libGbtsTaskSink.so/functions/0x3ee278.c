// 功能：调用 CsrBtCmConnectAcceptCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmWriteScanEnableCompleteSwitch
// address: 0x3ee278
// body: available
// range: 0x3ee278-0x3ee5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmWriteScanEnableCompleteSwitch(long param_1,short param_2,short param_3)

{
  int iVar1;
  ushort uVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long local_8;
  
  switch(*(undefined1 *)(param_1 + 0x1d0)) {
  case 0:
    lVar8 = *(long *)(param_1 + 0x640);
    if (lVar8 == 0) goto LAB_003ee390;
    lVar9 = *(long *)(lVar8 + 0x18);
    if (lVar9 != 0) {
      switch(*(undefined4 *)(lVar9 + 0x24)) {
      case 4:
        uVar3 = *(undefined1 *)(lVar8 + 0x10);
        if ((param_2 != 0) || (param_3 != 0xc)) {
          CsrBtCmConnectAcceptCfmMsgSend(param_1,lVar8,param_2,param_3);
          CsrBtCmDmLocalQueueHandler();
          return;
        }
        uVar2 = *(ushort *)(param_1 + 0x636);
        *(undefined4 *)(lVar9 + 0x24) = 0;
        if (uVar2 != 0) {
          uVar5 = (uint)uVar2;
          if (2000 < uVar2) {
            uVar5 = 2000;
          }
          uVar6 = CsrSchedTimerSet(uVar5 * 1000000,FUN_003edec8,uVar3,param_1);
          *(undefined4 *)(lVar9 + 0x20) = uVar6;
          *(undefined1 *)(lVar9 + 0x1c) = 1;
        }
        break;
      case 5:
      case 6:
        if (*(int *)(param_1 + 0x1ec) != 0xc0000) {
          *(undefined4 *)(param_1 + 0x67c) = 0;
          CsrBtCmConnectAcceptCfmMsgSend
                    (param_1,lVar8,*(undefined2 *)(param_1 + 0x1ec),*(undefined2 *)(param_1 + 0x1ee)
                    );
          CsrBtCmDmLocalQueueHandler();
          return;
        }
        cVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)(lVar9 + 0x10));
        if (cVar4 == '\0') {
          CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*(undefined8 *)(lVar9 + 0x10),0xffffffff);
          return;
        }
        uVar3 = CsrBtCmDmReturnActualMode(param_1);
        *(undefined1 *)(lVar9 + 0x28) = uVar3;
        CsrBtCmConnectAcceptCfmMsgSend(param_1,lVar8,0,0xc);
        CsrBtCmDmLocalQueueHandler();
        if (*(char *)(lVar9 + 0x28) == '\0') {
          return;
        }
        returnAclConnectionElement(param_1,*(undefined8 *)(lVar9 + 0x10),&local_8);
        if (local_8 == 0) {
          return;
        }
        if (*(char *)(local_8 + 0x75) == '\0') {
          CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(lVar9 + 8),0,0);
          CsrBtCmPutMessageDownstream();
          return;
        }
        CsrBtCmRfcModeChangeIndMsgSend
                  (lVar9,*(undefined2 *)(local_8 + 0x66),*(undefined1 *)(local_8 + 0x77),0,0xc);
        return;
      case 7:
        if (*(char *)(lVar9 + 0x1c) != '\0') {
          CsrSchedTimerCancel(*(undefined4 *)(lVar9 + 0x20),0,0);
          *(undefined4 *)(lVar9 + 0x20) = 0;
          *(undefined1 *)(lVar9 + 0x1c) = 0;
        }
        cVar4 = CsrBtCmIncomingSecRegisterDeregisterRequired(param_1,*(undefined1 *)(lVar9 + 0xc));
        if (cVar4 != '\0') {
          CsrBtScDeregisterReqSend(3,*(undefined1 *)(lVar9 + 0xc));
        }
        CsrBtCmDmSyncClearPcmSlotFromTable(param_1,lVar9 + 0x118);
        cleanUpConnectionTable(lVar8 + 0x18);
        break;
      case 0xb:
      case 0xd:
        CsrBtCmConnectAcceptCfmMsgSend(param_1,lVar8,0x17,0xc);
        CsrBtCmDmLocalQueueHandler();
        return;
      }
    }
    break;
  case 1:
    FUN_003edb9c(param_1,*(undefined8 *)(param_1 + 0x6a8),param_2,param_3);
    return;
  case 2:
    piVar7 = *(int **)(param_1 + 0x850);
    iVar1 = *piVar7;
    if (iVar1 == 0x20) {
      CsrBtCmBnepCancelConnectAcceptCfmMsgSend(*(undefined2 *)(param_1 + 0x862),0,0xc);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    if (iVar1 == 0x21) {
      CsrBtCmBnepCancelConnectAcceptCfmMsgSend(*(undefined2 *)(param_1 + 0x862),0,0xc);
      CsrBtCmBnepClearBnepTableIndex(piVar7);
      CsrBtCmDmLocalQueueHandler();
      BtCmServiceManagerLocalQueueHandler(param_1);
      return;
    }
    if (iVar1 == 0x1f) {
      CsrBtCmBnepConnectAcceptCfmMsgSend(param_1,*(undefined2 *)(param_1 + 0x862),param_2,param_3);
      if ((param_2 == 0) && (param_3 == 0xc)) {
        *piVar7 = 0;
      }
      else {
        CsrBtCmBnepClearBnepTableIndex(piVar7);
      }
      *(undefined1 *)(param_1 + 0x860) = 0;
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    break;
  default:
    return;
  case 5:
    FUN_003edf90(param_1,param_2,param_3);
    return;
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_003ee390:
  CsrBtCmDmLocalQueueHandler();
  return;
}

