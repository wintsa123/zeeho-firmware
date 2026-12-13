// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: FUN_00403e3c
// address: 0x403e3c
// body: available
// range: 0x403e3c-0x4040f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403e3c(long param_1,undefined2 param_2,undefined1 param_3,char param_4,undefined2 param_5
                 ,undefined1 param_6,undefined1 param_7,undefined8 param_8,undefined8 param_9,
                 undefined2 param_10,undefined8 param_11,undefined2 param_12,undefined2 param_13,
                 undefined1 param_14,undefined1 param_15,undefined1 param_16)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  undefined2 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined2 *puVar10;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;
  long local_10;
  undefined2 local_8;
  
  uVar5 = param_16;
  uVar4 = param_15;
  uVar3 = param_14;
  uVar2 = param_13;
  uVar1 = param_12;
  if (param_4 == -1) {
    CsrBtPortParDefault(&local_10);
    uVar9 = 1;
LAB_00403ed0:
    FUN_00403b40(param_2,param_11,0,0,0,local_10,local_8,uVar9,0xc,uVar2);
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
  cVar6 = CsrBtCmRfcSetElementCounter();
  if (cVar6 == '\0') {
    CsrBtPortParDefault(&local_10);
    uVar9 = 2;
    goto LAB_00403ed0;
  }
  cVar6 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,param_11);
  lVar8 = CsrCmnListElementAddLast(param_1 + 0x650,0x20);
  *(undefined1 *)(lVar8 + 0x10) = *(undefined1 *)(param_1 + 0x678);
  puVar10 = *(undefined2 **)(lVar8 + 0x18);
  *(long *)(param_1 + 0x640) = lVar8;
  *(undefined1 *)(param_1 + 0x639) = 0;
  *(undefined4 *)(param_1 + 0x63c) = 0;
  CsrBtCmDmSmClearRebondData(param_1);
  *puVar10 = param_2;
  *(undefined8 *)(puVar10 + 8) = param_11;
  *(char *)((long)puVar10 + 0xd) = param_4;
  *(undefined1 *)(puVar10 + 6) = param_3;
  *(undefined4 *)(puVar10 + 4) = 0;
  uVar7 = CsrBtCmRfcDetermineMtu(param_1,param_11,param_5);
  puVar10[0xc] = uVar7;
  *(undefined1 *)(puVar10 + 0xb5) = uVar4;
  *(undefined1 *)((long)puVar10 + 0x16b) = uVar5;
  *(undefined8 *)(puVar10 + 0x16) = param_9;
  puVar10[0x1a] = param_10;
  *(undefined1 *)(puVar10 + 0x15) = param_6;
  *(undefined1 *)((long)puVar10 + 0x2b) = param_7;
  puVar10[0xad] = uVar2;
  *(undefined1 *)(puVar10 + 0xb4) = uVar3;
  dm_sm_register_outgoing_req(CSR_BT_CM_IFACEQUEUE,0,&param_11,3,param_3,uVar1,0,0);
  returnAclConnectionElement(param_1,param_11,&local_10);
  if (local_10 == 0) {
    uVar9 = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(puVar10 + 0xa8) = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(puVar10 + 0xa4) = uVar9;
  }
  else {
    uVar9 = *(undefined8 *)(local_10 + 0x12);
    *(undefined8 *)(puVar10 + 0xa8) = *(undefined8 *)(local_10 + 0x1c);
    *(undefined8 *)(puVar10 + 0xa4) = uVar9;
  }
  if (cVar6 != '\0') {
    *(undefined4 *)(puVar10 + 0x12) = 1;
    CsrBtCmDmModeChangeReqMsgSend(0,*(undefined1 *)(lVar8 + 0x10),0,param_11);
    return;
  }
  local_12 = 0;
  local_14 = 0;
  local_13 = 0;
  if (local_10 == 0) {
    cVar6 = isCacheParamsKnown(param_1,param_11,&local_12,&local_14,&local_13);
    if (cVar6 != '\0') {
      *(undefined4 *)(puVar10 + 0x12) = 1;
      CsrBtCmDmWriteCacheParamsReqSend(0,param_11,local_12,local_14,local_13);
      return;
    }
    if (local_10 == 0) goto LAB_00404084;
  }
  if ((*(byte *)(local_10 + 0x10) >> 3 & 1) != 0) {
    *(undefined4 *)(puVar10 + 0x12) = 3;
    CsrBtCmDmSmAccessReqMsgSend();
    return;
  }
LAB_00404084:
  *(undefined4 *)(puVar10 + 0x12) = 2;
  CsrBtCmRfcStartInitiateConnection(param_1,puVar10);
  return;
}

