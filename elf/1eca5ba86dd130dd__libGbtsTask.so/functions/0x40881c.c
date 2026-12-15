// 功能：调用 CsrBtCmModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmSdcReleaseResourcesReqHandler
// address: 0x40881c
// body: available
// range: 0x40881c-0x40891f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSdcReleaseResourcesReqHandler(long *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char cVar7;
  undefined2 *puVar8;
  short *psVar9;
  long lVar10;
  undefined8 local_18;
  undefined1 local_10 [4];
  undefined8 local_c;
  
  lVar10 = *param_1;
  psVar9 = (short *)param_1[0x2e];
  local_18 = *(undefined8 *)(lVar10 + 4);
  sVar4 = *(short *)(lVar10 + 2);
  if (psVar9 != (short *)0x0) {
    do {
      if ((*psVar9 == sVar4) && (cVar7 = CsrBtBdAddrEq(psVar9 + 2,&local_18), cVar7 != '\0')) {
        param_1[0x2f] = (long)psVar9;
        if (*(char *)((long)psVar9 + 0x3b) != '\0') {
          local_c = *(undefined8 *)(lVar10 + 4);
          local_10[0] = 0;
          dm_acl_close_req(local_10,0,0,0);
        }
        removeElementFromSdcList(param_1);
        CsrBtCmModeChangeReqMsgSend(param_1,*(undefined8 *)(lVar10 + 4));
        break;
      }
      psVar9 = *(short **)(psVar9 + 0x20);
    } while (psVar9 != (short *)0x0);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  uVar5 = *(undefined2 *)(lVar10 + 2);
  uVar2 = *(undefined1 *)(lVar10 + 0xc);
  uVar3 = *(undefined1 *)(lVar10 + 8);
  uVar6 = *(undefined2 *)(lVar10 + 10);
  uVar1 = *(undefined4 *)(lVar10 + 4);
  puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar8 + 1) = uVar2;
  *(undefined4 *)(puVar8 + 2) = uVar1;
  *(undefined1 *)(puVar8 + 4) = uVar3;
  puVar8[5] = uVar6;
  *puVar8 = 0x8106;
  CsrSchedMessagePut(uVar5,0x104,puVar8);
  return;
}

