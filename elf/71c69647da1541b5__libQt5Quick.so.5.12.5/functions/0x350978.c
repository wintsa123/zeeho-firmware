// 功能：功能未能确认；可见对 QQuickItem::QQuickItem、QQmlComponent::creationContext 的调用。
// rea decompile_all
// name: FUN_00350978
// address: 0x350978
// body: available
// range: 0x350978-0x350ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQuickItem * FUN_00350978(double param_1,long param_2,long *param_3,char param_4)

{
  QQmlContext *pQVar1;
  QQmlContext *this;
  long *plVar2;
  QQuickItem *this_00;
  undefined8 uVar3;
  QQuickItem *pQVar4;
  QObject *this_01;
  double dVar5;
  
  this_01 = *(QObject **)(param_2 + 8);
  if (param_3 == (long *)0x0) {
    if (param_4 == '\0') {
      return (QQuickItem *)0x0;
    }
    this_00 = operator_new(0x20);
    QQuickItem::QQuickItem(this_00,(QQuickItem *)0x0);
  }
  else {
    pQVar1 = (QQmlContext *)QQmlComponent::creationContext();
    if (pQVar1 == (QQmlContext *)0x0) {
      pQVar1 = (QQmlContext *)QtQml::qmlContext(this_01);
    }
    this = operator_new(0x10);
    QQmlContext::QQmlContext(this,pQVar1,(QObject *)0x0);
    plVar2 = (long *)(**(code **)(*param_3 + 0x68))(param_3,this);
    if (plVar2 == (long *)0x0) {
      this_00 = (QQuickItem *)0x0;
      (**(code **)(*(long *)this + 0x20))(this);
      goto LAB_00350a20;
    }
    FUN_0032b888(this,plVar2);
    this_00 = (QQuickItem *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
    if (this_00 == (QQuickItem *)0x0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
      goto LAB_00350a20;
    }
  }
  dVar5 = (double)QQuickItem::z(this_00);
  if (dVar5 < 0.0) {
    dVar5 = -dVar5;
  }
  if (dVar5 <= 1e-12) {
    QQuickItem::setZ(this_00,param_1);
  }
  uVar3 = QQuickFlickable::contentItem((QQuickFlickable *)this_01);
  FUN_0032b888(this_00,uVar3);
  pQVar4 = (QQuickItem *)QQuickFlickable::contentItem((QQuickFlickable *)this_01);
  QQuickItem::setParentItem(this_00,pQVar4);
  if (param_3 == (long *)0x0) {
    return this_00;
  }
LAB_00350a20:
  (**(code **)(*param_3 + 0x70))(param_3);
  return this_00;
}

