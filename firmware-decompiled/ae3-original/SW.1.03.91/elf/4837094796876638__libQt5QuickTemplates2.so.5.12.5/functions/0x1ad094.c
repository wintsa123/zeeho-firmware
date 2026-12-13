// 功能：功能未能确认；可见对 QMetaObject::cast、createItem 的调用。
// rea decompile_all
// name: QQuickMenuPrivate::contentData_append
// address: 0x1ad094
// body: available
// range: 0x1ad094-0x1ad253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ad13c to 0x187850 <EXTERNAL>::QQuickItem::setParentItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ad1a0 to 0x183e70 QQuickMenu::addItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuPrivate::contentData_append(QQmlListProperty<QObject>*, QObject*) */

void QQuickMenuPrivate::contentData_append(QQmlListProperty *param_1,QObject *param_2)

{
  QQuickMenuPrivate *pQVar1;
  char cVar2;
  int iVar3;
  QQuickMenu *this;
  QQuickItem *pQVar4;
  QQuickAction *pQVar5;
  QQuickMenu *pQVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  QQuickMenuPrivate *this_00;
  uint uVar10;
  
  this = (QQuickMenu *)QMetaObject::cast((QObject *)&QQuickMenu::staticMetaObject);
  this_00 = *(QQuickMenuPrivate **)(this + 8);
  pQVar4 = (QQuickItem *)FUN_001af0f4(param_2);
  if (pQVar4 != (QQuickItem *)0x0) goto LAB_001ad0fc;
  pQVar5 = (QQuickAction *)QMetaObject::cast((QObject *)&QQuickAction::staticMetaObject);
  if (pQVar5 == (QQuickAction *)0x0) {
    pQVar6 = (QQuickMenu *)QMetaObject::cast((QObject *)&QQuickMenu::staticMetaObject);
    if (pQVar6 != (QQuickMenu *)0x0) {
      pQVar4 = (QQuickItem *)createItem(this_00,pQVar6);
      goto LAB_001ad0f4;
    }
  }
  else {
    pQVar4 = (QQuickItem *)createItem(this_00,pQVar5);
LAB_001ad0f4:
    if (pQVar4 != (QQuickItem *)0x0) {
LAB_001ad0fc:
      cVar2 = QQuickItemPrivate::isTransparentForPositioner();
      if (cVar2 != '\0') {
        pQVar1 = this_00 + 0x70;
        if (this_00 == (QQuickMenuPrivate *)0x0) {
          pQVar1 = (QQuickMenuPrivate *)0x0;
        }
        QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(pQVar4 + 8),pQVar1,2);
        QQuickItem::setParentItem(pQVar4);
        return;
      }
      iVar3 = (**(code **)(**(long **)(this_00 + 0x1b0) + 0xa0))
                        (*(long **)(this_00 + 0x1b0),pQVar4,0);
      if (iVar3 == -1) {
        QQuickMenu::addItem(this,pQVar4);
        return;
      }
      return;
    }
  }
  iVar3 = *(int *)(*(long *)(this_00 + 0x1a8) + 4);
  uVar10 = *(uint *)(*(long *)(this_00 + 0x1a8) + 8);
  cVar2 = FUN_001af1b0(this_00 + 0x1a8);
  uVar8 = iVar3 + 1;
  lVar7 = *(long *)(this_00 + 0x1a8);
  uVar10 = uVar10 & 0x7fffffff;
  if (cVar2 == '\0') {
    lVar9 = (ulong)(uVar10 < uVar8) << 3;
  }
  else {
    if (uVar8 <= uVar10) {
      lVar9 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
      goto LAB_001ad1e0;
    }
    lVar9 = 8;
  }
  if (uVar10 < uVar8) {
    uVar8 = *(int *)(lVar7 + 4) + 1;
  }
  else {
    uVar8 = *(uint *)(lVar7 + 8) & 0x7fffffff;
  }
  FUN_001af1c4(this_00 + 0x1a8,*(int *)(lVar7 + 4),uVar8,lVar9);
  lVar9 = *(long *)(this_00 + 0x1a8);
  lVar7 = *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 8;
LAB_001ad1e0:
  *(QObject **)(lVar9 + lVar7) = param_2;
  *(int *)(*(long *)(this_00 + 0x1a8) + 4) = *(int *)(*(long *)(this_00 + 0x1a8) + 4) + 1;
  return;
}

