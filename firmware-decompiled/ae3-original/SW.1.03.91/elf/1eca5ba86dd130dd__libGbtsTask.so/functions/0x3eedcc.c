// 功能：调用 CsrBtCmRfcModeChangeIndMsgSend 发送指示消息。
// rea decompile_all
// name: FUN_003eedcc
// address: 0x3eedcc
// body: available
// range: 0x3eedcc-0x3ef003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003eedcc(long param_1,char param_2,long param_3,undefined2 param_4,undefined2 param_5)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x80) = 0;
  switch(uVar1) {
  case 1:
    FUN_003ee360(param_1,*(undefined1 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8),param_2,
                 param_4,param_5);
    break;
  default:
    CsrBtCmDmLocalQueueHandler();
    BtCmServiceManagerLocalQueueHandler(param_1);
    break;
  case 3:
    FUN_003ee518(param_1);
    break;
  case 4:
    CsrBtCmDmLocalQueueHandler();
    break;
  case 5:
    FUN_003ee2e0(param_1,*(undefined2 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10),param_4,
                 param_5);
    if (param_2 != '\0') {
      return;
    }
    goto LAB_003eee68;
  }
  if (param_2 == '\0') {
LAB_003eee68:
    cVar2 = CsrBtCmDmReturnRequestedMode(param_1,*(undefined8 *)(param_3 + 8));
    for (plVar5 = *(long **)(param_1 + 0x650); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      lVar4 = plVar5[3];
      if ((((lVar4 != 0) && (*(int *)(lVar4 + 0x24) == 0xc)) &&
          (cVar3 = CsrBtBdAddrEq(param_3 + 8,lVar4 + 0x10), cVar3 != '\0')) &&
         (lVar4 = plVar5[3], *(char *)(lVar4 + 0x29) == cVar2)) {
        CsrBtCmRfcModeChangeIndMsgSend
                  (lVar4,*(undefined2 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10),param_4,
                   param_5);
        *(undefined1 *)(lVar4 + 0x28) = *(undefined1 *)(param_3 + 0x10);
      }
    }
    for (plVar5 = *(long **)(param_1 + 0x680); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      lVar4 = plVar5[3];
      if (((lVar4 != 0) && (*(int *)(lVar4 + 4) == 0x19)) &&
         ((cVar3 = CsrBtBdAddrEq(param_3 + 8,lVar4 + 0x50), cVar3 != '\0' &&
          (lVar4 = plVar5[3], *(char *)(lVar4 + 0x65) == cVar2)))) {
        CsrBtCmL2caModeChangeIndMsgSend
                  (lVar4,*(undefined2 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10),param_4,
                   param_5);
        *(undefined1 *)(lVar4 + 100) = *(undefined1 *)(param_3 + 0x10);
      }
    }
    lVar4 = param_1 + 0x6dc;
    do {
      if (((*(int *)(lVar4 + -0xc) == 0x25) &&
          (cVar3 = CsrBtBdAddrEq(param_3 + 8,lVar4 + -8), cVar3 != '\0')) &&
         (*(char *)(lVar4 + 3) == cVar2)) {
        FUN_003ee5b0(*(undefined2 *)(param_1 + 0x862),lVar4,*(undefined2 *)(param_3 + 0x12),
                     *(undefined1 *)(param_3 + 0x10),param_4,param_5);
        *(undefined1 *)(lVar4 + 2) = *(undefined1 *)(param_3 + 0x10);
      }
      lVar4 = lVar4 + 0x30;
    } while (lVar4 != param_1 + 0x85c);
  }
  return;
}

