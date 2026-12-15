// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_004109a8
// address: 0x4109a8
// body: available
// range: 0x4109a8-0x410a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x410a88 to 0x4095b0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004109a8(undefined8 *param_1)

{
  if ((undefined8 *)param_1[0x2d] != param_1 + 0x2f) {
    operator_delete((undefined8 *)param_1[0x2d]);
  }
  FUN_00410968(param_1 + 0x26);
  if ((undefined8 *)param_1[0x22] != param_1 + 0x24) {
    operator_delete((undefined8 *)param_1[0x22]);
  }
  if ((undefined8 *)param_1[0x1e] != param_1 + 0x20) {
    operator_delete((undefined8 *)param_1[0x1e]);
  }
  if ((undefined8 *)param_1[0x1a] != param_1 + 0x1c) {
    operator_delete((undefined8 *)param_1[0x1a]);
  }
  if ((undefined8 *)param_1[0x16] != param_1 + 0x18) {
    operator_delete((undefined8 *)param_1[0x16]);
  }
  if ((undefined8 *)param_1[0x10] != param_1 + 0x12) {
    operator_delete((undefined8 *)param_1[0x10]);
  }
  if ((undefined8 *)param_1[0xc] != param_1 + 0xe) {
    operator_delete((undefined8 *)param_1[0xc]);
  }
  if ((undefined8 *)param_1[8] != param_1 + 10) {
    operator_delete((undefined8 *)param_1[8]);
  }
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    operator_delete((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 == param_1 + 2) {
    return;
  }
  operator_delete((undefined8 *)*param_1);
  return;
}

