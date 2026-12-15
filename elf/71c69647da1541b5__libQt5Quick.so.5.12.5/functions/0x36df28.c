// 功能：QQuickPathView：设置 Delegate。
// rea decompile_all
// name: QQuickPathView::setDelegate
// address: 0x36df28
// body: available
// range: 0x36df28-0x36e05f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathView::setDelegate(QQmlComponent*) */

void __thiscall QQuickPathView::setDelegate(QQuickPathView *this,QQmlComponent *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QQmlComponent *pQVar6;
  QQmlContext *pQVar7;
  QQmlDelegateModel *this_00;
  long *plVar8;
  long lVar9;
  
  lVar9 = *(long *)(this + 8);
  pQVar6 = (QQmlComponent *)delegate(this);
  if (param_1 != pQVar6) {
    lVar1 = lVar9 + 0x2f8;
    if ((*(byte *)(lVar9 + 0x1b8) >> 1 & 1) == 0) {
      pQVar7 = (QQmlContext *)QtQml::qmlContext((QObject *)this);
      this_00 = operator_new(0x20);
      QQmlDelegateModel::QQmlDelegateModel(this_00,pQVar7,(QObject *)0x0);
      FUN_002534e4(lVar1,this_00);
      *(byte *)(lVar9 + 0x1b8) = *(byte *)(lVar9 + 0x1b8) | 2;
      cVar2 = QQuickItem::isComponentComplete((QQuickItem *)this);
      if (cVar2 != '\0') {
        plVar8 = (long *)FUN_002375c8(lVar1);
        (**(code **)(*plVar8 + 0xb8))();
      }
    }
    FUN_002375c8(lVar1);
    pQVar6 = (QQmlComponent *)QMetaObject::cast((QObject *)&QQmlDelegateModel::staticMetaObject);
    if (pQVar6 != (QQmlComponent *)0x0) {
      iVar3 = (**(code **)(*(long *)pQVar6 + 0x60))();
      QQmlDelegateModel::setDelegate(pQVar6);
      uVar4 = (**(code **)(*(long *)pQVar6 + 0x60))(pQVar6);
      *(undefined4 *)(lVar9 + 0x3a0) = uVar4;
      FUN_0036dcc8(lVar9);
      iVar5 = (**(code **)(*(long *)pQVar6 + 0x60))(pQVar6);
      if (iVar5 != iVar3) {
        countChanged(this);
      }
      delegateChanged(this);
      *(byte *)(lVar9 + 0x1b9) = *(byte *)(lVar9 + 0x1b9) & 0xf7;
    }
  }
  return;
}

