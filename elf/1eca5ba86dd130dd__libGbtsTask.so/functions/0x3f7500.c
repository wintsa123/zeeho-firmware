// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmWriteLpSettingsCompleteRfcHandler
// address: 0x3f7500
// body: available
// range: 0x3f7500-0x3f7787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmWriteLpSettingsCompleteRfcHandler(long param_1,long param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 local_a;
  long local_8;
  
  if (param_2 != 0) {
    lVar5 = *(long *)(param_2 + 0x18);
    if (lVar5 == 0) {
      BtCmServiceManagerLocalQueueHandler();
    }
    else {
      switch(*(undefined4 *)(lVar5 + 0x24)) {
      case 1:
        if (*(char *)(param_1 + 0x639) != '\0') {
          cVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)(lVar5 + 0x10));
          if (cVar3 == '\0') {
            CsrBtCmConnectCfmMsgSend(param_1,3,0xc);
            CsrBtCmDmLocalQueueHandler();
            return;
          }
          *(undefined2 *)(param_1 + 0x1ec) = 3;
          *(undefined2 *)(param_1 + 0x1ee) = 0xc;
          CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*(undefined8 *)(lVar5 + 0x10),0xffffffff);
          *(undefined4 *)(lVar5 + 0x24) = 2;
          return;
        }
        returnAclConnectionElement(param_1,*(undefined8 *)(lVar5 + 0x10),&local_8);
        if (local_8 == 0) {
          local_a = 0;
          local_b = 0;
          local_c = 0;
          cVar3 = isCacheParamsKnown(param_1,*(undefined8 *)(lVar5 + 0x10),&local_a,&local_c);
          if (cVar3 != '\0') {
            CsrBtCmDmWriteCacheParamsDirect
                      (param_1,*(undefined8 *)(lVar5 + 0x10),local_a,local_c,local_b,0,0);
            return;
          }
        }
        *(undefined4 *)(lVar5 + 0x24) = 2;
        CsrBtCmRfcStartInitiateConnection(param_1,lVar5);
        CsrBtCmDmLocalQueueHandler();
        return;
      case 2:
        if (*(int *)(param_1 + 0x1ec) == 0xc0000) {
          if (*(char *)(param_1 + 0x639) == '\0') {
            uVar1 = *(undefined2 *)(param_1 + 0x1ee);
            uVar2 = *(undefined2 *)(param_1 + 0x1ec);
            *(undefined4 *)(lVar5 + 0x24) = 0xc;
            CsrBtCmConnectCfmMsgSend(param_1,uVar2,uVar1);
          }
          else {
            uVar1 = *(undefined2 *)(lVar5 + 8);
            *(undefined4 *)(param_1 + 0x63c) = 2;
            RfcDisconnectReqSend(uVar1);
          }
        }
        else {
          *(undefined4 *)(lVar5 + 0x24) = 0;
          CsrBtCmModeChangeReqMsgSend(param_1,*(undefined8 *)(lVar5 + 0x10));
          CsrBtCmConnectCfmMsgSend
                    (param_1,*(undefined2 *)(param_1 + 0x1ec),*(undefined2 *)(param_1 + 0x1ee));
        }
        break;
      default:
        BtCmServiceManagerLocalQueueHandler(param_1);
        CsrBtCmDmLocalQueueHandler();
        return;
      case 5:
      case 6:
        *(undefined4 *)(param_1 + 0x67c) = 0;
        CsrBtCmConnectAcceptCfmMsgSend
                  (param_1,param_2,*(undefined2 *)(param_1 + 0x1ec),*(undefined2 *)(param_1 + 0x1ee)
                  );
        break;
      case 8:
        *(undefined4 *)(lVar5 + 0x24) = 9;
        if (*(ushort *)(lVar5 + 0x11a) < 0xfffe) {
          *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 0x10);
          uVar1 = *(undefined2 *)(lVar5 + 0x11a);
          *(undefined2 *)(param_1 + 0x32) = uVar1;
          dm_sync_disconnect_req(uVar1,0x13);
          return;
        }
        RfcDisconnectReqSend(*(undefined2 *)(lVar5 + 8));
        CsrBtCmDmLocalQueueHandler();
        return;
      case 10:
        uVar4 = CsrBtCmRfcReleaseStatus
                          (*(undefined2 *)(param_1 + 0x1ec),*(undefined2 *)(param_1 + 0x1ee));
        CsrBtCmModeChangeReqMsgSend(param_1,*(undefined8 *)(lVar5 + 0x10));
        CsrBtCmDmSyncClearPcmSlotFromTable(param_1,lVar5 + 0x118);
        CsrBtCmDisconnectIndMsgCleanupSend
                  (param_1,param_2,*(undefined2 *)(param_1 + 0x1ec),*(undefined2 *)(param_1 + 0x1ee)
                   ,uVar4,1);
        BtCmServiceManagerLocalQueueHandler(param_1);
        CsrBtCmDmLocalQueueHandler();
        return;
      }
    }
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}

