// 功能：构造 QQuickTextEdit 对象。
// rea decompile_all
// name: QQuickTextEdit::QQuickTextEdit
// address: 0x3150d4
// body: available
// range: 0x3150d4-0x31521b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x315218 to 0x207e30 QQuickTextEditPrivate::init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::QQuickTextEdit(QQuickItem*) */

void __thiscall QQuickTextEdit::QQuickTextEdit(QQuickTextEdit *this,QQuickItem *param_1)

{
  int iVar1;
  QQuickItemPrivate *this_00;
  
  this_00 = operator_new(0x238);
  QQuickItemPrivate::QQuickItemPrivate(this_00);
  *(undefined8 *)(this_00 + 0x140) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00437078;
  QColor::QColor((QColor *)(this_00 + 0x148),0xff000000);
  QColor::QColor((QColor *)(this_00 + 0x158),0xff000080);
  QColor::QColor((QColor *)(this_00 + 0x168),0xffffffff);
  *(undefined8 *)(this_00 + 0x188) = 0;
  *(undefined8 *)(this_00 + 400) = 0;
  *(undefined8 *)(this_00 + 0x198) = 0;
  *(undefined8 *)(this_00 + 0x178) = 0xbff0000000000000;
  *(undefined8 *)(this_00 + 0x180) = 0xbff0000000000000;
  *(undefined8 **)(this_00 + 0x1a0) = &QArrayData::shared_null;
  QUrl::QUrl((QUrl *)(this_00 + 0x1a8));
  QFont::QFont((QFont *)(this_00 + 0x1b0));
  QFont::QFont((QFont *)(this_00 + 0x1c0),(QFont *)(this_00 + 0x1b0));
  *(undefined8 *)(this_00 + 0x1d0) = 0;
  *(undefined8 *)(this_00 + 0x1d8) = 0;
  *(undefined8 *)(this_00 + 0x1e0) = 0;
  *(undefined8 *)(this_00 + 0x1e8) = 0;
  *(undefined8 *)(this_00 + 0x200) = 0;
  *(undefined8 *)(this_00 + 0x1f0) = 0;
  *(undefined8 **)(this_00 + 0x1f8) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x20c) = 1;
  *(undefined4 *)(this_00 + 0x208) = 0;
  *(undefined4 *)(this_00 + 0x210) = 0x20;
  *(undefined4 *)(this_00 + 0x214) = 0;
  *(undefined4 *)(this_00 + 0x218) = 0;
  iVar1 = QQuickWindow::textRenderType();
  *(uint *)(this_00 + 0x21c) = (uint)(iVar1 != 0);
  *(undefined4 *)(this_00 + 0x220) = 2;
  *(undefined4 *)(this_00 + 0x228) = 2;
  *(undefined4 *)(this_00 + 0x22c) = 4;
  this_00[0x230] = (QQuickItemPrivate)0x10;
  *(undefined4 *)(this_00 + 0x224) = 0;
  this_00[0x231] = (QQuickItemPrivate)0xc;
  QQuickImplicitSizeItem::QQuickImplicitSizeItem
            ((QQuickImplicitSizeItem *)this,(QQuickImplicitSizeItemPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_00437100;
  *(undefined ***)(this + 0x10) = &PTR_LAB_00437278;
  QQuickTextEditPrivate::init(*(QQuickTextEditPrivate **)(this + 8));
  return;
}

