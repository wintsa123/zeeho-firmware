// 功能：QQuickItemView：设置 Delegate。
// rea decompile_all
// name: QQuickItemView::setDelegate
// address: 0x3552a4
// body: available
// range: 0x3552a4-0x35545f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemView::setDelegate(QQmlComponent*) */

void __thiscall QQuickItemView::setDelegate(QQuickItemView *this,QQmlComponent *param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  QQmlComponent *pQVar5;
  QQmlContext *pQVar6;
  QQmlDelegateModel *this_00;
  long *plVar7;
  code *pcVar8;
  long *plVar9;
  
  plVar9 = *(long **)(this + 8);
  pQVar5 = (QQmlComponent *)delegate(this);
  if (param_1 != pQVar5) {
    plVar1 = plVar9 + 0xaa;
    if ((*(byte *)(plVar9 + 0xe3) & 1) == 0) {
      pQVar6 = (QQmlContext *)QtQml::qmlContext((QObject *)this);
      this_00 = operator_new(0x20);
      QQmlDelegateModel::QQmlDelegateModel(this_00,pQVar6,(QObject *)0x0);
      FUN_002534e4(plVar1,this_00);
      *(byte *)(plVar9 + 0xe3) = *(byte *)(plVar9 + 0xe3) | 1;
      cVar2 = QQuickItem::isComponentComplete((QQuickItem *)this);
      if (cVar2 != '\0') {
        plVar7 = (long *)FUN_002375c8(plVar1);
        (**(code **)(*plVar7 + 0xb8))();
      }
    }
    FUN_002375c8(plVar1);
    pQVar5 = (QQmlComponent *)QMetaObject::cast((QObject *)&QQmlDelegateModel::staticMetaObject);
    if (pQVar5 != (QQmlComponent *)0x0) {
      iVar3 = (**(code **)(*(long *)pQVar5 + 0x60))();
      QQmlDelegateModel::setDelegate(pQVar5);
      cVar2 = QQuickItem::isComponentComplete((QQuickItem *)this);
      if (cVar2 != '\0') {
        FUN_0034e1e4(plVar9);
        (**(code **)(*plVar9 + 0xb0))(plVar9,plVar9[0xb4]);
        pcVar8 = *(code **)(*plVar9 + 0x1e0);
        plVar9[0xb4] = 0;
        (*pcVar8)(plVar9);
        FUN_00353368(plVar9);
        *(undefined4 *)((long)plVar9 + 0x58c) = 1;
        FUN_003545d4(plVar9,*(undefined4 *)((long)plVar9 + 0x59c));
        if ((plVar9[0xd6] != 0) && (plVar9[0xb4] != 0)) {
          if ((*(byte *)((long)plVar9 + 0x719) >> 1 & 1) != 0) {
            (**(code **)(*plVar9 + 0x148))(plVar9);
          }
          FUN_00350af4(plVar9);
        }
        pcVar8 = *(code **)(*plVar9 + 0xa0);
        *(undefined4 *)((long)plVar9 + 0x58c) = 0;
        (*pcVar8)(plVar9);
      }
      iVar4 = (**(code **)(*(long *)pQVar5 + 0x60))(pQVar5);
      if (iVar4 != iVar3) {
        countChanged(this);
      }
    }
    delegateChanged(this);
    *(byte *)((long)plVar9 + 0x719) = *(byte *)((long)plVar9 + 0x719) & 0x7f;
  }
  return;
}

