// 功能：功能未能确认；可见对 QQuickItemPrivate::QQuickItemPrivate、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_0038f7e4
// address: 0x38f7e4
// body: available
// range: 0x38f7e4-0x38f887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038f7e4(QQuickItemPrivate *param_1)

{
  QQuickItemPrivate::QQuickItemPrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_004406f0;
  *(undefined4 *)(param_1 + 0x158) = 1;
  *(undefined4 *)(param_1 + 0x15c) = 1;
  *(undefined8 *)(param_1 + 0x140) = 0;
  param_1[0x1a0] = (QQuickItemPrivate)((byte)param_1[0x1a0] & 0xf0);
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 **)(param_1 + 0x1b0) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined8 **)(param_1 + 0x1b8) = &QHashData::shared_null;
  *(undefined8 *)(param_1 + 0x148) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x150) = 0x3ff0000000000000;
  QUrl::QUrl((QUrl *)(param_1 + 0x1c0));
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 **)(param_1 + 0x1c8) = &QMapDataBase::shared_null;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  param_1[0xa4] = (QQuickItemPrivate)((byte)param_1[0xa4] | 4);
  return;
}

