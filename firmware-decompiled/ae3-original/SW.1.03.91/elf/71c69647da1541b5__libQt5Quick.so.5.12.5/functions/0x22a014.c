// 功能：功能未能确认；可见对 QQmlProperty::QQmlProperty、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0022a014
// address: 0x22a014
// body: available
// range: 0x22a014-0x22a0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22a0e0 to 0x21a4f0 FUN_0021a4f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022a014(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  
  bVar1 = *param_1;
  bVar2 = *param_2;
  *param_1 = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (*param_2 >> 1 & 1) << 1;
  *param_1 = bVar1 & 0xfc | bVar2;
  bVar2 = bVar2 | (*param_2 >> 2 & 1) << 2;
  *param_1 = bVar1 & 0xf8 | bVar2;
  *param_1 = bVar1 & 0xf0 | bVar2 | (*param_2 >> 3 & 1) << 3;
  QQmlProperty::QQmlProperty((QQmlProperty *)(param_1 + 8),(QQmlProperty *)(param_2 + 8));
  QVariant::QVariant((QVariant *)(param_1 + 0x10),(QVariant *)(param_2 + 0x10));
  QVariant::QVariant((QVariant *)(param_1 + 0x20),(QVariant *)(param_2 + 0x20));
  lVar3 = *(long *)(param_2 + 0x30);
  *(long *)(param_1 + 0x30) = lVar3;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  lVar3 = *(long *)(param_2 + 0x38);
  *(long *)(param_1 + 0x38) = lVar3;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  FUN_0021a4f0();
  return;
}

