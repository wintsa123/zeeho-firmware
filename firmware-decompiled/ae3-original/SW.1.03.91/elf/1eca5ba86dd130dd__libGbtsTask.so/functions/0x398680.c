// 功能：功能未能确认；可见对 CsrBtCml2caConnectAcceptReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtAvrcpUtilConnectAccept
// address: 0x398680
// body: available
// range: 0x398680-0x39887b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpUtilConnectAccept(long param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  bool bVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined2 uVar10;
  ushort in_stack_ffffffffffffffa0;
  undefined8 local_8;
  
  if (*(byte *)(param_1 + 0x19) <= *(byte *)(param_1 + 0x1a)) {
    return;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    if (*(char *)(param_1 + 3) != '\x01') {
      bVar4 = false;
      goto LAB_003986c0;
    }
    uVar3 = *(undefined2 *)(param_1 + 0xe0);
    uVar5 = *(undefined2 *)(param_1 + 0x24);
    bVar4 = false;
    uVar6 = 0x110e;
    uVar8 = 0;
  }
  else {
    if (*(char *)(param_1 + 3) != '\x01') {
      bVar4 = true;
      goto LAB_003986c0;
    }
    uVar3 = *(undefined2 *)(param_1 + 0xe0);
    uVar8 = 0x80000;
    uVar5 = *(undefined2 *)(param_1 + 0x24);
    uVar6 = 0x110c;
    bVar4 = true;
  }
  in_stack_ffffffffffffffa0 = 0xffff;
  CsrBtCml2caConnectAcceptReq_struct
            (CSR_BT_AVRCP_IFACEQUEUE,0x17,uVar8,uVar3,uVar5,uVar6,0,1,0xffff);
  CsrBtCmPutMessageDownstream();
  *(undefined1 *)(param_1 + 3) = 0;
LAB_003986c0:
  uVar3 = CSR_BT_AVRCP_IFACEQUEUE;
  uVar1 = *(ushort *)(param_1 + 0xb0);
  if (0x103 < uVar1) {
    if (*(char *)(param_1 + 4) == '\x01') {
      if (bVar4) {
        uVar5 = *(undefined2 *)(param_1 + 0x24);
        uVar2 = *(undefined2 *)(param_1 + 0xe4);
        uVar6 = CsrBtAvrcpUtilGetFlow(uVar5);
        uVar9 = 0x80000;
        uVar10 = 0x110c;
      }
      else {
        uVar5 = *(undefined2 *)(param_1 + 0x24);
        uVar2 = *(undefined2 *)(param_1 + 0xe4);
        uVar6 = CsrBtAvrcpUtilGetFlow(uVar5);
        uVar9 = 0;
        uVar10 = 0x110e;
      }
      CsrBtCml2caConnectAcceptReqSendExt_struct
                (uVar3,0x1b,uVar9,uVar2,uVar5,0xffffffff,0,uVar6,in_stack_ffffffffffffffa0 & 0xff00,
                 uVar10,0);
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 4) = 0;
      uVar1 = *(ushort *)(param_1 + 0xb0);
    }
    if ((0x105 < uVar1) && ((*(ushort *)(param_1 + 0x5e) >> 8 & 1) != 0)) {
      if (*(char *)(param_1 + 5) == '\x01') {
        CsrBtBdAddrZero(&local_8);
        puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
        *puVar7 = 0x300;
        uVar5 = CsrSchedTaskQueueGet();
        uVar3 = *(undefined2 *)(param_1 + 0x9a);
        *(undefined8 *)(puVar7 + 4) = local_8;
        *(undefined1 *)(puVar7 + 8) = 0xff;
        puVar7[1] = uVar5;
        puVar7[9] = *(undefined2 *)(param_1 + 0xe0);
        puVar7[2] = uVar3;
        puVar7[10] = 0;
        CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar7);
        *(undefined1 *)(param_1 + 5) = 2;
      }
      else if (*(char *)(param_1 + 5) != '\0') {
        *(undefined1 *)(param_1 + 5) = 4;
      }
    }
  }
  return;
}

