// 功能：功能未能确认；可见对 CsrBtUtilBllFreeLinkedList、CsrBtUtilSdcRfcDeinit 的调用。
// rea decompile_all
// name: FUN_00381cb4
// address: 0x381cb4
// body: available
// range: 0x381cb4-0x381da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x381d50 to 0x37ebb8 FUN_0037ebb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x381d80 to 0x37ebb8 FUN_0037ebb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00381cb4(long param_1)

{
  long lVar1;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0037f4dc();
  lVar1 = *(long *)(param_1 + 0x110);
  if (lVar1 != 0) {
    CsrBtUtilBllFreeLinkedList(lVar1 + 0x50,CsrBtUtilBllPfreeWrapper);
    CsrBtUtilSdcRfcDeinit(lVar1 + 0x70);
    if (*(int *)(lVar1 + 8) != 0) {
      CsrSchedTimerCancel(*(int *)(lVar1 + 8),0,0);
      *(undefined4 *)(lVar1 + 8) = 0;
    }
    CsrPmemFree(*(undefined8 *)(lVar1 + 0x48));
    CsrPmemFree(*(undefined8 *)(lVar1 + 0x40));
    CsrPmemFree(lVar1);
    *(undefined8 *)(param_1 + 0x110) = 0;
  }
  lVar1 = *(long *)(param_1 + 0x118);
  if (lVar1 != 0) {
    CsrPmemFree(*(undefined8 *)(lVar1 + 0x20));
    CsrPmemFree(lVar1);
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    FUN_00381bc4(param_1,1);
    FUN_0037ebb8(param_1,*(undefined1 *)(param_1 + 0x127));
    return;
  }
  CsrSchedTimerCancel(*(int *)(param_1 + 0x34),0,0);
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_00381bc4(param_1,1);
  FUN_0037ebb8(param_1,*(undefined1 *)(param_1 + 0x127));
  return;
}

