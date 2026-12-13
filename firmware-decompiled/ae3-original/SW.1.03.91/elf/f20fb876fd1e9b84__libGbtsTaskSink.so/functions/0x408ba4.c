// 功能：调用 CsrBtCmRfcModeChangeIndMsgSend 发送指示消息。
// rea decompile_all
// name: CsrBtCmConnectAcceptCfmMsgSend
// address: 0x408ba4
// body: available
// range: 0x408ba4-0x408d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmConnectAcceptCfmMsgSend(undefined8 param_1,long param_2,short param_3,short param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  char cVar9;
  undefined2 *puVar10;
  undefined8 uVar11;
  undefined2 *puVar12;
  long lVar13;
  long local_8;
  
  puVar12 = *(undefined2 **)(param_2 + 0x18);
  uVar1 = *(undefined4 *)(puVar12 + 8);
  uVar3 = *(undefined1 *)(puVar12 + 10);
  uVar5 = puVar12[0xb];
  uVar6 = *puVar12;
  uVar2 = *(undefined4 *)(puVar12 + 4);
  uVar4 = *(undefined1 *)(puVar12 + 6);
  uVar7 = puVar12[0xc];
  uVar8 = puVar12[0xad];
  puVar10 = (undefined2 *)CsrPmemAlloc(0x1c);
  *(undefined4 *)(puVar10 + 2) = uVar1;
  *(undefined1 *)(puVar10 + 4) = uVar3;
  puVar10[5] = uVar5;
  *(undefined4 *)(puVar10 + 6) = uVar2;
  *(undefined1 *)(puVar10 + 8) = uVar4;
  puVar10[9] = uVar7;
  puVar10[10] = param_3;
  puVar10[0xb] = param_4;
  puVar10[0xc] = uVar8;
  *puVar10 = 0x8002;
  CsrSchedMessagePut(uVar6,0x104,puVar10);
  if ((param_3 == 0) && (param_4 == 0xc)) {
    *(undefined4 *)(puVar12 + 0x12) = 0xc;
    returnAclConnectionElement(param_1,*(undefined8 *)(puVar12 + 8),&local_8);
    if (local_8 != 0) {
      uVar11 = *(undefined8 *)(local_8 + 0x12);
      *(undefined8 *)(puVar12 + 0xa8) = *(undefined8 *)(local_8 + 0x1c);
      *(undefined8 *)(puVar12 + 0xa4) = uVar11;
      if (*(char *)(puVar12 + 0x14) != *(char *)(local_8 + 0x77)) {
        *(char *)(puVar12 + 0x14) = *(char *)(local_8 + 0x77);
        CsrBtCmRfcModeChangeIndMsgSend
                  (puVar12,*(undefined2 *)(local_8 + 0x66),*(undefined1 *)(local_8 + 0x77),0,0xc);
      }
    }
    cmDmAclKickRoleSwitch(param_1);
    lVar13 = *(long *)(puVar12 + 0x88);
    if (lVar13 != 0) {
      CsrBtCmControlIndMsgSend(puVar12,*(undefined1 *)(lVar13 + 6),*(undefined1 *)(lVar13 + 7));
      CsrPmemFree(lVar13);
      *(undefined8 *)(puVar12 + 0x88) = 0;
    }
    if (*(long *)(puVar12 + (ulong)(ushort)puVar12[0x1d] * 4 + 0x24) != 0) {
      CsrBtCmRfcRestoreDataInReceiveBuffer(puVar12);
    }
  }
  else {
    cVar9 = CsrBtCmIncomingSecRegisterDeregisterRequired(param_1,*(undefined1 *)(puVar12 + 6));
    if (cVar9 == '\0') {
      CsrBtCmDmSyncClearPcmSlotFromTable(param_1,puVar12 + 0x8c);
      cleanUpConnectionTable(param_2 + 0x18);
    }
    else {
      CsrBtScDeregisterReqSend(3,*(undefined1 *)(puVar12 + 6));
      CsrBtCmDmSyncClearPcmSlotFromTable(param_1,puVar12 + 0x8c);
      cleanUpConnectionTable(param_2 + 0x18);
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

