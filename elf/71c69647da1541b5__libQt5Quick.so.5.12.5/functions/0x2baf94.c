// 功能：QQuickItem：设置 ParentItem。
// rea decompile_all
// name: QQuickItem::setParentItem
// address: 0x2baf94
// body: available
// range: 0x2baf94-0x2bb3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::setParentItem(QQuickItem*) */

void __thiscall QQuickItem::setParentItem(QQuickItem *this,QQuickItem *param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  QQuickItem *pQVar4;
  QQuickItem *this_00;
  long lVar5;
  QQuickItemPrivate *this_01;
  QQuickItem *this_02;
  QQuickWindow *pQVar6;
  QQuickItemPrivate *this_03;
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QQuickItem *local_28;
  QQuickItem *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this_01 = *(QQuickItemPrivate **)(this + 8);
  if (*(QQuickItem **)(this_01 + 0xd0) == param_1) {
    return;
  }
  if (param_1 != (QQuickItem *)0x0) {
    pQVar4 = param_1;
    do {
      if (this == pQVar4) {
        local_20 = (QQuickItem *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        uVar3 = FUN_00229d88(aQStack_48,"QQuickItem::setParentItem: Parent");
        FUN_00229d3c(aQStack_40,uVar3);
        ::operator<<(aQStack_38,aQStack_40,param_1);
        uVar3 = FUN_00229d88(aQStack_38,"is already part of the subtree of");
        FUN_00229d3c(aQStack_30,uVar3);
        ::operator<<((QDebug *)&local_28,aQStack_30,this);
        QDebug::~QDebug((QDebug *)&local_28);
        QDebug::~QDebug(aQStack_30);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_40);
        QDebug::~QDebug(aQStack_48);
        return;
      }
      pQVar4 = (QQuickItem *)parentItem(pQVar4);
    } while (pQVar4 != (QQuickItem *)0x0);
  }
  QQuickItemPrivate::removeFromDirtyList(this_01);
  pQVar4 = *(QQuickItem **)(this_01 + 0xd0);
  if (pQVar4 == (QQuickItem *)0x0) {
    if (*(long *)(this_01 + 0xc0) != 0) {
      this_02 = (QQuickItem *)0x0;
      local_20 = this;
      FUN_002bf858(*(long *)(*(long *)(this_01 + 0xc0) + 8) + 0x160);
      goto LAB_002bb118;
    }
    this_02 = (QQuickItem *)0x0;
    if (param_1 != (QQuickItem *)0x0) goto LAB_002bb2f0;
LAB_002bb304:
    *(QQuickItem **)(this_01 + 0xd0) = param_1;
  }
  else {
    this_03 = *(QQuickItemPrivate **)(pQVar4 + 8);
    cVar1 = hasFocus(this);
    if ((cVar1 == '\0') && (*(QQuickItem **)(this_03 + 0xe8) != this)) {
      cVar1 = isFocusScope(this);
      if (cVar1 == '\0') {
        this_02 = *(QQuickItem **)(this_01 + 0xe8);
        if (this_02 != (QQuickItem *)0x0) goto LAB_002bb2d4;
      }
      else {
        this_02 = (QQuickItem *)0x0;
      }
    }
    else {
      this_02 = this;
LAB_002bb2d4:
      this_00 = pQVar4;
      while ((cVar1 = isFocusScope(this_00), cVar1 == '\0' &&
             (lVar5 = parentItem(this_00), lVar5 != 0))) {
        this_00 = (QQuickItem *)parentItem(this_00);
      }
      if (*(long *)(this_01 + 0xc0) == 0) {
        bVar2 = false;
      }
      else {
        QQuickWindowPrivate::clearFocusInScope
                  (*(QQuickWindowPrivate **)(*(long *)(this_01 + 0xc0) + 8),this_00,this_02,7,1);
        if (this == this_02) goto LAB_002bb0f4;
        bVar2 = true;
        this_00 = this;
      }
      QQuickItemPrivate::updateSubFocusItem(*(QQuickItemPrivate **)(this_02 + 8),this_00,bVar2);
    }
LAB_002bb0f4:
    cVar1 = isVisible(this);
    QQuickItemPrivate::removeChild(this_03,this);
    if (cVar1 != '\0') {
      visibleChildrenChanged(pQVar4);
    }
LAB_002bb118:
    if (param_1 == (QQuickItem *)0x0) {
      pQVar6 = (QQuickWindow *)0x0;
    }
    else {
LAB_002bb2f0:
      pQVar6 = *(QQuickWindow **)(*(long *)(param_1 + 8) + 0xc0);
    }
    if (*(QQuickWindow **)(this_01 + 0xc0) == pQVar6) goto LAB_002bb304;
    if (*(QQuickWindow **)(this_01 + 0xc0) != (QQuickWindow *)0x0) {
      QQuickItemPrivate::derefWindow(this_01);
    }
    *(QQuickItem **)(this_01 + 0xd0) = param_1;
    if (pQVar6 != (QQuickWindow *)0x0) {
      QQuickItemPrivate::refWindow(this_01,pQVar6);
    }
  }
  QQuickItemPrivate::dirty(this_01,0x800);
  if (*(long *)(this_01 + 0xd0) == 0) {
    if (*(long *)(this_01 + 0xc0) != 0) {
      local_28 = this;
      FUN_002bf974(&local_20,*(long *)(*(long *)(this_01 + 0xc0) + 8) + 0x160);
    }
  }
  else {
    QQuickItemPrivate::addChild(*(QQuickItemPrivate **)(*(long *)(this_01 + 0xd0) + 8),this);
  }
  bVar2 = (bool)QQuickItemPrivate::calcEffectiveVisible(this_01);
  QQuickItemPrivate::setEffectiveVisibleRecur(this_01,bVar2);
  bVar2 = (bool)QQuickItemPrivate::calcEffectiveEnable(this_01);
  QQuickItemPrivate::setEffectiveEnableRecur(this_01,(QQuickItem *)0x0,bVar2);
  if (*(long *)(this_01 + 0xd0) == 0) goto LAB_002bb398;
  if (this_02 == (QQuickItem *)0x0) {
    cVar1 = hasFocus(this);
    if (cVar1 != '\0') {
      this_02 = this;
      goto LAB_002bb2e0;
    }
    cVar1 = isFocusScope(this);
    if ((cVar1 == '\0') &&
       (this_02 = *(QQuickItem **)(this_01 + 0xe8),
       *(QQuickItem **)(this_01 + 0xe8) != (QQuickItem *)0x0)) goto LAB_002bb2e0;
  }
  else {
LAB_002bb2e0:
    pQVar4 = *(QQuickItem **)(this_01 + 0xd0);
    while ((cVar1 = isFocusScope(pQVar4), cVar1 == '\0' && (lVar5 = parentItem(pQVar4), lVar5 != 0))
          ) {
      pQVar4 = (QQuickItem *)parentItem(pQVar4);
    }
    if ((*(long *)(*(long *)(pQVar4 + 8) + 0xe8) == 0) &&
       ((cVar1 = isFocusScope(pQVar4), cVar1 != '\0' || (cVar1 = hasFocus(pQVar4), cVar1 == '\0'))))
    {
      if (*(long *)(this_01 + 0xc0) == 0) {
        QQuickItemPrivate::updateSubFocusItem(*(QQuickItemPrivate **)(this_02 + 8),pQVar4,true);
      }
      else {
        QQuickWindowPrivate::setFocusInScope
                  (*(QQuickWindowPrivate **)(*(long *)(this_01 + 0xc0) + 8),pQVar4,this_02,7,1);
      }
    }
    else {
      if (this != this_02) {
        QQuickItemPrivate::updateSubFocusItem(*(QQuickItemPrivate **)(this_02 + 8),this,false);
      }
      *(byte *)(*(long *)(this_02 + 8) + 0xa1) = *(byte *)(*(long *)(this_02 + 8) + 0xa1) & 0xdf;
      focusChanged(this_02,false);
    }
  }
  if (*(long *)(this_01 + 0xd0) != 0) {
    QQuickItemPrivate::resolveLayoutMirror(this_01);
  }
LAB_002bb398:
  local_20 = *(QQuickItem **)(this_01 + 0xd0);
  QQuickItemPrivate::itemChange(this_01,4);
  parentChanged(this,*(QQuickItem **)(this_01 + 0xd0));
  cVar1 = isVisible(this);
  if ((cVar1 != '\0') && (*(QQuickItem **)(this_01 + 0xd0) != (QQuickItem *)0x0)) {
    visibleChildrenChanged(*(QQuickItem **)(this_01 + 0xd0));
  }
  return;
}

