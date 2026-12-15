// 功能：QWindowSystemInterface：处理 ApplicationStateChanged。
// rea decompile_all
// name: QWindowSystemInterface::handleApplicationStateChanged<QWindowSystemInterface::AsynchronousDelivery>
// address: 0x1fb50c
// body: available
// range: 0x1fb50c-0x1fb55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fb558 to 0x1df340 QWindowSystemInterfacePrivate::handleWindowSystemEvent<QWindowSystemInterface::AsynchronousDelivery> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void 
   QWindowSystemInterface::handleApplicationStateChanged<QWindowSystemInterface::AsynchronousDelivery>(Qt::ApplicationState,
   bool) */

void QWindowSystemInterface::
     handleApplicationStateChanged<QWindowSystemInterface::AsynchronousDelivery>
               (undefined4 param_1,WindowSystemEvent param_2)

{
  WindowSystemEvent *pWVar1;
  
  pWVar1 = operator_new(0x20);
  *(undefined4 *)(pWVar1 + 0x14) = param_1;
  *(undefined4 *)(pWVar1 + 8) = 0x19;
  *(undefined4 *)(pWVar1 + 0xc) = 0;
  pWVar1[0x10] = (WindowSystemEvent)0x1;
  pWVar1[0x18] = param_2;
  *(undefined ***)pWVar1 = &PTR_LAB_00485bd8;
  QWindowSystemInterfacePrivate::
  handleWindowSystemEvent<QWindowSystemInterface::AsynchronousDelivery>(pWVar1);
  return;
}

