// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// rea decompile_all
// name: CsrBtCmSdcCloseSearchIndHandler
// address: 0x40ea88
// body: available
// range: 0x40ea88-0x40ebbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSdcCloseSearchIndHandler(long param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  undefined1 local_10 [4];
  undefined8 local_c;
  
  if (*(long *)(param_1 + 0x170) == 0) {
    return;
  }
  puVar5 = *(undefined2 **)(param_1 + 0x178);
  uVar6 = *(undefined8 *)(puVar5 + 2);
  if (*(char *)(puVar5 + 0x1d) == '\0') {
    if (*(char *)(param_1 + 0x192) == '\0') {
      iVar2 = *(int *)(param_1 + 0x18c);
      if (iVar2 != 0x2b) goto LAB_0040eb28;
LAB_0040eb54:
      uVar4 = 0xc;
      uVar3 = 0;
    }
    else {
LAB_0040eac8:
      *(undefined1 *)(param_1 + 0x192) = 0;
      uVar4 = 0xc;
      uVar3 = 3;
    }
LAB_0040ead4:
    uVar1 = *(undefined1 *)(param_1 + 400);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18c);
    if (iVar2 != 0x2b) {
      if (*(char *)(param_1 + 0x192) != '\0') goto LAB_0040eac8;
LAB_0040eb28:
      if (iVar2 == 0x29) {
        if (*(int *)(param_1 + 0x1ec) == 0x80000) goto LAB_0040eb54;
        uVar3 = *(undefined2 *)(param_1 + 0x1ec);
        uVar4 = *(undefined2 *)(param_1 + 0x1ee);
      }
      else {
        uVar4 = 0xc;
        uVar3 = 5;
      }
      goto LAB_0040ead4;
    }
    if (*(char *)(param_1 + 0x192) == '\0') {
      CsrBtCmSdcCloseIndMsgSend(*puVar5,*(undefined1 *)(param_1 + 400),uVar6,0,0xc);
      goto LAB_0040eaf8;
    }
    if (*(char *)((long)puVar5 + 0x3b) != '\0') {
      local_10[0] = 0;
      local_c = uVar6;
      dm_acl_close_req(local_10,0,0,0);
    }
    *(undefined1 *)(param_1 + 0x192) = 0;
    uVar4 = 0xc;
    uVar1 = *(undefined1 *)(param_1 + 400);
    uVar3 = 3;
  }
  CsrBtCmSdcCloseIndMsgSend(*puVar5,uVar1,uVar6,uVar3,uVar4);
  removeElementFromSdcList(param_1);
  CsrBtCmModeChangeReqMsgSend(param_1,uVar6);
LAB_0040eaf8:
  BtCmServiceManagerLocalQueueHandler(param_1);
  *(undefined4 *)(param_1 + 0x18c) = 0;
  return;
}

