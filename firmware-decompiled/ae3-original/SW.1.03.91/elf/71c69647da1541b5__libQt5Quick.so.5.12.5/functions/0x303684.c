// 功能：功能未能确认；可见对 QGuiApplication::clipboard、QClipboard::supportsSelection 的调用。
// rea decompile_all
// name: QQuickTextInputPrivate::init
// address: 0x303684
// body: available
// range: 0x303684-0x3037e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::init() */

void __thiscall QQuickTextInputPrivate::init(QQuickTextInputPrivate *this)

{
  char cVar1;
  QObject *pQVar2;
  QTextOption *pQVar3;
  QInputControl *pQVar4;
  undefined8 uVar5;
  QObject *pQVar6;
  QTextOption QStack_20;
  byte local_1f;
  
  pQVar6 = *(QObject **)(this + 8);
  QGuiApplication::clipboard();
  cVar1 = QClipboard::supportsSelection();
  if (cVar1 == '\0') {
    uVar5 = 1;
  }
  else {
    uVar5 = 5;
  }
  QQuickItem::setAcceptedMouseButtons((QQuickItem *)pQVar6,uVar5);
  QQuickItem::setFlag((QQuickItem *)pQVar6,8,1);
  pQVar2 = (QObject *)QGuiApplication::clipboard();
  if (DAT_00450120 < 0) {
    DAT_00450120 = QMetaObject::indexOfSignal((char *)&QClipboard::staticMetaObject);
  }
  if (DAT_00450124 < 0) {
    DAT_00450124 = QMetaObject::indexOfSlot((char *)&QQuickTextInput::staticMetaObject);
  }
  QMetaObject::connect(pQVar2,DAT_00450120,pQVar6,DAT_00450124,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&QStack_20);
  *(undefined8 *)(this + 0x25c) = 0;
  determineHorizontalAlignment(this);
  cVar1 = FUN_003029c8();
  if (cVar1 == '\0') {
    pQVar3 = (QTextOption *)QTextLayout::textOption();
    QTextOption::QTextOption(&QStack_20,pQVar3);
    local_1f = local_1f & 0xe0 | local_1f & 0xf | (*(int *)(this + 0x294) != 1) << 4;
    QTextLayout::setTextOption((QTextOption *)(this + 0x1b8));
    QTextOption::~QTextOption(&QStack_20);
  }
  pQVar4 = operator_new(0x18);
  QInputControl::QInputControl(pQVar4,0,pQVar6);
  *(QInputControl **)(this + 0x210) = pQVar4;
  return;
}

