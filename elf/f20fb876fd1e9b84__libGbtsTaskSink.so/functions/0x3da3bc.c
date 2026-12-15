// 功能：功能未能确认；可见对 CsrBtSdUtilSearchInstGetFromHandle、CsrBtSdSendSdSearchConfigCfm 的调用。
// rea decompile_all
// name: CsrBtSdSearchConfigReqIdleState
// address: 0x3da3bc
// body: available
// range: 0x3da3bc-0x3da43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3da410 to 0x23c7b0 CsrBtSdUtilGo2Idle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3da438 to 0x23c7b0 CsrBtSdUtilGo2Idle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdSearchConfigReqIdleState(long *param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *param_1;
  lVar3 = CsrBtSdUtilSearchInstGetFromHandle(param_1,*(undefined2 *)(lVar4 + 2));
  if (lVar3 == 0) {
    CsrBtSdSendSdSearchConfigCfm(0,*(undefined2 *)(lVar4 + 2),2,0xf);
    CsrBtSdUtilGo2Idle(param_1);
    return;
  }
  if ((*(uint *)(lVar4 + 4) & 1) == 0) {
    *(uint *)(lVar3 + 0x20) = *(uint *)(lVar4 + 4);
  }
  uVar1 = *(undefined4 *)(lVar4 + 8);
  *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(lVar4 + 0xc);
  uVar2 = *(undefined2 *)(lVar4 + 2);
  *(undefined4 *)(lVar3 + 0x28) = uVar1;
  CsrBtSdSendSdSearchConfigCfm(lVar3,uVar2,0,0xf);
  CsrBtSdUtilGo2Idle(param_1);
  return;
}

