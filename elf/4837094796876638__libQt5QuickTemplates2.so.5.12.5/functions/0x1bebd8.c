// 功能：QQuickRangeSliderNode：设置 Handle。
// rea decompile_all
// name: QQuickRangeSliderNode::setHandle
// address: 0x1bebd8
// body: available
// range: 0x1bebd8-0x1bede7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickRangeSliderNode::setHandle(QQuickItem*) */

void __thiscall QQuickRangeSliderNode::setHandle(QQuickRangeSliderNode *this,QQuickItem *param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  QQuickItem *pQVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  undefined8 uVar11;
  QQuickItem *local_18;
  ulong local_10;
  Data *local_8;
  
  lVar6 = *(long *)(this + 8);
  if (param_1 != (QQuickItem *)(*(ulong *)(lVar6 + 0x90) & 0xfffffffffffffffc)) {
    if (((uint)*(ulong *)(lVar6 + 0x90) >> 1 & 1) == 0) {
      FUN_001bdb6c(lVar6);
    }
    uVar8 = implicitHandleWidth(this);
    uVar9 = implicitHandleHeight(this);
    QQuickControlPrivate::removeImplicitSizeListener
              (*(undefined8 *)(*(long *)(lVar6 + 0x98) + 8),
               *(ulong *)(lVar6 + 0x90) & 0xfffffffffffffffc,0x310);
    plVar1 = (long *)(*(ulong *)(lVar6 + 0x90) & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x20))();
    }
    *(ulong *)(lVar6 + 0x90) = (ulong)param_1 | *(ulong *)(lVar6 + 0x90) & 3;
    if (param_1 != (QQuickItem *)0x0) {
      lVar5 = QQuickItem::parentItem();
      if (lVar5 == 0) {
        QQuickItem::setParentItem(param_1);
      }
      lVar5 = QQuickRangeSlider::first(*(QQuickRangeSlider **)(lVar6 + 0x98));
      pQVar7 = (QQuickItem *)(*(ulong *)(*(long *)(lVar5 + 8) + 0x90) & 0xfffffffffffffffc);
      local_18 = pQVar7;
      lVar5 = QQuickRangeSlider::second(*(QQuickRangeSlider **)(lVar6 + 0x98));
      local_10 = *(ulong *)(*(long *)(lVar5 + 8) + 0x90) & 0xfffffffffffffffc;
      if ((pQVar7 != (QQuickItem *)0x0) && (local_10 != 0)) {
        QQuickItem::childItems();
        iVar3 = FUN_001bfa64(&local_8,&local_18,0);
        iVar4 = FUN_001bfa64(&local_8,&local_10,0);
        if ((iVar3 != -1 && iVar4 != -1) && (iVar4 < iVar3)) {
          QQuickItem::stackBefore(pQVar7);
          dVar10 = (double)QQuickItem::z();
          QQuickItem::setZ(dVar10 + 1.0);
        }
        cVar2 = FUN_0018cb6c(local_8);
        if (cVar2 == '\0') {
          QListData::dispose(local_8);
        }
      }
      QQuickItem::setActiveFocusOnTab(SUB81(param_1,0));
      QQuickControlPrivate::addImplicitSizeListener
                (*(undefined8 *)(*(long *)(lVar6 + 0x98) + 8),param_1,0x310);
    }
    uVar11 = implicitHandleWidth(this);
    cVar2 = FUN_001bda90(uVar8,uVar11);
    if (cVar2 == '\0') {
      implicitHandleWidthChanged(this);
    }
    uVar8 = implicitHandleHeight(this);
    cVar2 = FUN_001bda90(uVar9,uVar8);
    if (cVar2 == '\0') {
      implicitHandleHeightChanged(this);
    }
    if (((uint)*(undefined8 *)(lVar6 + 0x90) >> 1 & 1) == 0) {
      handleChanged(this);
    }
  }
  return;
}

