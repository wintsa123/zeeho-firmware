// 功能：构造 QQuickComboBox 对象。
// rea decompile_all
// name: QQuickComboBox::QQuickComboBox
// address: 0x1986f8
// body: available
// range: 0x1986f8-0x19882b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickComboBox::QQuickComboBox(QQuickItem*) */

void __thiscall QQuickComboBox::QQuickComboBox(QQuickComboBox *this,QQuickItem *param_1)

{
  QQuickControlPrivate *this_00;
  QCursor aQStack_8 [8];
  
  this_00 = operator_new(0x240);
  QQuickControlPrivate::QQuickControlPrivate(this_00);
  *(undefined ***)this_00 = &PTR_FUN_002142f0;
  this_00[0x1d8] = (QQuickControlPrivate)0x0;
  this_00[0x1d9] = (QQuickControlPrivate)0x0;
  this_00[0x1da] = (QQuickControlPrivate)0x0;
  this_00[0x1db] = (QQuickControlPrivate)0x0;
  this_00[0x1dc] = (QQuickControlPrivate)0x0;
  this_00[0x1dd] = (QQuickControlPrivate)0x0;
  this_00[0x1de] = (QQuickControlPrivate)0x0;
  this_00[0x1df] = (QQuickControlPrivate)0x0;
  *(undefined8 *)(this_00 + 0x1e8) = 0;
  *(undefined8 *)(this_00 + 0x210) = 0;
  *(undefined8 *)(this_00 + 0x218) = 0;
  *(undefined8 *)(this_00 + 0x220) = 0;
  *(undefined8 *)(this_00 + 0x228) = 0;
  *(undefined ***)(this_00 + 0x140) = &PTR_LAB_00214418;
  *(undefined ***)(this_00 + 0x148) = &PTR_LAB_002144a0;
  *(undefined8 *)(this_00 + 0x1e0) = 0xffffffffffffffff;
  *(undefined4 *)(this_00 + 0x1f0) = 0x80000000;
  *(undefined8 *)(this_00 + 0x230) = 0;
  *(undefined8 **)(this_00 + 0x1f8) = &QArrayData::shared_null;
  *(undefined8 **)(this_00 + 0x200) = &QArrayData::shared_null;
  *(undefined8 **)(this_00 + 0x208) = &QArrayData::shared_null;
  *(undefined8 *)(this_00 + 0x238) = 0;
  QQuickControl::QQuickControl((QQuickControl *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_0021abc8;
  *(undefined ***)(this + 0x10) = &PTR__QQuickComboBox_0021adb0;
  QQuickControl::setFocusPolicy((QQuickControl *)this,0xb);
  QQuickItem::setFlag(this,4,1);
  QQuickItem::setAcceptedMouseButtons(this,1);
  QCursor::QCursor(aQStack_8,0);
  QQuickItem::setCursor((QCursor *)this);
  QCursor::~QCursor(aQStack_8);
  setInputMethodHints(this,0x40);
  return;
}

