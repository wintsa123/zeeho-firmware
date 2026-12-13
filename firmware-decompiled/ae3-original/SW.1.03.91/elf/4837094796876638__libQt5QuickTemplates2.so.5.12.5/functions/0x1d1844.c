// 功能：功能未能确认；可见对 QQuickItemPrivate::QQuickItemPrivate、QColor::QColor 的调用。
// rea decompile_all
// name: FUN_001d1844
// address: 0x1d1844
// body: available
// range: 0x1d1844-0x1d19d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d19d4 to 0x1886d0 <EXTERNAL>::QAccessible::installActivationObserver (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d1844(QQuickItemPrivate *param_1)

{
  int iVar1;
  
  QQuickItemPrivate::QQuickItemPrivate(param_1);
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(code **)param_1 = QQmlValueTypeProvider::variantFromString;
  QColor::QColor((QColor *)(param_1 + 0x148),0xff000000);
  QColor::QColor((QColor *)(param_1 + 0x158),0xff000080);
  QColor::QColor((QColor *)(param_1 + 0x168),0xffffffff);
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 **)(param_1 + 0x1a0) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x178) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0x180) = 0xbff0000000000000;
  QUrl::QUrl((QUrl *)(param_1 + 0x1a8));
  QFont::QFont((QFont *)(param_1 + 0x1b0));
  QFont::QFont((QFont *)(param_1 + 0x1c0),(QFont *)(param_1 + 0x1b0));
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 **)(param_1 + 0x1f8) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 1;
  *(undefined4 *)(param_1 + 0x210) = 0x20;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  iVar1 = QQuickWindow::textRenderType();
  *(uint *)(param_1 + 0x21c) = (uint)(iVar1 != 0);
  *(undefined4 *)(param_1 + 0x220) = 2;
  *(undefined4 *)(param_1 + 0x228) = 2;
  *(undefined4 *)(param_1 + 0x22c) = 4;
  param_1[0x230] = (QQuickItemPrivate)0x10;
  param_1[0x231] = (QQuickItemPrivate)0xc;
  *(undefined ***)param_1 = &PTR_FUN_002196f0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined ***)(param_1 + 0x238) = &PTR_LAB_002197a0;
  *(undefined ***)(param_1 + 0x240) = &PTR_LAB_00219828;
  param_1[0x248] = (QQuickItemPrivate)0x0;
  param_1[0x249] = (QQuickItemPrivate)0x0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  param_1[600] = (QQuickItemPrivate)0x0;
  QPalette::QPalette((QPalette *)(param_1 + 0x260));
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined8 **)(param_1 + 0x278) = &QArrayData::shared_null;
  QColor::invalidate();
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x290) = 7;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  param_1[0x2b8] = (QQuickItemPrivate)0x0;
  *(undefined8 *)(param_1 + 700) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2c4) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  QAccessible::installActivationObserver((ActivationObserver *)(param_1 + 0x240));
  return;
}

