// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::setWidth 的调用。
// rea decompile_all
// name: FUN_001c7b3c
// address: 0x1c7b3c
// body: available
// range: 0x1c7b3c-0x1c7cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c7b3c(long param_1)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ExecutionEngine *pEVar6;
  long *plVar7;
  Value *pVVar8;
  Value *pVVar9;
  QmlContext *pQVar10;
  double dVar11;
  
  if ((*(long *)(param_1 + 0x40) != 0) && (*(char *)(param_1 + 100) == '\0')) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x40) + 8);
    bVar1 = *(byte *)(lVar5 + 0xa0) >> 5;
    *(byte *)(param_1 + 0x68) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      dVar11 = (double)QQuickItem::width();
      QQuickItem::setWidth(dVar11);
    }
    bVar1 = *(byte *)(lVar5 + 0xa0) >> 6;
    *(byte *)(param_1 + 0x69) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      dVar11 = (double)QQuickItem::height();
      QQuickItem::setHeight(dVar11);
    }
    QQuickItem::setParentItem(*(QQuickItem **)(param_1 + 0x40));
    QQuickItemPrivate::addItemChangeListener(lVar5,param_1 + 0x58,0x10);
    if ((*(long **)(param_1 + 0xa0) != (long *)0x0) && (**(long **)(param_1 + 0xa0) != 0)) {
      lVar5 = QtQml::qmlEngine(*(QObject **)(param_1 + 0x80));
      pEVar6 = *(ExecutionEngine **)(lVar5 + 0x10);
      pVVar9 = *(Value **)(pEVar6 + 8);
      if (*(undefined8 **)(param_1 + 0xa0) == (undefined8 *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = **(undefined8 **)(param_1 + 0xa0);
      }
      *(Value **)(pEVar6 + 8) = pVVar9 + 8;
      *(undefined8 *)pVVar9 = uVar3;
      if (*(undefined8 **)(param_1 + 0xa8) == (undefined8 *)0x0) {
        plVar7 = (long *)0x0;
      }
      else {
        plVar7 = (long *)**(undefined8 **)(param_1 + 0xa8);
      }
      pQVar10 = *(QmlContext **)(pEVar6 + 8);
      *(QmlContext **)(pEVar6 + 8) = pQVar10 + 8;
      cVar2 = FUN_001c85b0();
      if (cVar2 != '\0') {
        for (puVar4 = *(undefined8 **)(*plVar7 + 0x10); puVar4 != (undefined8 *)0x0;
            puVar4 = (undefined8 *)*puVar4) {
          if (puVar4 == &QV4::QmlContext::static_vtbl) goto LAB_001c7c68;
        }
      }
      plVar7 = (long *)0x0;
LAB_001c7c68:
      *(long **)pQVar10 = plVar7;
      uVar3 = QV4::QObjectWrapper::wrap(pEVar6,*(QObject **)(param_1 + 0x40));
      pVVar8 = *(Value **)(pEVar6 + 8);
      *(Value **)(pEVar6 + 8) = pVVar8 + 8;
      *(undefined8 *)pVVar8 = uVar3;
      cVar2 = FUN_001c85b0(pQVar10);
      if (cVar2 == '\0') {
        pQVar10 = (QmlContext *)0x0;
      }
      QQmlComponentPrivate::setInitialProperties(pEVar6,pQVar10,pVVar8,pVVar9);
      QV4::PersistentValueStorage::free(*(Value **)(param_1 + 0xa0));
      *(undefined8 *)(param_1 + 0xa0) = 0;
      *(Value **)(pEVar6 + 8) = pVVar9;
    }
    *(undefined1 *)(param_1 + 100) = 1;
  }
  return;
}

