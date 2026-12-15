// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtBdAddrEqZero 的调用。
// rea decompile_all
// name: CsrBtCmReadLinkPolicyReqHandler
// address: 0x3f8a54
// body: available
// range: 0x3f8a54-0x3f8b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmReadLinkPolicyReqHandler(long *param_1)

{
  undefined2 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long local_8;
  
  lVar7 = *param_1;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x24);
  *puVar4 = 0x8706;
  *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(lVar7 + 4);
  puVar4[0x11] = 0xc;
  cVar2 = CsrBtBdAddrEqZero();
  if (cVar2 == '\0') {
    returnAclConnectionElement(param_1,*(undefined8 *)(lVar7 + 4),&local_8);
    if (local_8 != 0) {
      puVar4[0x10] = 0;
      uVar3 = CsrBtCmDmReturnActualMode(param_1,*(undefined8 *)(lVar7 + 4));
      *(undefined1 *)(puVar4 + 6) = uVar3;
      uVar1 = *(undefined2 *)(local_8 + 0x3a);
      uVar6 = *(undefined8 *)(local_8 + 0x1c);
      *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(local_8 + 0x12);
      puVar4[7] = uVar1;
      *(undefined8 *)(puVar4 + 0xc) = uVar6;
      goto LAB_003f8ac0;
    }
    *(undefined1 *)(puVar4 + 6) = 0;
    puVar4[0x10] = 4;
  }
  else {
    *(undefined1 *)(puVar4 + 6) = 0;
    puVar4[0x10] = 0;
  }
  uVar1 = *(undefined2 *)((long)param_1 + 0x6e);
  lVar5 = param_1[0xf];
  *(long *)(puVar4 + 8) = param_1[0xe];
  puVar4[7] = uVar1;
  *(long *)(puVar4 + 0xc) = lVar5;
LAB_003f8ac0:
  CsrSchedMessagePut(*(undefined2 *)(lVar7 + 2),0x104,puVar4);
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

