// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmDmModeChangeReqHandler
// address: 0x3eff58
// body: available
// range: 0x3eff58-0x3f0307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmModeChangeReqHandler(long *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_10;
  long local_8;
  
  lVar5 = *param_1;
  switch(*(undefined1 *)(lVar5 + 3)) {
  case 0:
    CsrBtCmDmRfcModeChangeMsgSend(param_1,*(undefined1 *)(lVar5 + 4),*(undefined1 *)(lVar5 + 2));
    return;
  case 1:
    CsrBtCmDmL2capModeChangeMsgSend(param_1,*(undefined1 *)(lVar5 + 4),*(undefined1 *)(lVar5 + 2));
    return;
  case 2:
    CsrBtCmDmBnepModeChangeMsgSend(param_1,*(undefined1 *)(lVar5 + 4),*(undefined1 *)(lVar5 + 2));
    return;
  case 3:
    if ((param_1[0x2e] != 0) && (*(int *)((long)param_1 + 0x18c) == 0x28)) {
      uVar6 = *(undefined8 *)(param_1[0x2f] + 4);
      uVar3 = CsrBtCmDmReturnActualMode(param_1,uVar6);
      if ((uVar3 & 0xff) == 0) {
        CsrBtCmSdcStartHandler(param_1,uVar6);
        CsrBtCmDmLocalQueueHandler();
        return;
      }
      *(undefined8 *)((long)param_1 + 0x1d4) = uVar6;
      CsrBtCmDmHciModeChangeReqMsgSend(param_1,uVar6,0,uVar3);
      return;
    }
    break;
  case 6:
    lVar7 = (ulong)*(byte *)(lVar5 + 4) * 0x7c;
    lVar5 = (long)param_1 + lVar7 + 0x228;
    cVar2 = CsrBtBdAddrEqZero(lVar5);
    if (cVar2 == '\0') {
      cVar2 = CsrBtCmDmReturnActualMode(param_1,*(undefined8 *)((long)param_1 + lVar7 + 0x228));
      if (cVar2 == '\x02') {
        if ((*(ushort *)((long)param_1 + lVar7 + 0x232) >> 2 & 1) == 0) {
          *(undefined4 *)(param_1 + 0x10) = 2;
          *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)((long)param_1 + lVar7 + 0x228);
          *(undefined1 *)((long)param_1 + 0x34) = 0;
          dm_hci_exit_sniff_mode(lVar5,0);
          return;
        }
      }
      else if ((cVar2 == '\x03') && ((*(ushort *)((long)param_1 + lVar7 + 0x232) >> 3 & 1) == 0)) {
        *(undefined4 *)(param_1 + 0x10) = 2;
        *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)((long)param_1 + lVar7 + 0x228);
        *(undefined1 *)((long)param_1 + 0x34) = 0;
        dm_hci_exit_park_mode(lVar5,0);
        return;
      }
      CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*(undefined8 *)((long)param_1 + lVar7 + 0x228),6);
      return;
    }
    break;
  case 8:
    local_10 = *(undefined8 *)(lVar5 + 8);
    bVar1 = *(byte *)(lVar5 + 2);
    returnAclConnectionElement(param_1,local_10,&local_8);
    if (local_8 == 0) {
      FUN_003ee2e0(param_1,0,0,4,0xc);
      return;
    }
    if ((bVar1 & 0xfd) != 0) {
      FUN_003ee2e0(param_1,*(undefined2 *)(local_8 + 0x66),*(undefined1 *)(local_8 + 0x77),7,0xc);
      return;
    }
    cVar2 = *(char *)(local_8 + 0x77);
    if (cVar2 == '\x02') {
      if ((bVar1 == 2) && (*(char *)((long)param_1 + 0x131) == '\0')) {
        FUN_003ee2e0(param_1,*(undefined2 *)(local_8 + 0x66),2,0,0xc);
        return;
      }
      *(byte *)((long)param_1 + 0x34) = bVar1;
      *(undefined4 *)(param_1 + 0x10) = 5;
      *(undefined8 *)((long)param_1 + 0x1d4) = local_10;
      dm_hci_exit_sniff_mode(&local_10,0);
      return;
    }
    if (cVar2 == '\x03') {
      *(byte *)((long)param_1 + 0x34) = bVar1;
      *(undefined4 *)(param_1 + 0x10) = 5;
      *(undefined8 *)((long)param_1 + 0x1d4) = local_10;
      dm_hci_exit_park_mode(&local_10,0);
      return;
    }
    if (cVar2 != '\0') {
      FUN_003ee2e0(param_1,*(undefined2 *)(local_8 + 0x66),cVar2,2,0xc);
      return;
    }
    if (bVar1 == 2) {
      *(undefined1 *)((long)param_1 + 0x34) = 2;
      *(undefined4 *)(param_1 + 0x10) = 5;
      *(undefined8 *)((long)param_1 + 0x1d4) = local_10;
      FUN_003ee200(param_1,param_1[0x25]);
      return;
    }
    FUN_003ee2e0(param_1,*(undefined2 *)(local_8 + 0x66),0,0,0xc);
    return;
  case 10:
    uVar6 = *(undefined8 *)(lVar5 + 8);
    local_8 = 0;
    cVar2 = returnAclConnectionElement(param_1,uVar6);
    if (cVar2 != -1) {
      uVar3 = CsrBtCmDmReturnActualMode(param_1,uVar6);
      uVar4 = CsrBtCmDmReturnRequestedMode(param_1,uVar6);
      if ((uVar3 & 0xff) != (uVar4 & 0xff)) {
        *(undefined8 *)((long)param_1 + 0x1d4) = uVar6;
        CsrBtCmDmHciModeChangeReqMsgSend(param_1,uVar6,uVar4,uVar3 & 0xff);
        return;
      }
    }
  }
  CsrBtCmDmLocalQueueHandler();
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

