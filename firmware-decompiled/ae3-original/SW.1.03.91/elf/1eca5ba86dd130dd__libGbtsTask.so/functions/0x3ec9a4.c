// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmDmLocalQueueHandler 的调用。
// rea decompile_all
// name: CsrBtCmDmWriteAuthPayloadTimeoutCompleteHandler
// address: 0x3ec9a4
// body: available
// range: 0x3ec9a4-0x3eca43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3eca40 to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmWriteAuthPayloadTimeoutCompleteHandler(long *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  long lVar10;
  
  lVar10 = *param_1;
  uVar6 = *(undefined2 *)((long)param_1 + 0x14);
  bVar3 = *(byte *)(lVar10 + 0x14);
  uVar4 = *(undefined1 *)(lVar10 + 4);
  uVar1 = *(undefined4 *)(lVar10 + 8);
  uVar5 = *(undefined1 *)(lVar10 + 0xc);
  uVar7 = *(undefined2 *)(lVar10 + 0xe);
  uVar2 = *(undefined4 *)(lVar10 + 0x10);
  puVar9 = (undefined2 *)CsrPmemAlloc(0x18);
  CsrBtCmDmLocalQueueHandler();
  *(undefined1 *)(puVar9 + 2) = uVar4;
  uVar8 = 0;
  if (bVar3 == 0) {
    uVar8 = 0xc;
  }
  *(undefined4 *)(puVar9 + 4) = uVar1;
  *(undefined1 *)(puVar9 + 6) = uVar5;
  puVar9[7] = uVar7;
  *(undefined4 *)(puVar9 + 8) = uVar2;
  *puVar9 = 0x8752;
  puVar9[0xb] = uVar8;
  puVar9[10] = (ushort)bVar3;
  CsrSchedMessagePut(uVar6,0x104,puVar9);
  return;
}

