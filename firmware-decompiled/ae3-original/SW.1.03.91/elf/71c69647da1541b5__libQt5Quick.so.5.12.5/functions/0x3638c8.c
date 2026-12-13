// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_003638c8
// address: 0x3638c8
// body: available
// range: 0x3638c8-0x363b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003638c8(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  QQuickItem *pQVar4;
  undefined8 uVar5;
  QQuickItem *this;
  undefined8 *puVar6;
  long lVar7;
  bool bVar8;
  undefined4 uVar9;
  QQuickFlickable *this_00;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this_00 = *(QQuickFlickable **)(param_1 + 8);
  iVar2 = param_2[1] + *param_2 * *(int *)(param_1 + 0x5fc);
  pQVar4 = (QQuickItem *)
           (**(code **)(**(long **)(param_1 + 0x548) + 0x70))(*(long **)(param_1 + 0x548),iVar2);
  if (pQVar4 == (QQuickItem *)0x0) {
    iVar3 = (**(code **)(**(long **)(param_1 + 0x548) + 0x98))(*(long **)(param_1 + 0x548),iVar2);
    if (iVar3 == 2) {
      return (undefined8 *)0x0;
    }
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    bVar8 = true;
    local_8 = "default";
    QMessageLogger::warning();
    uVar5 = FUN_00229d88(aQStack_28,"TableView: failed loading index:");
    FUN_00252eb0(uVar5,iVar2);
    QDebug::~QDebug(aQStack_28);
    pQVar4 = operator_new(0x20);
    QQuickItem::QQuickItem(pQVar4,(QQuickItem *)0x0);
  }
  else {
    bVar8 = false;
  }
  this = (QQuickItem *)FUN_002be390(pQVar4);
  if (this == (QQuickItem *)0x0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    uVar5 = FUN_00229d88(aQStack_28,"TableView: delegate is not an item:");
    FUN_00252eb0(uVar5,iVar2);
    QDebug::~QDebug(aQStack_28);
    (**(code **)(**(long **)(param_1 + 0x548) + 0x78))(*(long **)(param_1 + 0x548),pQVar4);
    this = operator_new(0x20);
    QQuickItem::QQuickItem(this,(QQuickItem *)0x0);
  }
  else {
    if ((*(QQuickAnchors **)(*(long *)(this + 8) + 0x88) != (QQuickAnchors *)0x0) &&
       (iVar3 = QQuickAnchors::activeDirections(*(QQuickAnchors **)(*(long *)(this + 8) + 0x88)),
       iVar3 != 0)) {
      QtQml::qmlWarning((QObject *)this);
      FUN_00229d88((QQmlInfo *)&local_20,"TableView: detected anchors on delegate with index: ");
      FUN_00252eb0((QQmlInfo *)&local_20,iVar2);
      FUN_00229d88((QQmlInfo *)&local_20,". Use implicitWidth and implicitHeight instead.");
      QQmlInfo::~QQmlInfo((QQmlInfo *)&local_20);
    }
    uVar9 = 0;
    if (!bVar8) goto LAB_00363ab4;
  }
  uVar9 = 1;
  QQuickItem::setImplicitWidth(this,50.0);
  QQuickItem::setImplicitHeight(this,50.0);
  pQVar4 = (QQuickItem *)QQuickFlickable::contentItem(this_00);
  QQuickItem::setParentItem(this,pQVar4);
LAB_00363ab4:
  puVar6 = operator_new(0x50);
  lVar7 = *(long *)(this_00 + 8);
  lVar1 = lVar7 + 0x140;
  if (lVar7 == 0) {
    lVar1 = 0;
  }
  FUN_0034eb78(puVar6,this,uVar9,lVar1);
  *(undefined8 *)((long)puVar6 + 0x44) = 0;
  *puVar6 = &PTR_FUN_004234f8;
  FUN_0034ec70(puVar6,0);
  *(int *)(puVar6 + 2) = iVar2;
  *(undefined8 *)((long)puVar6 + 0x44) = *(undefined8 *)param_2;
  return puVar6;
}

