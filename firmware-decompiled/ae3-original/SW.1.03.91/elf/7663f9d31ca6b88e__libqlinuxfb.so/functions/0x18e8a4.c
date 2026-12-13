// 功能：功能未能确认；可见对 QObject::QObject、QPlatformScreen::QPlatformScreen 的调用。
// rea decompile_all
// name: FUN_0018e8a4
// address: 0x18e8a4
// body: available
// range: 0x18e8a4-0x18e92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018e8a4(QObject *param_1)

{
  QObject::QObject(param_1,(QObject *)0x0);
  QPlatformScreen::QPlatformScreen((QPlatformScreen *)(param_1 + 0x10));
  *(undefined8 **)(param_1 + 0x20) = &QListData::shared_null;
  *(undefined ***)param_1 = &PTR_LAB_001d11a0;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_001d1290;
  QRegion::QRegion((QRegion *)(param_1 + 0x28));
  param_1[0x30] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x10;
  *(undefined4 *)(param_1 + 0x54) = 7;
  *(undefined8 *)(param_1 + 0x58) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0x60) = 0xbff0000000000000;
  QImage::QImage((QImage *)(param_1 + 0x68));
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 **)(param_1 + 0x90) = &QListData::shared_null;
  return;
}

