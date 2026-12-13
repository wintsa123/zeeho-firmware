// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmDmRfcModeChangeMsgSend
// address: 0x3ef690
// body: available
// range: 0x3ef690-0x3ef8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmRfcModeChangeMsgSend(long param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined1 local_11 [9];
  long local_8;
  
  local_11[0] = param_2;
  lVar5 = CsrCmnListSearch(param_1 + 0x650,CsrBtCmRfcFindRfcConnElementFromIndex,local_11);
  if (lVar5 != 0) {
    cVar3 = returnAclConnectionElement
                      (param_1,*(undefined8 *)(*(long *)(lVar5 + 0x18) + 0x10),&local_8);
    lVar2 = local_8;
    if (cVar3 != -1) {
      lVar5 = *(long *)(lVar5 + 0x18);
      *(undefined8 *)(param_1 + 0x1d4) = *(undefined8 *)(lVar5 + 0x10);
      iVar1 = *(int *)(lVar5 + 0x24);
      if (iVar1 == 8) {
        bVar8 = *(byte *)(lVar5 + 0x28);
        uVar4 = 0;
        *(undefined1 *)(lVar5 + 0x29) = 0;
        uVar7 = *(undefined8 *)(lVar5 + 0x10);
        if (bVar8 == 0) {
          CsrBtCmDmWriteLpSettingsOnlyMssMsgSend(param_1,uVar7,0);
          return;
        }
LAB_003ef81c:
        CsrBtCmDmHciModeChangeReqMsgSend(param_1,uVar7,uVar4,bVar8);
        return;
      }
      if (iVar1 == 0xc) {
        if ((param_3 == '\x03') && (*(short *)(lVar5 + 0x11a) != -1)) {
          bVar8 = *(byte *)(lVar5 + 0x28);
          uVar9 = 1;
          uVar6 = 0;
        }
        else {
          cVar3 = FUN_003ee1b8(local_8,param_3);
          if (cVar3 == '\0') {
            CsrBtCmRfcModeChangeIndMsgSend
                      (lVar5,*(undefined2 *)(lVar2 + 0x66),*(undefined1 *)(lVar5 + 0x28),9,0xc);
            FUN_003ef2c8(param_1,*(undefined2 *)(local_8 + 0x3a),*(undefined8 *)(lVar5 + 0x10),
                         *(undefined1 *)(lVar5 + 0x28));
            return;
          }
          *(char *)(lVar5 + 0x29) = param_3;
          uVar4 = CsrBtCmDmReturnRequestedMode(param_1,*(undefined8 *)(lVar5 + 0x10));
          bVar8 = *(byte *)(lVar5 + 0x28);
          if ((uint)bVar8 == (uVar4 & 0xff)) {
            CsrBtCmRfcModeChangeIndMsgSend(lVar5,*(undefined2 *)(local_8 + 0x66),(uint)bVar8,0,0xc);
            CsrBtCmDmLocalQueueHandler();
            BtCmServiceManagerLocalQueueHandler(param_1);
            return;
          }
          if ((*(char *)(local_8 + 0x75) == '\0') || (*(char *)(local_8 + 0x77) == '\x03')) {
            uVar7 = *(undefined8 *)(lVar5 + 0x10);
            goto LAB_003ef81c;
          }
          uVar6 = *(undefined2 *)(local_8 + 0x66);
          uVar9 = 0x14;
          if ((uVar4 & 0xff) != 0) {
            uVar9 = 0;
          }
        }
        CsrBtCmRfcModeChangeIndMsgSend(lVar5,uVar6,bVar8,uVar9,0xc);
      }
      else if (iVar1 == 1) {
        uVar4 = CsrBtCmDmReturnActualMode(param_1,*(undefined8 *)(lVar5 + 0x10));
        *(char *)(lVar5 + 0x28) = (char)uVar4;
        if ((uVar4 & 0xff) == 0) {
          CsrBtCmDmWriteLpSettingsOnlyMssMsgSend(param_1,*(undefined8 *)(lVar5 + 0x10),0);
          return;
        }
        CsrBtCmDmHciModeChangeReqMsgSend(param_1,*(undefined8 *)(lVar5 + 0x10),0,uVar4);
        return;
      }
    }
  }
  CsrBtCmDmLocalQueueHandler();
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

