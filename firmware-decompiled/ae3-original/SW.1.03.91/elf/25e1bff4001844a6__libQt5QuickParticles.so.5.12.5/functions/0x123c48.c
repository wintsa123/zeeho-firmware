// 功能：功能未能确认；可见对 QColor::invalidate、QQuickItem::setFlag 的调用。
// rea decompile_all
// name: FUN_00123c48
// address: 0x123c48
// body: available
// range: 0x123c48-0x123d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123d14 to 0x11ddc0 <EXTERNAL>::QQuickItem::setFlag (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123c48(undefined8 *param_1)

{
  FUN_00132a90();
  *param_1 = &PTR_LAB_001704b0;
  param_1[2] = &PTR_LAB_00170648;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  QColor::invalidate();
  param_1[0x16] = 0;
  param_1[0x1b] = 0;
  param_1[0x17] = &QHashData::shared_null;
  param_1[0x18] = &QHashData::shared_null;
  param_1[0x19] = &QListData::shared_null;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x3ff0000000000000;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = &QListData::shared_null;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 1;
  *(undefined1 *)((long)param_1 + 0x151) = 0;
  *(undefined1 *)((long)param_1 + 0x152) = 0;
  *(undefined1 *)((long)param_1 + 0x153) = 0;
  *(undefined1 *)((long)param_1 + 0x154) = 0;
  param_1[0x2b] = &QHashData::shared_null;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)((long)param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)((long)param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 1;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  QQuickItem::setFlag(param_1,8);
  return;
}

