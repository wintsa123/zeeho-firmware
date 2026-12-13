// 功能：功能未能确认；可见对 QQmlComponent::creationContext、QtQml::qmlContext 的调用。
// rea decompile_all
// name: QQuickMenuBarPrivate::beginCreateItem
// address: 0x1af67c
// body: available
// range: 0x1af67c-0x1af783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuBarPrivate::beginCreateItem() */

QQuickItem * __thiscall QQuickMenuBarPrivate::beginCreateItem(QQuickMenuBarPrivate *this)

{
  byte bVar1;
  QQmlContext *pQVar2;
  QQmlContext *this_00;
  long *plVar3;
  QQuickItem *pQVar4;
  QObject *pQVar5;
  long lVar6;
  
  pQVar5 = *(QObject **)(this + 8);
  if (*(long *)(this + 0x210) == 0) {
    pQVar4 = (QQuickItem *)0x0;
  }
  else {
    pQVar2 = (QQmlContext *)QQmlComponent::creationContext();
    if (pQVar2 == (QQmlContext *)0x0) {
      pQVar2 = (QQmlContext *)QtQml::qmlContext(pQVar5);
    }
    this_00 = operator_new(0x10);
    QQmlContext::QQmlContext(this_00,pQVar2,pQVar5);
    QQmlContext::setContextObject((QObject *)this_00);
    plVar3 = (long *)(**(code **)(**(long **)(this + 0x210) + 0x68))
                               (*(long **)(this + 0x210),this_00);
    pQVar4 = (QQuickItem *)QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
    if (pQVar4 == (QQuickItem *)0x0) {
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
      (**(code **)(*(long *)this_00 + 0x20))(this_00);
    }
    else {
      QQuickItem::setParentItem(pQVar4);
      lVar6 = *(long *)(pQVar4 + 8);
      bVar1 = *(byte *)(lVar6 + 0x20);
      *(byte *)(lVar6 + 0x20) = bVar1 & 0xef;
      QObject::setParent((QObject *)pQVar4);
      *(byte *)(lVar6 + 0x20) =
           *(byte *)(lVar6 + 0x20) & 0xe0 | *(byte *)(lVar6 + 0x20) & 0xf | (bVar1 >> 4 & 1) << 4;
    }
  }
  return pQVar4;
}

