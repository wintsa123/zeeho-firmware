// 功能：功能未能确认；可见对 QQmlComponent::creationContext、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_002bb5dc
// address: 0x2bb5dc
// body: available
// range: 0x2bb5dc-0x2bb71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bb5dc(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  QQuickItem *pQVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  char *pcVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  plVar4 = *(long **)(param_1 + 0x60);
  pcVar5 = *(code **)(*plVar4 + 0x68);
  uVar1 = QQmlComponent::creationContext();
  plVar4 = (long *)(*pcVar5)(plVar4,uVar1);
  lVar2 = FUN_002be45c();
  *(long *)(param_1 + 0x68) = lVar2;
  if (lVar2 == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"Item: layer.effect is not a QML Item.");
    (**(code **)(**(long **)(param_1 + 0x60) + 0x70))();
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  else {
    pQVar3 = (QQuickItem *)QQuickItem::parentItem(*(QQuickItem **)(param_1 + 0x18));
    if (pQVar3 != (QQuickItem *)0x0) {
      QQuickItem::setParentItem(*(QQuickItem **)(param_1 + 0x68),pQVar3);
      QQuickItem::stackAfter(*(QQuickItem **)(param_1 + 0x68),*(QQuickItem **)(param_1 + 0x70));
    }
    uVar1 = *(undefined8 *)(param_1 + 0x68);
    QQuickItem::isVisible(*(QQuickItem **)(param_1 + 0x18));
    QQuickItem::setVisible(SUB81(uVar1,0));
    lVar2 = *(long *)(param_1 + 0x58);
    pcVar7 = *(char **)(param_1 + 0x68);
    lVar6 = *(long *)(lVar2 + 0x10);
    local_28 = *(undefined8 *)(param_1 + 0x70);
    QVariant::QVariant((QVariant *)&local_20,0x27,&local_28,1);
    QObject::setProperty(pcVar7,(QVariant *)(lVar2 + lVar6));
    QVariant::~QVariant((QVariant *)&local_20);
    QQuickItemPrivate::setTransparentForPositioner
              (*(QQuickItemPrivate **)(*(long *)(param_1 + 0x68) + 8),true);
    (**(code **)(**(long **)(param_1 + 0x60) + 0x70))();
  }
  return;
}

