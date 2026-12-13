// 功能：功能未能确认；可见对 QQuickItemPrivate::QQuickItemPrivate、QTextLayout::QTextLayout 的调用。
// rea decompile_all
// name: FUN_001d41ec
// address: 0x1d41ec
// body: available
// range: 0x1d41ec-0x1d43cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d43cc to 0x1886d0 <EXTERNAL>::QAccessible::installActivationObserver (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d41ec(QQuickItemPrivate *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  QQuickItemPrivate::QQuickItemPrivate(param_1);
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(code **)param_1 = QQuickItemPrivate::addItemChangeListener;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0x8000000000000000;
  *(undefined8 *)(param_1 + 0x150) = 0x8000000000000000;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0x160) = 0xbff0000000000000;
  QTextLayout::QTextLayout((QTextLayout *)(param_1 + 0x1b8));
  *(undefined8 **)(param_1 + 0x1c0) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x1c8) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x1d0) = &QArrayData::shared_null;
  QFont::QFont((QFont *)(param_1 + 0x1d8));
  QFont::QFont((QFont *)(param_1 + 0x1e8));
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 **)(param_1 + 0x218) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0x220) = &QArrayData::shared_null;
  QColor::QColor((QColor *)(param_1 + 0x228),0xff000000);
  QColor::QColor((QColor *)(param_1 + 0x238),0xff000080);
  QColor::QColor((QColor *)(param_1 + 0x248),0xffffffff);
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  param_1[0x268] = (QQuickItemPrivate)0x0;
  *(undefined8 *)(param_1 + 0x26c) = 0x7fff00000000;
  *(undefined8 *)(param_1 + 0x274) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x284) = 1;
  *(undefined4 *)(param_1 + 0x288) = 0x20;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  iVar2 = QQuickWindow::textRenderType();
  *(uint *)(param_1 + 0x294) = (uint)(iVar2 != 0);
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x298) = 2;
  *(undefined4 *)(param_1 + 0x2a0) = 2;
  *(undefined2 *)(param_1 + 0x2a4) = 0;
  QGuiApplication::styleHints();
  uVar1 = QStyleHints::passwordMaskCharacter();
  *(undefined2 *)(param_1 + 0x2a6) = uVar1;
  QGuiApplication::styleHints();
  uVar3 = QStyleHints::passwordMaskDelay();
  *(undefined4 *)(param_1 + 0x2a8) = uVar3;
  param_1[0x2ac] = (QQuickItemPrivate)0x9;
  param_1[0x2ad] = (QQuickItemPrivate)0xa;
  param_1[0x2ae] = (QQuickItemPrivate)0xc;
  param_1[0x2c0] = (QQuickItemPrivate)0x0;
  param_1[0x2af] = (QQuickItemPrivate)((byte)param_1[0x2af] & 0xfe);
  *(undefined ***)param_1 = &PTR_FUN_00219898;
  *(undefined ***)(param_1 + 0x2b0) = &PTR_LAB_00219948;
  param_1[0x2c1] = (QQuickItemPrivate)0x0;
  *(undefined ***)(param_1 + 0x2b8) = &PTR_LAB_002199d0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  param_1[0x2d0] = (QQuickItemPrivate)0x0;
  QPalette::QPalette((QPalette *)(param_1 + 0x2d8));
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 **)(param_1 + 0x2f0) = &QArrayData::shared_null;
  QColor::invalidate();
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x308) = 7;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  param_1[0x330] = (QQuickItemPrivate)0x0;
  *(undefined8 *)(param_1 + 0x33c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x334) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x344) = 0;
  QAccessible::installActivationObserver((ActivationObserver *)(param_1 + 0x2b8));
  return;
}

