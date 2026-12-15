// 功能：功能未能确认；可见对 CsrPmemAlloc、strlen 的调用。
// rea decompile_all
// name: CsrBtHfSendHfCurrentOperatorSelectionCfm
// address: 0x3af9dc
// body: available
// range: 0x3af9dc-0x3afab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3afa78 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfSendHfCurrentOperatorSelectionCfm(undefined2 *param_1,char *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  char cVar3;
  size_t sVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  long lVar7;
  
  if (param_2 == (char *)0x0) {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar1 = *(uint *)(param_1 + 0x20);
    lVar7 = *(long *)(param_1 + 0x18);
    *puVar5 = 0x8010;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(lVar7 + (ulong)uVar1 * 0x120 + 0xc);
    *(undefined8 *)(puVar5 + 4) = 0;
  }
  else {
    sVar4 = strlen(param_2);
    cVar3 = (char)sVar4 + '\x01';
    puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar1 = *(uint *)(param_1 + 0x20);
    lVar7 = *(long *)(param_1 + 0x18);
    *puVar5 = 0x8010;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(lVar7 + (ulong)uVar1 * 0x120 + 0xc);
    *(undefined8 *)(puVar5 + 4) = 0;
    uVar6 = CsrPmemAlloc(cVar3);
    *(undefined8 *)(puVar5 + 4) = uVar6;
    CsrStrNCpyZero(uVar6,param_2,cVar3);
  }
  uVar2 = *param_1;
  puVar5[8] = 0xffff;
  CsrSchedMessagePut(uVar2,0x10e,puVar5);
  return;
}

