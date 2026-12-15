// 功能：功能未能确认；可见对 QQuickItem::setFlag 的调用。
// rea decompile_all
// name: FUN_0014a924
// address: 0x14a924
// body: available
// range: 0x14a924-0x14a9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014a924(undefined8 *param_1)

{
  undefined8 **ppuVar1;
  undefined8 *local_20 [2];
  code *local_10;
  undefined1 *local_8;
  
  FUN_00132a90();
  ppuVar1 = local_20;
  *param_1 = &PTR_LAB_00174840;
  param_1[2] = &PTR_LAB_001749d8;
  param_1[0x10] = param_1;
  local_8 = &LAB_0014aaec;
  param_1[0x13] = 0;
  local_10 = FUN_0014a77c;
  local_20[0] = param_1;
  FUN_0014a77c(param_1 + 0x11,ppuVar1,2);
  param_1[0x1d] = 0;
  param_1[0x13] = local_10;
  param_1[0x14] = local_8;
  param_1[0x15] = &QArrayData::shared_null;
  param_1[0x16] = &QArrayData::shared_null;
  param_1[0x17] = &QArrayData::shared_null;
  param_1[0x18] = &QArrayData::shared_null;
  param_1[0x19] = &QArrayData::shared_null;
  param_1[0x1a] = &QArrayData::shared_null;
  param_1[0x1b] = &QArrayData::shared_null;
  param_1[0x1c] = &QArrayData::shared_null;
  if (local_10 != (code *)0x0) {
    (*local_10)(ppuVar1,ppuVar1,3);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = &QHashData::shared_null;
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 0xf;
  QQuickItem::setFlag(param_1,8,1);
  return;
}

