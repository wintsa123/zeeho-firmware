// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCml2caConnectReqHandler
// address: 0x3fc814
// body: available
// range: 0x3fc814-0x3fcb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCml2caConnectReqHandler(long *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined2 *puVar10;
  char local_e;
  undefined1 uStack_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 local_a;
  long local_8;
  
  lVar9 = *param_1;
  cVar3 = BKV_Validate(*(undefined8 *)(lVar9 + 0x18),*(undefined2 *)(lVar9 + 0x14));
  if (cVar3 == '\0') {
    uVar7 = *(undefined8 *)(lVar9 + 4);
    uVar1 = *(undefined2 *)(lVar9 + 0xc);
    uVar8 = 0xe;
    uVar2 = *(undefined2 *)(lVar9 + 2);
    uVar6 = *(undefined2 *)(lVar9 + 0x12);
  }
  else {
    cVar3 = CsrBtCmL2caSetElementCounter(param_1);
    if (cVar3 != '\0') {
      cVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)(lVar9 + 4));
      lVar4 = CsrCmnListElementAddLast(param_1 + 0xd0,0x20);
      *(char *)(lVar4 + 0x10) = (char)param_1[0xd7];
      puVar10 = *(undefined2 **)(lVar4 + 0x18);
      *(undefined1 *)(param_1 + 0xd6) = 0;
      param_1[0xd5] = lVar4;
      *(undefined4 *)((long)param_1 + 0x6b4) = 0;
      puVar10[0x44] = *(undefined2 *)(lVar9 + 0x12);
      *(undefined8 *)(puVar10 + 0x28) = *(undefined8 *)(lVar9 + 4);
      *puVar10 = *(undefined2 *)(lVar9 + 2);
      puVar10[5] = *(undefined2 *)(lVar9 + 0xc);
      uVar6 = *(undefined2 *)(lVar9 + 0xe);
      *(undefined1 *)((long)puVar10 + 0x65) = 0;
      *(undefined4 *)(puVar10 + 8) = 1;
      *(long *)(puVar10 + 0x33) = param_1[0xe];
      lVar5 = param_1[0xf];
      *(undefined1 *)((long)puVar10 + 0x7f) = 0xff;
      *(undefined1 *)(puVar10 + 0x3f) = 0;
      *(long *)(puVar10 + 0x38) = lVar5;
      uVar1 = *(undefined2 *)(lVar9 + 0x10);
      uVar7 = *(undefined8 *)(lVar9 + 0x18);
      puVar10[6] = uVar6;
      puVar10[0x43] = uVar1;
      *(undefined8 *)(puVar10 + 0x20) = uVar7;
      *(undefined4 *)(puVar10 + 0x40) = 2;
      uVar6 = *(undefined2 *)(lVar9 + 0x14);
      puVar10[0x2d] = 0;
      puVar10[0x2e] = 0;
      puVar10[0x24] = uVar6;
      puVar10[0x25] = 0;
      *(undefined8 *)(lVar9 + 0x18) = 0;
      *(undefined2 *)(lVar9 + 0x14) = 0;
      FUN_003fbba8(param_1,puVar10,puVar10 + 0x2d,puVar10 + 0x2e,puVar10 + 0x2c);
      CsrBtCmL2caConftabEnlarge(puVar10 + 0x20,puVar10 + 0x24);
      FUN_003fbe28(puVar10,puVar10 + 0x15);
      FUN_003fbf34(puVar10);
      FUN_003fc084(puVar10);
      FUN_003fc138(param_1,puVar10);
      FUN_003fbdc8(puVar10);
      CsrBtCmL2caConftabCull(puVar10 + 0x20,puVar10 + 0x24);
      numberOfSecurityRegister
                (param_1,*(undefined2 *)(lVar9 + 0xc),*(undefined8 *)(lVar9 + 4),&local_e,&uStack_d)
      ;
      CsrBtCmDmSmClearRebondData(param_1);
      if (local_e == '\x01') {
        dm_sm_register_outgoing_req
                  (CSR_BT_CM_IFACEQUEUE,0,lVar9 + 4,2,*(undefined2 *)(lVar9 + 0xc),
                   *(undefined2 *)(lVar9 + 0x10),0,0);
      }
      returnAclConnectionElement(param_1,*(undefined8 *)(lVar9 + 4),&local_8);
      if (local_8 != 0) {
        uVar7 = *(undefined8 *)(local_8 + 0x12);
        *(undefined8 *)(puVar10 + 0x38) = *(undefined8 *)(local_8 + 0x1c);
        *(undefined8 *)(puVar10 + 0x33) = uVar7;
      }
      if (cVar3 != '\0') {
        *(undefined4 *)(puVar10 + 2) = 0x10;
        CsrBtCmDmModeChangeReqMsgSend
                  (1,*(undefined1 *)(lVar4 + 0x10),0,*(undefined8 *)(puVar10 + 0x28));
        return;
      }
      local_a = 0;
      local_b = 0;
      local_c = 0;
      cVar3 = isCacheParamsKnown(param_1,*(undefined8 *)(lVar9 + 4),&local_a,&local_c);
      if (cVar3 != '\0') {
        *(undefined4 *)(puVar10 + 2) = 0x10;
        CsrBtCmDmWriteCacheParamsReqSend(1,*(undefined8 *)(lVar9 + 4),local_a,local_c,local_b);
        return;
      }
      if (((local_8 == 0) || ((*(ushort *)(lVar9 + 0x10) & 0x38) == 0)) ||
         (cVar3 = CsrBtCmCheckSavedIncomingConnectMessages(param_1,*(undefined8 *)(lVar9 + 4)),
         cVar3 != '\0')) {
        CsrBtCml2caAutoConnectSetup(param_1,puVar10);
        return;
      }
      *(undefined4 *)(puVar10 + 2) = 0x1b;
      CsrBtCmAclDetachReqSendEx(CSR_BT_CM_IFACEQUEUE,*(undefined8 *)(lVar9 + 4),0,0);
      return;
    }
    uVar7 = *(undefined8 *)(lVar9 + 4);
    uVar1 = *(undefined2 *)(lVar9 + 0xc);
    uVar8 = 10;
    uVar2 = *(undefined2 *)(lVar9 + 2);
    uVar6 = *(undefined2 *)(lVar9 + 0x12);
  }
  FUN_003fbb0c(uVar2,0,uVar1,0,0,uVar7,uVar8,0xc,uVar6);
  CsrPmemFree(*(undefined8 *)(lVar9 + 0x18));
  *(undefined8 *)(lVar9 + 0x18) = 0;
  *(undefined2 *)(lVar9 + 0x14) = 0;
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

