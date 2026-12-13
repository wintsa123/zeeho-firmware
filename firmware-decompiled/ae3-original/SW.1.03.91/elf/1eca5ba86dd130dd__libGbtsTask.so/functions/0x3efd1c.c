// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmDmBnepModeChangeMsgSend
// address: 0x3efd1c
// body: available
// range: 0x3efd1c-0x3eff57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmBnepModeChangeMsgSend(long param_1,byte param_2,undefined1 param_3)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  ulong uVar10;
  long local_8;
  
  uVar10 = (ulong)param_2;
  lVar1 = param_1 + uVar10 * 0x30;
  lVar2 = param_1 + uVar10 * 0x30 + 0x6d0;
  *(undefined8 *)(param_1 + 0x1d4) = *(undefined8 *)(lVar1 + 0x6d4);
  switch(*(undefined4 *)(lVar1 + 0x6d0)) {
  case 0x1d:
  case 0x1e:
    uVar6 = CsrBtCmDmReturnActualMode(param_1,*(undefined8 *)(lVar2 + 4));
    uVar7 = *(undefined8 *)(lVar2 + 4);
    *(char *)(param_1 + uVar10 * 0x30 + 0x6de) = (char)uVar6;
    if ((uVar6 & 0xff) != 0) {
      CsrBtCmDmHciModeChangeReqMsgSend(param_1,uVar7,0,uVar6);
      return;
    }
    break;
  case 0x22:
    uVar7 = *(undefined8 *)(lVar2 + 4);
    lVar1 = param_1 + uVar10 * 0x30;
    *(undefined1 *)(lVar1 + 0x6df) = 0;
    if (*(char *)(lVar1 + 0x6de) != '\0') {
      CsrBtCmDmHciModeChangeReqMsgSend(param_1,uVar7,0);
      return;
    }
    break;
  case 0x25:
    returnAclConnectionElement(param_1,*(undefined8 *)(lVar2 + 4),&local_8);
    cVar4 = FUN_003ee1b8(local_8,param_3);
    if (cVar4 == '\0') {
      lVar1 = param_1 + uVar10 * 0x30;
      FUN_003ee5b0(*(undefined2 *)(param_1 + 0x862),lVar2 + 0xc,0,*(undefined1 *)(lVar1 + 0x6de),9,
                   0xc);
      if (local_8 != 0) {
        FUN_003ef2c8(param_1,*(undefined2 *)(local_8 + 0x3a),*(undefined8 *)(lVar2 + 4),
                     *(undefined1 *)(lVar1 + 0x6de));
        return;
      }
    }
    else {
      uVar7 = *(undefined8 *)(lVar2 + 4);
      lVar1 = param_1 + uVar10 * 0x30;
      *(undefined1 *)(lVar1 + 0x6df) = param_3;
      uVar6 = CsrBtCmDmReturnRequestedMode(param_1,uVar7);
      bVar3 = *(byte *)(lVar1 + 0x6de);
      if ((uint)bVar3 == (uVar6 & 0xff)) {
        uVar5 = *(undefined2 *)(param_1 + 0x862);
        uVar9 = 0;
        uVar8 = 0;
      }
      else if (local_8 == 0) {
        uVar5 = *(undefined2 *)(param_1 + 0x862);
        uVar9 = 4;
        uVar8 = 0;
      }
      else {
        if ((*(char *)(local_8 + 0x75) == '\0') || (*(char *)(local_8 + 0x77) == '\x03')) {
          CsrBtCmDmHciModeChangeReqMsgSend(param_1,*(undefined8 *)(lVar2 + 4),uVar6);
          return;
        }
        uVar8 = *(undefined2 *)(local_8 + 0x66);
        uVar5 = *(undefined2 *)(param_1 + 0x862);
        uVar9 = 0x14;
        if ((uVar6 & 0xff) != 0) {
          uVar9 = 0;
        }
      }
      FUN_003ee5b0(uVar5,lVar2 + 0xc,uVar8,bVar3,uVar9,0xc);
    }
  default:
    CsrBtCmDmLocalQueueHandler();
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
  CsrBtCmDmWriteLpSettingsOnlyMssMsgSend(param_1,uVar7,2);
  return;
}

