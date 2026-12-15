// 功能：构造 QQuickTextInput 对象。
// rea decompile_all
// name: QQuickTextInput::QQuickTextInput
// address: 0x3037e4
// body: available
// range: 0x3037e4-0x30398b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x303988 to 0x206960 QQuickTextInputPrivate::init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::QQuickTextInput(QQuickItem*) */

void __thiscall QQuickTextInput::QQuickTextInput(QQuickTextInput *this,QQuickItem *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  QQuickItemPrivate *this_00;
  
  this_00 = operator_new(0x2b0);
  QQuickItemPrivate::QQuickItemPrivate(this_00);
  *(undefined8 *)(this_00 + 0x140) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00436a48;
  *(undefined8 *)(this_00 + 0x148) = 0x8000000000000000;
  *(undefined8 *)(this_00 + 0x150) = 0x8000000000000000;
  *(undefined8 *)(this_00 + 0x158) = 0xbff0000000000000;
  *(undefined8 *)(this_00 + 0x160) = 0xbff0000000000000;
  *(undefined8 *)(this_00 + 0x168) = 0;
  *(undefined8 *)(this_00 + 0x170) = 0;
  *(undefined8 *)(this_00 + 0x178) = 0;
  *(undefined8 *)(this_00 + 0x180) = 0;
  *(undefined8 *)(this_00 + 0x188) = 0;
  *(undefined8 *)(this_00 + 400) = 0;
  *(undefined8 *)(this_00 + 0x198) = 0;
  *(undefined8 *)(this_00 + 0x1a0) = 0;
  *(undefined8 *)(this_00 + 0x1a8) = 0;
  *(undefined8 *)(this_00 + 0x1b0) = 0;
  QTextLayout::QTextLayout((QTextLayout *)(this_00 + 0x1b8));
  *(undefined8 **)(this_00 + 0x1c0) = &QArrayData::shared_null;
  *(undefined8 **)(this_00 + 0x1c8) = &QArrayData::shared_null;
  *(undefined8 **)(this_00 + 0x1d0) = &QArrayData::shared_null;
  QFont::QFont((QFont *)(this_00 + 0x1d8));
  QFont::QFont((QFont *)(this_00 + 0x1e8));
  *(undefined8 *)(this_00 + 0x1f8) = 0;
  *(undefined8 *)(this_00 + 0x200) = 0;
  *(undefined8 *)(this_00 + 0x208) = 0;
  *(undefined8 **)(this_00 + 0x218) = &QListData::shared_null;
  *(undefined8 **)(this_00 + 0x220) = &QArrayData::shared_null;
  QColor::QColor((QColor *)(this_00 + 0x228),0xff000000);
  QColor::QColor((QColor *)(this_00 + 0x238),0xff000080);
  QColor::QColor((QColor *)(this_00 + 0x248),0xffffffff);
  *(undefined4 *)(this_00 + 600) = 0;
  *(undefined4 *)(this_00 + 0x264) = 0;
  this_00[0x268] = (QQuickItemPrivate)0x0;
  *(undefined8 *)(this_00 + 0x26c) = 0x7fff00000000;
  *(undefined8 *)(this_00 + 0x274) = 0xffffffff;
  *(undefined8 *)(this_00 + 0x27c) = 0;
  *(undefined4 *)(this_00 + 0x284) = 1;
  *(undefined4 *)(this_00 + 0x288) = 0x20;
  *(undefined4 *)(this_00 + 0x28c) = 0;
  *(undefined4 *)(this_00 + 0x290) = 0;
  iVar2 = QQuickWindow::textRenderType();
  *(undefined4 *)(this_00 + 0x29c) = 0;
  *(uint *)(this_00 + 0x294) = (uint)(iVar2 != 0);
  *(undefined4 *)(this_00 + 0x298) = 2;
  *(undefined4 *)(this_00 + 0x2a0) = 2;
  *(undefined2 *)(this_00 + 0x2a4) = 0;
  QGuiApplication::styleHints();
  uVar1 = QStyleHints::passwordMaskCharacter();
  *(undefined2 *)(this_00 + 0x2a6) = uVar1;
  QGuiApplication::styleHints();
  uVar3 = QStyleHints::passwordMaskDelay();
  *(undefined4 *)(this_00 + 0x2a8) = uVar3;
  this_00[0x2ac] = (QQuickItemPrivate)0x9;
  this_00[0x2ad] = (QQuickItemPrivate)0xa;
  this_00[0x2ae] = (QQuickItemPrivate)0xc;
  this_00[0x2af] = (QQuickItemPrivate)((byte)this_00[0x2af] & 0xfe);
  QQuickImplicitSizeItem::QQuickImplicitSizeItem
            ((QQuickImplicitSizeItem *)this,(QQuickImplicitSizeItemPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_00436ad0;
  *(undefined ***)(this + 0x10) = &PTR__QQuickTextInput_00436c48;
  QQuickTextInputPrivate::init(*(QQuickTextInputPrivate **)(this + 8));
  return;
}

