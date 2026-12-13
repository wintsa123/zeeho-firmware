// 功能：功能未能确认；可见对 QQuickControl::paletteChange、QMetaObject::indexOfSlot 的调用。
// rea decompile_all
// name: QQuickContainer::contentItemChange
// address: 0x19d314
// body: available
// range: 0x19d314-0x19d4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickContainer::contentItemChange(QQuickItem*, QQuickItem*) */

void __thiscall
QQuickContainer::contentItemChange(QQuickContainer *this,QQuickItem *param_1,QQuickItem *param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  QQuickItem *pQVar4;
  long lVar5;
  Connection aCStack_8 [8];
  
  lVar5 = *(long *)(this + 8);
  QQuickControl::paletteChange((QPalette *)this,(QPalette *)param_1);
  if (((DAT_00227cf0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00227cf0), iVar2 != 0)) {
    pcVar3 = (char *)(*(code *)**(undefined8 **)this)(this);
    DAT_00227cf8 = QMetaObject::indexOfSlot(pcVar3);
    __cxa_guard_release(&DAT_00227cf0);
  }
  if (param_2 != (QQuickItem *)0x0) {
    lVar1 = lVar5 + 0x140;
    if (lVar5 == 0) {
      lVar1 = 0;
    }
    QQuickItemPrivate::removeItemChangeListener(*(undefined8 *)(param_2 + 8),lVar1,0x340);
    pQVar4 = (QQuickItem *)FUN_0019b7a8(param_2);
    if (param_2 != pQVar4) {
      QQuickItemPrivate::removeItemChangeListener(*(undefined8 *)(pQVar4 + 8),lVar1,0x40);
    }
    pcVar3 = (char *)(*(code *)**(undefined8 **)param_2)(param_2);
    iVar2 = QMetaObject::indexOfSignal(pcVar3);
    if (iVar2 != -1) {
      QMetaObject::disconnect((QObject *)param_2,iVar2,(QObject *)this,DAT_00227cf8);
    }
  }
  if (param_1 != (QQuickItem *)0x0) {
    lVar1 = lVar5 + 0x140;
    if (lVar5 == 0) {
      lVar1 = 0;
    }
    QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(param_1 + 8),lVar1,0x340);
    pQVar4 = (QQuickItem *)FUN_0019b7a8(param_1);
    if (param_1 != pQVar4) {
      QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(pQVar4 + 8),lVar1,0x40);
    }
    pcVar3 = (char *)(*(code *)**(undefined8 **)param_1)(param_1);
    iVar2 = QMetaObject::indexOfSignal(pcVar3);
    if (iVar2 != -1) {
      QMetaObject::connect((QObject *)param_1,iVar2,(QObject *)this,DAT_00227cf8,0,(int *)0x0);
      QMetaObject::Connection::~Connection(aCStack_8);
    }
  }
  return;
}

