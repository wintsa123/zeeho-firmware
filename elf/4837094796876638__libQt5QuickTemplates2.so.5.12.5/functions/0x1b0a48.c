// 功能：构造 QQuickMenuBarItem 对象。
// rea decompile_all
// name: QQuickMenuBarItem::QQuickMenuBarItem
// address: 0x1b0a48
// body: available
// range: 0x1b0a48-0x1b0c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuBarItem::QQuickMenuBarItem(QQuickItem*) */

void __thiscall QQuickMenuBarItem::QQuickMenuBarItem(QQuickMenuBarItem *this,QQuickItem *param_1)

{
  QQuickControlPrivate *this_00;
  undefined4 *puVar1;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this_00 = operator_new(0x280);
  QQuickControlPrivate::QQuickControlPrivate(this_00);
  this_00[0x1d8] = (QQuickControlPrivate)0x0;
  this_00[0x1d9] = (QQuickControlPrivate)0x0;
  *(undefined ***)this_00 = &PTR_FUN_002129b8;
  *(undefined ***)(this_00 + 0x140) = &PTR_LAB_00212ae8;
  *(undefined ***)(this_00 + 0x148) = &PTR_LAB_00212b70;
  this_00[0x1da] = (QQuickControlPrivate)0x0;
  this_00[0x1db] = (QQuickControlPrivate)0x0;
  this_00[0x1dc] = (QQuickControlPrivate)0x0;
  this_00[0x1dd] = (QQuickControlPrivate)0x0;
  this_00[0x1de] = (QQuickControlPrivate)0x0;
  this_00[0x1df] = (QQuickControlPrivate)0x0;
  this_00[0x1e0] = (QQuickControlPrivate)0x0;
  this_00[0x1e1] = (QQuickControlPrivate)0x0;
  *(undefined8 *)(this_00 + 0x1e4) = 0;
  *(undefined8 *)(this_00 + 0x1ec) = 0x12c00000000;
  *(undefined8 *)(this_00 + 500) = 100;
  QKeySequence::QKeySequence((QKeySequence *)(this_00 + 0x200));
  *(undefined8 **)(this_00 + 0x208) = &QArrayData::shared_null;
  QQuickIcon::QQuickIcon((QQuickIcon *)(this_00 + 0x210));
  QQuickIcon::QQuickIcon((QQuickIcon *)(this_00 + 0x218));
  *(undefined8 *)(this_00 + 0x220) = 0;
  *(undefined8 *)(this_00 + 0x228) = 0;
  *(undefined8 *)(this_00 + 0x230) = 0;
  *(undefined8 *)(this_00 + 0x238) = 0;
  *(undefined4 *)(this_00 + 0x240) = 0;
  *(undefined4 *)(this_00 + 0x244) = 2;
  this_00[0x268] = (QQuickControlPrivate)0x0;
  *(undefined8 *)(this_00 + 0x248) = 0;
  *(undefined8 *)(this_00 + 0x250) = 0;
  *(undefined8 *)(this_00 + 600) = 0;
  *(undefined8 *)(this_00 + 0x260) = 0;
  *(undefined ***)this_00 = &PTR_FUN_002162e8;
  *(undefined ***)(this_00 + 0x140) = &PTR_LAB_00216418;
  *(undefined8 *)(this_00 + 0x270) = 0;
  *(undefined ***)(this_00 + 0x148) = &PTR_LAB_002164a0;
  *(undefined8 *)(this_00 + 0x278) = 0;
  QQuickAbstractButton::QQuickAbstractButton
            ((QQuickAbstractButton *)this,(QQuickAbstractButtonPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_0021c7d0;
  *(undefined ***)(this + 0x10) = &PTR_LAB_0021c9c8;
  QQuickControl::setFocusPolicy((QQuickControl *)this,0);
  local_8 = 0;
  local_20 = QQuickAbstractButton::clicked;
  uStack_18 = 0;
  local_10 = triggered;
  puVar1 = operator_new(0x20);
  *puVar1 = 1;
  *(undefined1 **)(puVar1 + 2) = &LAB_001b0e38;
  *(code **)(puVar1 + 4) = local_10;
  *(undefined8 *)(puVar1 + 6) = local_8;
  QObject::connectImpl
            (aCStack_28,this,&local_20,this,&local_10,puVar1,0,0,
             &QQuickAbstractButton::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_28);
  return;
}

