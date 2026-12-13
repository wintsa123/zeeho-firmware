// 功能：功能未能确认；可见对 QQuickItem::setVisible、SUB81 的调用。
// rea decompile_all
// name: FUN_0035d67c
// address: 0x35d67c
// body: available
// range: 0x35d67c-0x35d89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQuickItem * FUN_0035d67c(long param_1,QString *param_2)

{
  bool bVar1;
  long lVar2;
  QQmlContext *pQVar3;
  QQmlContext *this;
  long *plVar4;
  QQuickItem *this_00;
  undefined8 uVar5;
  QString *pQVar6;
  QObject *pQVar7;
  double dVar8;
  QVariant aQStack_18 [8];
  QVariant aQStack_10 [16];
  
  lVar2 = 4;
  do {
    pQVar7 = *(QObject **)(param_1 + lVar2 * 8 + 0x788);
    if (pQVar7 != (QObject *)0x0) {
      *(undefined8 *)(param_1 + (long)(int)lVar2 * 8 + 0x788) = 0;
      QQuickItem::setVisible(SUB81(pQVar7,0));
      QQmlEngine::contextForObject(pQVar7);
      pQVar6 = (QString *)QQmlContext::parentContext();
      FUN_0024b774(aQStack_18,7,"section");
      QVariant::QVariant(aQStack_10,param_2);
      QQmlContext::setContextProperty(pQVar6,aQStack_18);
      QVariant::~QVariant(aQStack_10);
      FUN_0021a56c(aQStack_18);
      return (QQuickItem *)pQVar7;
    }
    bVar1 = lVar2 != 0;
    lVar2 = lVar2 + -1;
  } while (bVar1);
  pQVar7 = *(QObject **)(param_1 + 8);
  pQVar3 = (QQmlContext *)QQmlComponent::creationContext();
  if (pQVar3 == (QQmlContext *)0x0) {
    pQVar3 = (QQmlContext *)QtQml::qmlContext(pQVar7);
  }
  this = operator_new(0x10);
  QQmlContext::QQmlContext(this,pQVar3,(QObject *)0x0);
  FUN_0024b774(aQStack_18,7,"section");
  QVariant::QVariant(aQStack_10,param_2);
  QQmlContext::setContextProperty((QString *)this,aQStack_18);
  QVariant::~QVariant(aQStack_10);
  FUN_0021a56c(aQStack_18);
  plVar4 = *(long **)(*(long *)(param_1 + 0x778) + 0x20);
  plVar4 = (long *)(**(code **)(*plVar4 + 0x68))(plVar4,this);
  if (plVar4 == (long *)0x0) {
    (**(code **)(*(long *)this + 0x20))(this);
    this_00 = (QQuickItem *)0x0;
  }
  else {
    FUN_0032b888(this,plVar4);
    this_00 = (QQuickItem *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
    if (this_00 == (QQuickItem *)0x0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
    else {
      dVar8 = (double)QQuickItem::z(this_00);
      if (dVar8 < 0.0) {
        dVar8 = -dVar8;
      }
      if (dVar8 <= 1e-12) {
        QQuickItem::setZ(this_00,2.0);
      }
      FUN_0032b888(this_00,*(undefined8 *)(param_1 + 0x148));
      QQuickItem::setParentItem(this_00,*(QQuickItem **)(param_1 + 0x148));
    }
    uVar5 = FUN_00361b20(this_00,1);
    FUN_003622f8(uVar5,pQVar7);
  }
  (**(code **)(**(long **)(*(long *)(param_1 + 0x778) + 0x20) + 0x70))();
  return this_00;
}

