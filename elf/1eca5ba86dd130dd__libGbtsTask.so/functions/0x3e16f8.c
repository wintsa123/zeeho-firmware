// 功能：功能未能确认；可见对 CsrBtSdGattDisconnect、CsrBtSdCmReadRemoteNameContinue 的调用。
// rea decompile_all
// name: FUN_003e16f8
// address: 0x3e16f8
// body: available
// range: 0x3e16f8-0x3e177b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3e1730 to 0x3e1294 FUN_003e1294 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e1764 to 0x23b010 CsrBtSdGattDbSearchCleanup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e1768 to 0x238c10 CsrBtSdCmReadRemoteNameContinue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e176c to 0x23bef0 CsrBtSdGattDisconnect (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e1778 to 0x23b010 CsrBtSdGattDbSearchCleanup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003e16f8(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (*(int *)(lVar1 + 8) == 0x2e0000) {
    *(undefined4 *)(param_1[3] + 0xbc) = *(undefined4 *)(lVar1 + 0xc);
    if ((*(char *)((long)param_1 + 10) == '\x0e') || (*(char *)((long)param_1 + 10) == '\a')) {
      CsrBtSdGattDisconnect();
      return;
    }
    return;
  }
  if (*(char *)((long)param_1 + 0xc) == '\x01') {
    CsrBtSdCmReadRemoteNameContinue();
    return;
  }
  if (*(char *)((long)param_1 + 10) == '\r') {
    CsrBtSdGattDbSearchCleanup(param_1,*(undefined2 *)(lVar1 + 8),*(undefined2 *)(lVar1 + 10));
    return;
  }
  if (*(char *)((long)param_1 + 10) == '\x0e') {
    CsrBtSdGattDbSearchCleanup
              (param_1,*(undefined2 *)(param_1[3] + 0xda),*(undefined2 *)(param_1[3] + 0xdc));
    return;
  }
  FUN_003e1294(param_1,*(undefined2 *)(lVar1 + 8),*(undefined2 *)(lVar1 + 10));
  return;
}

