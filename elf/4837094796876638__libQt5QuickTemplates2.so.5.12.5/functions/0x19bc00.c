// 功能：功能未能确认；可见对 itemAt、QQuickItemPrivate::removeItemChangeListener 的调用。
// rea decompile_all
// name: QQuickContainerPrivate::cleanup
// address: 0x19bc00
// body: available
// range: 0x19bc00-0x19bd63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickContainerPrivate::cleanup() */

void __thiscall QQuickContainerPrivate::cleanup(QQuickContainerPrivate *this)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  QObject *pQVar4;
  int iVar5;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pQVar4 = *(QObject **)(this + 8);
  iVar2 = (**(code **)(**(long **)(this + 0x1f8) + 0x60))();
  for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
    lVar3 = itemAt((int)this);
    if (lVar3 != 0) {
      QQuickItemPrivate::removeItemChangeListener
                (*(undefined8 *)(lVar3 + 8),this + 0x140,*(undefined4 *)(this + 0x208));
    }
  }
  uVar1 = *(ulong *)(this + 0x1d0) & 0xfffffffffffffffc;
  if (uVar1 != 0) {
    lVar3 = *(long *)(*(long *)(uVar1 + 8) + 0xe8);
    if ((lVar3 != 0) && (*(long *)(this + 0xc0) != 0)) {
      QQuickWindowPrivate::clearFocusInScope
                (*(undefined8 *)(*(long *)(this + 0xc0) + 8),uVar1,lVar3,7,0);
    }
    (**(code **)(*(long *)pQVar4 + 0x1a0))(pQVar4,0,*(ulong *)(this + 0x1d0) & 0xfffffffffffffffc);
    if ((long *)(*(ulong *)(this + 0x1d0) & 0xfffffffffffffffc) != (long *)0x0) {
      (**(code **)(*(long *)(*(ulong *)(this + 0x1d0) & 0xfffffffffffffffc) + 0x20))();
    }
  }
  local_20 = QQmlInstanceModel::countChanged;
  uStack_18 = 0;
  local_8 = 0;
  local_10 = QQuickContainer::countChanged;
  QObject::disconnectImpl
            (*(QObject **)(this + 0x1f8),&local_20,pQVar4,&local_10,
             (QMetaObject *)&QQmlInstanceModel::staticMetaObject);
  local_28 = 0;
  local_40 = QQmlObjectModel::childrenChanged;
  uStack_38 = 0;
  local_30 = QQuickContainer::contentChildrenChanged;
  QObject::disconnectImpl
            (*(QObject **)(this + 0x1f8),&local_40,pQVar4,&local_30,
             (QMetaObject *)&QQmlObjectModel::staticMetaObject);
  if (*(long **)(this + 0x1f8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x1f8) + 0x20))();
  }
  return;
}

