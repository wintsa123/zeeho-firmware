// 功能：构造 QQuickTextField 对象。
// rea decompile_all
// name: QQuickTextField::QQuickTextField
// address: 0x1d5624
// body: available
// range: 0x1d5624-0x1d57e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextField::QQuickTextField(QQuickItem*) */

void __thiscall QQuickTextField::QQuickTextField(QQuickTextField *this,QQuickItem *param_1)

{
  QQuickTextInputPrivate *pQVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 uVar4;
  Connection aCStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pQVar1 = operator_new(0x348);
  FUN_001d41ec();
  QQuickTextInput::QQuickTextInput((QQuickTextInput *)this,pQVar1,param_1);
  lVar3 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_00220998;
  *(undefined ***)(this + 0x10) = &PTR__QQuickTextField_00220b18;
  *(QQuickTextField **)(lVar3 + 0x310) = this;
  QQuickTextInputPrivate::setImplicitResizeEnabled(SUB81(lVar3,0));
  QQuickItem::setAcceptedMouseButtons(this,0x7ffffff);
  QQuickItem::setActiveFocusOnTab(SUB81(this,0));
  QCursor::QCursor((QCursor *)&local_10,4);
  QQuickItem::setCursor((QCursor *)this);
  QCursor::~QCursor((QCursor *)&local_10);
  uVar4 = *(undefined8 *)(lVar3 + 8);
  local_8 = 0;
  local_20 = QQuickTextInput::readOnlyChanged;
  uStack_18 = 0;
  local_10 = FUN_001d3fe8;
  puVar2 = operator_new(0x20);
  *(undefined1 **)(puVar2 + 2) = &LAB_001d5db8;
  *(code **)(puVar2 + 4) = local_10;
  *puVar2 = 1;
  *(undefined8 *)(puVar2 + 6) = local_8;
  QObject::connectImpl
            ((Connection *)&local_30,this,&local_20,uVar4,(QCursor *)&local_10,puVar2,0,0,
             &QQuickTextInput::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  local_28 = 0;
  local_40 = QQuickTextInput::echoModeChanged;
  uStack_38 = 0;
  local_30 = FUN_001d4068;
  uVar4 = *(undefined8 *)(lVar3 + 8);
  puVar2 = operator_new(0x20);
  *(undefined1 **)(puVar2 + 2) = &LAB_001d5e4c;
  *(code **)(puVar2 + 4) = local_30;
  *puVar2 = 1;
  *(undefined8 *)(puVar2 + 6) = local_28;
  QObject::connectImpl
            (aCStack_48,this,&local_40,uVar4,(Connection *)&local_30,puVar2,0,0,
             &QQuickTextInput::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_48);
  return;
}

