// 功能：功能未能确认；可见对 QQuickItem::window、QQuickWindow::contentItem 的调用。
// rea decompile_all
// name: QQuickItemPrivate::canAcceptTabFocus
// address: 0x2b0448
// body: available
// range: 0x2b0448-0x2b059f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::canAcceptTabFocus(QQuickItem*) */

ulong QQuickItemPrivate::canAcceptTabFocus(QQuickItem *param_1)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  QQuickWindow *this;
  QQuickItem *pQVar4;
  ulong uVar5;
  long *plVar6;
  QVariant aQStack_30 [8];
  uint local_28;
  QVariant aQStack_20 [8];
  uint local_18;
  QVariant aQStack_10 [8];
  uint local_8;
  
  lVar3 = QQuickItem::window(param_1);
  if (lVar3 == 0) {
    uVar5 = 0;
  }
  else {
    this = (QQuickWindow *)QQuickItem::window(param_1);
    pQVar4 = (QQuickItem *)QQuickWindow::contentItem(this);
    if (param_1 != pQVar4) {
      uVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x40))();
      uVar2 = (uint)uVar5;
      if ((0x2a < uVar2) || ((0x40201000000U >> (uVar5 & 0x3f) & 1) == 0)) {
        if ((uVar2 == 0x2e || uVar2 == 0x34) &&
           (plVar6 = (long *)QAccessible::queryAccessibleInterface((QObject *)param_1),
           plVar6 != (long *)0x0)) {
          uVar5 = (**(code **)(*plVar6 + 0x80))();
          return uVar5 >> 0x20 & 1;
        }
        QObject::property((char *)param_1);
        if ((local_28 & 0x3fffffff) == 0) {
          QObject::property((char *)param_1);
          if (((local_18 & 0x3fffffff) == 0) || (cVar1 = QVariant::toBool(), cVar1 != '\0')) {
            uVar5 = 0;
          }
          else {
            QObject::property((char *)param_1);
            uVar5 = (ulong)((local_8 & 0x3fffffff) != 0);
            QVariant::~QVariant(aQStack_10);
          }
          QVariant::~QVariant(aQStack_20);
        }
        else {
          uVar2 = QVariant::toBool();
          uVar5 = (ulong)(uVar2 & 0xff);
        }
        QVariant::~QVariant(aQStack_30);
        return uVar5;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}

