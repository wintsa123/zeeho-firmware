// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtAvMessagePut 的调用。
// rea decompile_all
// name: FUN_00393e90
// address: 0x393e90
// body: available
// range: 0x393e90-0x393f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x393f04 to 0x393dd4 FUN_00393dd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x393f78 to 0x241060 CsrBtAvMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x393f90 to 0x393dd4 FUN_00393dd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00393e90(long param_1,char param_2)

{
  short sVar1;
  char *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0xdf8);
  if (*(ushort *)(lVar5 + 8) < 3) {
    FUN_00393dd4(param_1,param_2,0x11,0);
    return;
  }
  pcVar2 = (char *)(param_1 + 0x343);
  iVar4 = 0;
  while ((*pcVar2 != param_2 || (pcVar2[-1] != *(byte *)(*(long *)(lVar5 + 0x10) + 2) >> 2))) {
    iVar4 = iVar4 + 1;
    pcVar2 = pcVar2 + 0x350;
    if (iVar4 == 4) {
      FUN_00393dd4(param_1,param_2,0x12,0);
      return;
    }
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(char *)(puVar3 + 3) = (char)iVar4;
  *puVar3 = 0x8022;
  *(byte *)(puVar3 + 1) = **(byte **)(lVar5 + 0x10) >> 4;
  sVar1 = *(short *)(param_1 + 0xe24);
  puVar3[2] = CONCAT11(*(undefined1 *)(*(long *)(lVar5 + 0x10) + 3),
                       *(undefined1 *)(*(long *)(lVar5 + 0x10) + 4));
  if (sVar1 == -1) {
    sVar1 = *(short *)(param_1 + 0xe22);
  }
  CsrBtAvMessagePut(sVar1);
  return;
}

