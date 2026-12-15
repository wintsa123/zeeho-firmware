// 功能：功能未能确认；可见对 QGuiApplication::clipboard、QClipboard::supportsSelection 的调用。
// rea decompile_all
// name: QQuickTextEditPrivate::init
// address: 0x314810
// body: available
// range: 0x314810-0x3150d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEditPrivate::init() */

void __thiscall QQuickTextEditPrivate::init(QQuickTextEditPrivate *this)

{
  char cVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  QQuickItem *this_00;
  QObject *pQVar5;
  QCursor aQStack_68 [8];
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this_00 = *(QQuickItem **)(this + 8);
  QGuiApplication::clipboard();
  cVar1 = QClipboard::supportsSelection();
  if (cVar1 == '\0') {
    uVar4 = 1;
  }
  else {
    uVar4 = 5;
  }
  QQuickItem::setAcceptedMouseButtons(this_00,uVar4);
  QQuickItem::setFlag(this_00,8,1);
  QQuickItem::setAcceptHoverEvents(this_00,true);
  pvVar2 = operator_new(0x28);
  FUN_00310660(pvVar2,this_00);
  *(void **)(this + 0x1e0) = pvVar2;
  pvVar2 = operator_new(0x18);
  FUN_0030cf50(pvVar2,*(undefined8 *)(this + 0x1e0),this_00);
  *(void **)(this + 0x1e8) = pvVar2;
  FUN_00310154(pvVar2,0x16);
  FUN_0030f8e4(*(undefined8 *)(this + 0x1e8),0);
  FUN_0030f9f0(*(undefined8 *)(this + 0x1e8),1);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_00450170 < 0) {
    DAT_00450170 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_00450174 < 0) {
    DAT_00450174 = QMetaObject::indexOfSlot((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_00450170,(QObject *)this_00,DAT_00450174,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_00450178 < 0) {
    DAT_00450178 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_0045017c < 0) {
    DAT_0045017c = QMetaObject::indexOfSignal((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_00450178,(QObject *)this_00,DAT_0045017c,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_00450180 < 0) {
    DAT_00450180 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_00450184 < 0) {
    DAT_00450184 = QMetaObject::indexOfSlot((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_00450180,(QObject *)this_00,DAT_00450184,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_00450188 < 0) {
    DAT_00450188 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_0045018c < 0) {
    DAT_0045018c = QMetaObject::indexOfSlot((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_00450188,(QObject *)this_00,DAT_0045018c,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_00450190 < 0) {
    DAT_00450190 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_00450194 < 0) {
    DAT_00450194 = QMetaObject::indexOfSignal((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_00450190,(QObject *)this_00,DAT_00450194,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_00450198 < 0) {
    DAT_00450198 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_0045019c < 0) {
    DAT_0045019c = QMetaObject::indexOfSlot((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_00450198,(QObject *)this_00,DAT_0045019c,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_004501a0 < 0) {
    DAT_004501a0 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_004501a4 < 0) {
    DAT_004501a4 = QMetaObject::indexOfSignal((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_004501a0,(QObject *)this_00,DAT_004501a4,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_004501a8 < 0) {
    DAT_004501a8 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_004501ac < 0) {
    DAT_004501ac = QMetaObject::indexOfSignal((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_004501a8,(QObject *)this_00,DAT_004501ac,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_004501b0 < 0) {
    DAT_004501b0 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_004501b4 < 0) {
    DAT_004501b4 = QMetaObject::indexOfSlot((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_004501b0,(QObject *)this_00,DAT_004501b4,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e8);
  if (DAT_004501b8 < 0) {
    DAT_004501b8 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  if (DAT_004501bc < 0) {
    DAT_004501bc = QMetaObject::indexOfSignal((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_004501b8,(QObject *)this_00,DAT_004501bc,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = (QObject *)QGuiApplication::clipboard();
  if (DAT_004501c0 < 0) {
    DAT_004501c0 = QMetaObject::indexOfSignal((char *)&QClipboard::staticMetaObject);
  }
  if (DAT_004501c4 < 0) {
    DAT_004501c4 = QMetaObject::indexOfSlot((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_004501c0,(QObject *)this_00,DAT_004501c4,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e0);
  if (DAT_004501c8 < 0) {
    DAT_004501c8 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436fd8);
  }
  if (DAT_004501cc < 0) {
    DAT_004501cc = QMetaObject::indexOfSignal((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_004501c8,(QObject *)this_00,DAT_004501cc,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e0);
  if (DAT_004501d0 < 0) {
    DAT_004501d0 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436fd8);
  }
  if (DAT_004501d4 < 0) {
    DAT_004501d4 = QMetaObject::indexOfSignal((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_004501d0,(QObject *)this_00,DAT_004501d4,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  pQVar5 = *(QObject **)(this + 0x1e0);
  if (DAT_004501d8 < 0) {
    DAT_004501d8 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436fd8);
  }
  if (DAT_004501dc < 0) {
    DAT_004501dc = QMetaObject::indexOfSlot((char *)&QQuickTextEdit::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_004501d8,(QObject *)this_00,DAT_004501dc,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  uVar4 = *(undefined8 *)(this + 0x1e0);
  local_8 = 0;
  local_20 = QTextDocument::contentsChange;
  uStack_18 = 0;
  local_10 = QQuickTextEdit::q_contentsChange;
  puVar3 = operator_new(0x20);
  *(undefined1 **)(puVar3 + 2) = &LAB_003185a8;
  *(code **)(puVar3 + 4) = local_10;
  *puVar3 = 1;
  *(undefined8 *)(puVar3 + 6) = local_8;
  QObject::connectImpl
            (&local_30,uVar4,&local_20,this_00,&local_10,puVar3,0,0,&QTextDocument::staticMetaObject
            );
  QMetaObject::Connection::~Connection(&local_30);
  uVar4 = QTextDocument::documentLayout();
  local_28 = 0;
  local_40 = QAbstractTextDocumentLayout::updateBlock;
  uStack_38 = 0;
  local_30 = QQuickTextEdit::invalidateBlock;
  puVar3 = operator_new(0x20);
  *(undefined1 **)(puVar3 + 2) = &LAB_00318644;
  *(code **)(puVar3 + 4) = local_30;
  *puVar3 = 1;
  *(undefined8 *)(puVar3 + 6) = local_28;
  QObject::connectImpl
            (&local_50,uVar4,&local_40,this_00,&local_30,puVar3,0,0,
             &QAbstractTextDocumentLayout::staticMetaObject);
  QMetaObject::Connection::~Connection(&local_50);
  uVar4 = *(undefined8 *)(this + 0x1e8);
  local_48 = 0;
  local_60 = FUN_0030c7e8;
  uStack_58 = 0;
  local_50 = QQuickTextEdit::q_linkHovered;
  puVar3 = operator_new(0x20);
  *(undefined1 **)(puVar3 + 2) = &LAB_003186d0;
  *(code **)(puVar3 + 4) = local_50;
  *puVar3 = 1;
  *(undefined8 *)(puVar3 + 6) = local_48;
  QObject::connectImpl
            (aQStack_68,uVar4,&local_60,this_00,&local_50,puVar3,0,0,&PTR_staticMetaObject_00436e08)
  ;
  QMetaObject::Connection::~Connection(aQStack_68);
  QTextDocument::setDefaultFont(*(QFont **)(this + 0x1e0));
  QTextDocument::setDocumentMargin(*(double *)(this + 0x188));
  QTextDocument::setUndoRedoEnabled(SUB81(*(undefined8 *)(this + 0x1e0),0));
  QTextDocument::setUndoRedoEnabled(SUB81(*(undefined8 *)(this + 0x1e0),0));
  updateDefaultTextOption(this);
  QQuickTextEdit::updateSize();
  QCursor::QCursor(aQStack_68,4);
  QQuickItem::setCursor((QCursor *)this_00);
  QCursor::~QCursor(aQStack_68);
  return;
}

