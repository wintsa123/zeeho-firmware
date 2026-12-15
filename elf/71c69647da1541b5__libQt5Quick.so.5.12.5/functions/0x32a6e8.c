// 功能：功能未能确认；可见对 QQmlIncubator::clear、QtQml::qmlContext 的调用。
// rea decompile_all
// name: FUN_0032a6e8
// address: 0x32a6e8
// body: available
// range: 0x32a6e8-0x32a813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032a6e8(long param_1)

{
  long lVar1;
  QObject *pQVar2;
  undefined8 uVar3;
  QObject *pQVar4;
  undefined8 local_8;
  
  pQVar4 = *(QObject **)(param_1 + 8);
  if (*(long *)(param_1 + 400) != 0) {
    QQmlIncubator::clear();
  }
  if (*(long **)(param_1 + 0x188) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x188) + 0x20))();
  }
  *(undefined8 *)(param_1 + 0x188) = 0;
  lVar1 = QtQml::qmlContext(*(QObject **)(param_1 + 0x158));
  if (lVar1 != 0) {
    QQmlContextData::clearContextRecursively();
  }
  pQVar2 = *(QObject **)(param_1 + 0x168);
  if ((*(byte *)(param_1 + 0x1a8) >> 2 & 1) == 0) {
    if (pQVar2 == (QObject *)0x0) goto LAB_0032a79c;
  }
  else {
    if (pQVar2 == (QObject *)0x0) goto LAB_0032a79c;
    QObject::disconnect(pQVar2,"2statusChanged(QQmlComponent::Status)",pQVar4,"1_q_sourceLoaded()");
    QObject::disconnect(*(QObject **)(param_1 + 0x168),"2progressChanged(qreal)",pQVar4,
                        "2progressChanged()");
    QObject::deleteLater();
  }
  FUN_0032b938(param_1 + 0x160,0,pQVar4);
LAB_0032a79c:
  QUrl::QUrl((QUrl *)&local_8);
  uVar3 = *(undefined8 *)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x148) = local_8;
  local_8 = uVar3;
  QUrl::~QUrl((QUrl *)&local_8);
  if (*(long *)(param_1 + 0x150) != 0) {
    QQuickItemPrivate::removeItemChangeListener
              (*(QQuickItemPrivate **)(*(long *)(param_1 + 0x150) + 8),param_1 + 0x140,0x301);
    QQuickItem::setParentItem(*(QQuickItem **)(param_1 + 0x150),(QQuickItem *)0x0);
    QQuickItem::setVisible(SUB81(*(undefined8 *)(param_1 + 0x150),0));
    *(undefined8 *)(param_1 + 0x150) = 0;
  }
  if (*(long *)(param_1 + 0x158) != 0) {
    QObject::deleteLater();
    *(undefined8 *)(param_1 + 0x158) = 0;
  }
  return;
}

