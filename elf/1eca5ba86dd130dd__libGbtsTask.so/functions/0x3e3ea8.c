// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmBnepConnectReqHandler
// address: 0x3e3ea8
// body: available
// range: 0x3e3ea8-0x3e412b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmBnepConnectReqHandler(long *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  char cVar5;
  byte bVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 local_a;
  long local_8;
  
  lVar10 = *param_1;
  uVar7 = CsrBtBdAddrFromEtherAddr(lVar10 + 8);
  cVar5 = returnIndexToThisBdAddr(param_1,uVar7);
  if (cVar5 == -1) {
    bVar6 = returnEmptyBnepIdIndex(param_1);
    if (bVar6 != 0xff) {
      lVar11 = (long)(int)(uint)bVar6;
      *(undefined1 *)((long)param_1 + 0x86b) = 0;
      *(undefined1 *)(param_1 + 0x10c) = 1;
      lVar9 = lVar11 * 0x30;
      *(undefined4 *)((long)param_1 + 0x86c) = 0;
      plVar1 = param_1 + lVar11 * 6 + 0xda;
      param_1[0x10a] = (long)plVar1;
      uVar7 = CsrBtBdAddrFromEtherAddr(lVar10 + 8);
      *(undefined8 *)((long)plVar1 + 4) = uVar7;
      *(undefined1 *)((long)param_1 + lVar9 + 0x6df) = 0;
      *(undefined1 *)(param_1 + lVar11 * 6 + 0xdc) = 1;
      *(undefined1 *)((long)param_1 + lVar9 + 0x6e1) = 0;
      *(undefined1 *)((long)param_1 + lVar9 + 0x6fb) = 0xff;
      *(undefined1 *)((long)param_1 + lVar9 + 0x6fa) = 0;
      returnAclConnectionElement(param_1,uVar7,&local_8);
      if (local_8 == 0) {
        *(long *)((long)param_1 + lVar9 + 0x6e2) = param_1[0xe];
        *(long *)((long)param_1 + lVar9 + 0x6ec) = param_1[0xf];
      }
      else {
        *(undefined8 *)((long)param_1 + lVar9 + 0x6e2) = *(undefined8 *)(local_8 + 0x12);
        *(undefined8 *)((long)param_1 + lVar9 + 0x6ec) = *(undefined8 *)(local_8 + 0x1c);
      }
      cVar5 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)((long)plVar1 + 4));
      CsrBtCmDmSmClearRebondData(param_1);
      if (cVar5 != '\0') {
        *(undefined4 *)(param_1 + lVar11 * 6 + 0xda) = 0x1d;
        *(undefined4 *)((long)param_1 + 0x864) = *(undefined4 *)(lVar10 + 4);
        CsrBtCmDmModeChangeReqMsgSend(2,bVar6,0,*(undefined8 *)((long)plVar1 + 4));
        return;
      }
      local_a = 0;
      local_b = 0;
      local_c = 0;
      cVar5 = isCacheParamsKnown(param_1,*(undefined8 *)((long)plVar1 + 4),&local_a,&local_c);
      if (cVar5 == '\0') {
        *(undefined4 *)(param_1 + lVar11 * 6 + 0xda) = 0x1c;
        *(undefined1 *)((long)param_1 + lVar11 * 0x30 + 0x6de) = 0;
        *(undefined4 *)((long)param_1 + 0x86c) = 1;
        puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar3 = *(undefined4 *)(lVar10 + 10);
        uVar2 = *(undefined4 *)(lVar10 + 4);
        *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(lVar10 + 8);
        *(undefined4 *)(puVar8 + 2) = uVar2;
        *puVar8 = 0x103;
        *(undefined4 *)(puVar8 + 5) = uVar3;
        CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar8);
        return;
      }
      *(undefined4 *)(param_1 + lVar11 * 6 + 0xda) = 0x1d;
      *(undefined4 *)((long)param_1 + 0x864) = *(undefined4 *)(lVar10 + 4);
      CsrBtCmDmWriteCacheParamsReqSend(2,*(undefined8 *)((long)plVar1 + 4),local_a,local_c,local_b);
      return;
    }
    uVar7 = 0x16;
    uVar4 = *(undefined2 *)((long)param_1 + 0x862);
  }
  else {
    uVar7 = 10;
    uVar4 = *(undefined2 *)((long)param_1 + 0x862);
  }
  CsrBtCmBnepConnectIndMsgSend(param_1,uVar4,1,*(undefined8 *)(lVar10 + 8),0,0,0,uVar7,0xc);
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

