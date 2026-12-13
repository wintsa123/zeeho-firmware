// 功能：QQuickStylePrivate：读取 Palette。
// rea decompile_all
// name: QQuickStylePrivate::readPalette
// address: 0x11fa3c
// body: available
// range: 0x11fa3c-0x11fb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStylePrivate::readPalette(QSharedPointer<QSettings> const&) */

QPalette * QQuickStylePrivate::readPalette(QSharedPointer *param_1)

{
  QPalette *this;
  undefined *local_18;
  QPalette aQStack_10 [16];
  
  QPalette::QPalette(aQStack_10);
  local_18 = &DAT_00124e80;
  QSettings::beginGroup(*(QString **)param_1);
  FUN_0011c3ec(&local_18);
  FUN_0011f814(param_1,5,aQStack_10);
  local_18 = &DAT_00124ea8;
  QSettings::beginGroup(*(QString **)param_1);
  FUN_0011c3ec(&local_18);
  FUN_0011f814(param_1,0,aQStack_10);
  QSettings::endGroup();
  local_18 = &DAT_00124ed0;
  QSettings::beginGroup(*(QString **)param_1);
  FUN_0011c3ec(&local_18);
  FUN_0011f814(param_1,1,aQStack_10);
  QSettings::endGroup();
  this = operator_new(0x10);
  QPalette::QPalette(this,aQStack_10);
  QPalette::~QPalette(aQStack_10);
  return this;
}

