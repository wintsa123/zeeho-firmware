// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrMblkDataCreate 的调用。
// rea decompile_all
// name: CsrBtCmBnepExtendedMulticastDataReqHandler
// address: 0x3e4c84
// body: available
// range: 0x3e4c84-0x3e4d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3e4d08 to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmBnepExtendedMulticastDataReqHandler(long *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  long lVar9;
  
  lVar9 = *param_1;
  puVar7 = (undefined2 *)CsrPmemAlloc(0x20);
  uVar1 = *(undefined4 *)(lVar9 + 0xc);
  uVar4 = *(undefined2 *)(lVar9 + 2);
  uVar5 = *(undefined2 *)(lVar9 + 4);
  uVar2 = *(undefined4 *)(lVar9 + 8);
  uVar3 = *(undefined4 *)(lVar9 + 0xe);
  *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(lVar9 + 6);
  *(undefined4 *)(puVar7 + 6) = uVar1;
  uVar6 = *(undefined2 *)(lVar9 + 0x12);
  uVar8 = *(undefined8 *)(lVar9 + 0x18);
  puVar7[1] = uVar4;
  *puVar7 = 0x10d;
  puVar7[2] = uVar5;
  *(undefined4 *)(puVar7 + 4) = uVar2;
  *(undefined4 *)(puVar7 + 7) = uVar3;
  uVar8 = CsrMblkDataCreate(uVar8,uVar6,1);
  *(undefined8 *)(puVar7 + 0xc) = uVar8;
  CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar7);
  return;
}

