// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickItem::window 的调用。
// rea decompile_all
// name: QQuickShortcutContext::matcher
// address: 0x1c3ed8
// body: available
// range: 0x1c3ed8-0x1c4113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShortcutContext::matcher(QObject*, Qt::ShortcutContext) */

bool QQuickShortcutContext::matcher(long param_1,int param_2)

{
  QArrayData *pQVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  QQuickPopup *pQVar6;
  QQuickWindow *pQVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  QQuickPopup *this;
  QQuickItem *pQVar11;
  QArrayData *pQVar12;
  long lVar13;
  QArrayData *local_8;
  
  if (param_2 != 1) {
    return param_2 == 2;
  }
  lVar13 = 0;
  while( true ) {
    if ((param_1 == 0) || ((*(byte *)(*(long *)(param_1 + 8) + 0x20) >> 6 & 1) != 0))
    goto LAB_001c3f84;
    lVar13 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
    if ((lVar13 != 0) && (lVar8 = QQuickItem::window(), lVar8 != 0)) break;
    pQVar6 = (QQuickPopup *)QMetaObject::cast((QObject *)&QQuickPopup::staticMetaObject);
    if (pQVar6 != (QQuickPopup *)0x0) {
      param_1 = QQuickPopup::window(pQVar6);
      lVar13 = QQuickPopup::popupItem(pQVar6);
      goto LAB_001c3f84;
    }
    param_1 = *(long *)(*(long *)(param_1 + 8) + 0x10);
  }
  param_1 = QQuickItem::window();
LAB_001c3f84:
  pQVar7 = (QQuickWindow *)QMetaObject::cast((QObject *)&QQuickWindow::staticMetaObject);
  lVar8 = QQuickRenderControl::renderWindowFor(pQVar7,(QPoint *)0x0);
  if ((lVar8 == 0) && (lVar8 = param_1, param_1 == 0)) {
    return false;
  }
  lVar9 = QGuiApplication::focusWindow();
  if (lVar8 != lVar9) {
    return false;
  }
  if ((lVar13 == 0) || (lVar8 = QQuickItem::window(), lVar8 == 0)) {
    return true;
  }
  pQVar7 = (QQuickWindow *)QQuickItem::window();
  lVar8 = QQuickOverlay::overlay(pQVar7);
  FUN_001b204c(&local_8,*(undefined8 *)(lVar8 + 8));
  pQVar1 = local_8 + *(long *)(local_8 + 0x10) + (long)*(int *)(local_8 + 4) * 8;
  for (pQVar12 = local_8 + *(long *)(local_8 + 0x10); pQVar1 != pQVar12; pQVar12 = pQVar12 + 8) {
    pQVar6 = *(QQuickPopup **)pQVar12;
    lVar8 = QMetaObject::cast((QObject *)&QQuickToolTip::staticMetaObject);
    if ((lVar8 == 0) &&
       ((cVar4 = QQuickPopup::isModal(pQVar6), cVar4 != '\0' ||
        (uVar10 = QQuickPopup::closePolicy(pQVar6), (uVar10 & 0x10) != 0)))) {
      this = (QQuickPopup *)QMetaObject::cast((QObject *)&QQuickMenu::staticMetaObject);
      if (this != (QQuickPopup *)0x0) {
        QQuickPopup::parentItem(this);
        lVar8 = QMetaObject::cast((QObject *)&QQuickMenuBarItem::staticMetaObject);
        if (lVar8 != 0) goto LAB_001c40b0;
      }
      lVar8 = QQuickPopup::popupItem(pQVar6);
      if (lVar13 != lVar8) {
        pQVar11 = (QQuickItem *)QQuickPopup::popupItem(pQVar6);
        bVar5 = QQuickItem::isAncestorOf(pQVar11);
        bVar5 = bVar5 ^ 1;
        goto LAB_001c40d0;
      }
      break;
    }
LAB_001c40b0:
  }
  bVar5 = 0;
LAB_001c40d0:
  if (*(int *)local_8 != 0) {
    if (*(int *)local_8 == -1) goto LAB_001c40ec;
    do {
      iVar2 = *(int *)local_8;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 != 0) goto LAB_001c40ec;
  }
  QArrayData::deallocate(local_8,8,8);
LAB_001c40ec:
  return (bool)(bVar5 ^ 1);
}

