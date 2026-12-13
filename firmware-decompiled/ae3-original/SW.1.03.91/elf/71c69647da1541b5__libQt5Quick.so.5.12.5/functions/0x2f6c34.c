// 功能：功能未能确认；可见对 QTextDocument::setPageSize、QTextDocument::setDocumentMargin 的调用。
// rea decompile_all
// name: QQuickTextPrivate::ensureDoc
// address: 0x2f6c34
// body: available
// range: 0x2f6c34-0x2f6d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::ensureDoc() */

void __thiscall QQuickTextPrivate::ensureDoc(QQuickTextPrivate *this)

{
  void *pvVar1;
  long lVar2;
  QObject *pQVar3;
  QUrl *pQVar4;
  QObject *pQVar5;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) != 0) &&
     (*(long *)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x38) != 0)) {
    return;
  }
  pQVar3 = *(QObject **)(this + 8);
  pvVar1 = operator_new(0x28);
  FUN_00310660(pvVar1,pQVar3);
  lVar2 = FUN_002fc340(this + 0x170);
  *(void **)(lVar2 + 0x38) = pvVar1;
  local_10 = 0;
  uStack_8 = 0;
  QTextDocument::setPageSize(*(QSizeF **)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x38));
  QTextDocument::setDocumentMargin(0.0);
  pQVar4 = *(QUrl **)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x38);
  QQuickText::baseUrl();
  QTextDocument::setBaseUrl(pQVar4);
  QUrl::~QUrl((QUrl *)&local_10);
  pQVar5 = *(QObject **)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x38);
  if (DAT_00450114 < 0) {
    DAT_00450114 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436fd8);
  }
  if (DAT_00450118 < 0) {
    DAT_00450118 = QMetaObject::indexOfSlot(QQuickText::staticMetaObject);
  }
  QMetaObject::connect(pQVar5,DAT_00450114,pQVar3,DAT_00450118,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QUrl *)&local_10);
  return;
}

