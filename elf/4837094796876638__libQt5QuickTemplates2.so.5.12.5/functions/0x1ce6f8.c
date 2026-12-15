// 功能：功能未能确认；可见对 QQuickContainer::count、QQuickContainerPrivate::itemAt 的调用。
// rea decompile_all
// name: FUN_001ce6f8
// address: 0x1ce6f8
// body: available
// range: 0x1ce6f8-0x1ce85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce6f8(long param_1)

{
  char cVar1;
  int iVar2;
  QSizeF *pQVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar2 = QQuickContainer::count(*(QQuickContainer **)(param_1 + 8));
  for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
    pQVar3 = (QSizeF *)QQuickContainerPrivate::itemAt((int)param_1);
    if (pQVar3 != (QSizeF *)0x0) {
      if ((*(long *)(*(long *)(pQVar3 + 8) + 0x88) != 0) &&
         ((lVar4 = QQuickAnchors::fill(), lVar4 != 0 ||
          (lVar4 = QQuickAnchors::centerIn(), lVar4 != 0)))) {
        QObject::property((char *)pQVar3);
        cVar1 = QVariant::toBool();
        QVariant::~QVariant((QVariant *)&local_10);
        if (cVar1 == '\0') {
          QtQml::qmlWarning((QObject *)pQVar3);
          FUN_001a8e54((QVariant *)&local_10,
                       "SwipeView has detected conflicting anchors. Unable to layout the item.");
          QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
          QVariant::QVariant((QVariant *)&local_10,true);
          QObject::setProperty((char *)pQVar3,(QVariant *)"_q_QQuickSwipeView_warned");
          QVariant::~QVariant((QVariant *)&local_10);
        }
      }
      if (*(int *)(param_1 + 0x210) == 1) {
        QQuickItem::setY(0.0);
      }
      else {
        QQuickItem::setX(0.0);
      }
      uVar6 = QQuickItem::width();
      uStack_8 = QQuickItem::height();
      local_10 = uVar6;
      QQuickItem::setSize(pQVar3);
    }
  }
  return;
}

