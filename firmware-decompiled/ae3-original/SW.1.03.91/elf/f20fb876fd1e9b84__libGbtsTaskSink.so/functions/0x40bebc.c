// 功能：调用 CsrBtCmDmWriteLpSettingsReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmRfcReleaseIndHandler
// address: 0x40bebc
// body: available
// range: 0x40bebc-0x40c1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcReleaseIndHandler(long *param_1)

{
  undefined2 uVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint local_4;
  
  lVar6 = *param_1;
  local_4 = *(ushort *)(lVar6 + 4) | 0x20000;
  lVar4 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_4);
  if (lVar4 == 0) {
    lVar4 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtPendingConnId,&local_4
                            );
    if ((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x18), *(int *)(lVar4 + 0x24) == 2)) {
      uVar1 = *(undefined2 *)(lVar6 + 6);
      *(undefined4 *)(lVar4 + 8) = *(undefined4 *)(lVar4 + 0x16c);
      if (*(char *)((long)param_1 + 0x639) == '\0') {
        *(undefined2 *)((long)param_1 + 0x1ec) = uVar1;
        *(undefined2 *)((long)param_1 + 0x1ee) = 10;
      }
      else {
        *(undefined2 *)((long)param_1 + 0x1ec) = 3;
        *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
      }
      CsrBtCmRfcCommonErrorHandler(param_1);
    }
  }
  else {
    lVar5 = *(long *)(lVar4 + 0x18);
    switch(*(undefined4 *)(lVar5 + 0x24)) {
    case 2:
      if (*(char *)((long)param_1 + 0x639) == '\0') {
        *(undefined2 *)((long)param_1 + 0x1ec) = *(undefined2 *)(lVar6 + 6);
        *(undefined2 *)((long)param_1 + 0x1ee) = 10;
      }
      else {
        *(undefined2 *)((long)param_1 + 0x1ec) = 3;
        *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
      }
      CsrBtCmRfcCommonErrorHandler(param_1,lVar5);
      return;
    case 5:
      *(undefined2 *)((long)param_1 + 0x1ec) = *(undefined2 *)(lVar6 + 6);
      *(undefined2 *)((long)param_1 + 0x1ee) = 10;
      *(undefined4 *)(lVar5 + 8) = 0;
      *(undefined4 *)((long)param_1 + 0x67c) = 0;
      CsrBtCmWriteClassOfDevice(0);
      return;
    case 6:
      *(undefined2 *)((long)param_1 + 0x1ec) = *(undefined2 *)(lVar6 + 6);
      *(undefined2 *)((long)param_1 + 0x1ee) = 10;
      *(undefined4 *)(lVar5 + 8) = 0;
      *(undefined4 *)((long)param_1 + 0x67c) = 0;
      return;
    case 8:
      CsrBtCmDmSyncClearPcmSlotFromTable(param_1,lVar5 + 0x118);
      CsrBtCmDisconnectIndMsgCleanupSend(param_1,lVar4,*(undefined2 *)(lVar6 + 6),10,1);
      return;
    case 9:
      uVar1 = *(undefined2 *)(lVar6 + 6);
      cVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)(lVar5 + 0x10));
      cVar3 = CsrBtCmRfcReleaseStatus(uVar1,10);
      if (cVar2 == '\0') {
        CsrBtCmDmSyncClearPcmSlotFromTable(param_1,lVar5 + 0x118);
        CsrBtCmDisconnectIndMsgCleanupSend(param_1,lVar4,uVar1,10,cVar3 != '\0',1);
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      else {
        *(undefined2 *)((long)param_1 + 0x1ec) = uVar1;
        *(undefined2 *)((long)param_1 + 0x1ee) = 10;
        *(undefined4 *)(lVar5 + 0x24) = 10;
        CsrBtCmDmWriteLpSettingsReqMsgSend(*(undefined8 *)(lVar5 + 0x10),0);
      }
      break;
    case 10:
      cVar2 = CsrBtCmRfcReleaseStatus
                        (*(undefined2 *)((long)param_1 + 0x1ec),
                         *(undefined2 *)((long)param_1 + 0x1ee));
      if ((cVar2 == '\0') &&
         (cVar2 = CsrBtCmRfcReleaseStatus(*(undefined2 *)(lVar6 + 6),10), cVar2 != '\0')) {
        *(undefined2 *)((long)param_1 + 0x1ec) = *(undefined2 *)(lVar6 + 6);
        *(undefined2 *)((long)param_1 + 0x1ee) = 10;
      }
      break;
    case 0xc:
      uVar1 = *(undefined2 *)(lVar6 + 6);
      *(undefined4 *)(lVar5 + 0x24) = 0;
      CsrBtCmModeChangeReqMsgSend(param_1,*(undefined8 *)(lVar5 + 0x10));
      CsrBtCmDmSyncClearPcmSlotFromTable(param_1,lVar5 + 0x118);
      CsrBtCmDisconnectIndMsgCleanupSend(param_1,lVar4,uVar1,10,1,0);
      return;
    }
  }
  return;
}

