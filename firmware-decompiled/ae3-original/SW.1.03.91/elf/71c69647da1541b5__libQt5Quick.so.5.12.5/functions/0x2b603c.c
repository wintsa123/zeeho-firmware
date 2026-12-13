// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: QQuickItemPrivate::nextPrevItemInTabFocusChain
// address: 0x2b603c
// body: available
// range: 0x2b603c-0x2b67fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::nextPrevItemInTabFocusChain(QQuickItem*, bool) */

QQuickItem * QQuickItemPrivate::nextPrevItemInTabFocusChain(QQuickItem *param_1,bool param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  QQuickWindow *this;
  QQuickItem *pQVar10;
  undefined8 *puVar11;
  QQuickItem *this_00;
  QQuickItem *pQVar12;
  QQuickItem *pQVar13;
  QQuickItem *pQVar14;
  QQuickItem *pQVar15;
  QQuickItem *local_48;
  QQuickItem *local_40;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar8 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar8 + 0x10);
  if (cVar2 != '\0') {
    lVar8 = FUN_002c3f80();
    uStack_8 = *(undefined8 *)(lVar8 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar9 = FUN_00229d88(aQStack_38,"QQuickItemPrivate::nextPrevItemInTabFocusChain: item:");
    FUN_00229d3c(aQStack_30,uVar9);
    ::operator<<(aQStack_28,aQStack_30,param_1);
    uVar9 = FUN_00229d88(aQStack_28,", forward:");
    FUN_002a9d00(uVar9,param_2);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  lVar8 = QQuickItem::window(param_1);
  if (lVar8 == 0) {
    return param_1;
  }
  this = (QQuickWindow *)QQuickItem::window(param_1);
  pQVar10 = (QQuickItem *)QQuickWindow::contentItem(this);
  if (pQVar10 == (QQuickItem *)0x0) {
    return param_1;
  }
  QGuiApplication::styleHints();
  iVar6 = QStyleHints::tabFocusBehavior();
  local_40 = (QQuickItem *)0x0;
  bVar3 = *(byte *)(*(long *)(param_1 + 8) + 0xa4);
  if (!param_2) {
    QQuickItem::childItems();
    cVar2 = FUN_00229cac(&local_20);
    FUN_002be904(&local_20);
    if (cVar2 == '\0') {
      puVar11 = (undefined8 *)FUN_00229cc4(*(long *)(param_1 + 8) + 0xd8,0);
      local_40 = (QQuickItem *)*puVar11;
      goto LAB_002b61b0;
    }
  }
  if ((bVar3 >> 4 & 1) == 0) {
    local_40 = (QQuickItem *)QQuickItem::parentItem(param_1);
  }
LAB_002b61b0:
  this_00 = param_1;
  while( true ) {
    bVar3 = QQuickItem::isVisible(this_00);
    pQVar15 = local_40;
    if (bVar3 != 0) break;
    this_00 = (QQuickItem *)QQuickItem::parentItem(this_00);
    if (this_00 == (QQuickItem *)0x0) {
      return param_1;
    }
  }
  local_48 = local_40;
  lVar8 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar8 + 0x10);
  if (cVar2 != '\0') {
    lVar8 = FUN_002c3f80();
    uStack_8 = *(undefined8 *)(lVar8 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar9 = FUN_00229d88(aQStack_38,"QQuickItemPrivate::nextPrevItemInTabFocusChain: startItem:");
    FUN_00229d3c(aQStack_30,uVar9);
    ::operator<<(aQStack_28,aQStack_30,this_00);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  lVar8 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar8 + 0x10);
  if (cVar2 != '\0') {
    lVar8 = FUN_002c3f80();
    uStack_8 = *(undefined8 *)(lVar8 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar9 = FUN_00229d88(aQStack_38,"QQuickItemPrivate::nextPrevItemInTabFocusChain: firstFromItem:"
                        );
    FUN_00229d3c(aQStack_30,uVar9);
    ::operator<<(aQStack_28,aQStack_30,pQVar15);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  pQVar15 = param_1;
  do {
    lVar8 = FUN_002c3f80();
    cVar2 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar2 != '\0') {
      lVar8 = FUN_002c3f80();
      uStack_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar9 = FUN_00229d88(aQStack_38,"QQuickItemPrivate::nextPrevItemInTabFocusChain: current:");
      FUN_00229d3c(aQStack_30,uVar9);
      ::operator<<(aQStack_28,aQStack_30,pQVar15);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
    lVar8 = FUN_002c3f80();
    cVar2 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar2 != '\0') {
      lVar8 = FUN_002c3f80();
      uStack_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar9 = FUN_00229d88(aQStack_38,"QQuickItemPrivate::nextPrevItemInTabFocusChain: from:");
      FUN_00229d3c(aQStack_30,uVar9);
      ::operator<<(aQStack_28,aQStack_30,local_40);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
    QQuickItem::childItems();
    cVar2 = FUN_00229cac(&local_20);
    if ((cVar2 == '\0') && (cVar2 = QQuickItem::isEnabled(pQVar15), cVar2 != '\0')) {
      bVar5 = QQuickItem::isVisible(pQVar15);
    }
    else {
      bVar5 = 0;
    }
    FUN_002be904(&local_20);
    if (bVar5 == 0) {
      pQVar14 = (QQuickItem *)0x0;
      pQVar13 = (QQuickItem *)0x0;
    }
    else {
      pQVar13 = (QQuickItem *)nextTabChildItem(pQVar15,0);
      if (pQVar13 == (QQuickItem *)0x0) {
        pQVar14 = (QQuickItem *)0x0;
        bVar5 = 0;
      }
      else {
        pQVar14 = (QQuickItem *)prevTabChildItem(pQVar15,-1);
      }
    }
    bVar1 = *(byte *)(*(long *)(pQVar15 + 8) + 0xa4) >> 4;
    if ((bVar1 & 1 & (bVar5 ^ 1)) != 0) {
      return pQVar15;
    }
    bVar4 = 0;
    if ((bVar5 == 0) ||
       (pQVar12 = (QQuickItem *)QQuickItem::parentItem(pQVar15), local_40 != pQVar12)) {
      if ((bVar5 == 0 || !param_2) || (local_40 == pQVar14)) {
        if ((bVar5 & !param_2) == 0) {
          if ((bVar1 & 1) == 0) goto LAB_002b6330;
LAB_002b6398:
          if (bVar5 == 0) {
            pQVar12 = pQVar15;
LAB_002b63c4:
            bVar4 = 0;
            pQVar13 = pQVar12;
          }
          else if (!param_2) goto LAB_002b623c;
        }
        else if (local_40 == pQVar13) {
          if ((bVar1 & 1) != 0) goto LAB_002b623c;
LAB_002b6330:
          pQVar12 = (QQuickItem *)QQuickItem::parentItem(pQVar15);
          if (pQVar12 == (QQuickItem *)0x0) goto LAB_002b6398;
          pQVar13 = pQVar12;
          if (param_2) {
            bVar4 = 1;
          }
          else {
            pQVar14 = (QQuickItem *)nextTabChildItem(pQVar12,0);
            if (pQVar14 == (QQuickItem *)0x0) goto LAB_002b63c4;
            if (pQVar15 == pQVar14) {
              cVar2 = QQuickItem::isFocusScope(pQVar12);
              bVar4 = 0;
              if (cVar2 != '\0') {
                cVar2 = QQuickItem::activeFocusOnTab(pQVar12);
                bVar4 = 0;
                if (cVar2 != '\0') {
                  bVar4 = QQuickItem::hasActiveFocus(pQVar12);
                }
              }
            }
            else {
              bVar4 = bVar3;
            }
          }
        }
        else {
          QQuickItem::childItems();
          iVar7 = FUN_002be474(&local_20,&local_40,0);
          FUN_002be904(&local_20);
          pQVar13 = (QQuickItem *)prevTabChildItem(pQVar15,iVar7 + -1);
          QQuickItem::childItems();
          bVar5 = FUN_00229cac(&local_20);
          FUN_002be904(&local_20);
          bVar4 = bVar5 ^ 1;
        }
      }
      else {
        QQuickItem::childItems();
        iVar7 = FUN_002be474(&local_20,&local_40,0);
        FUN_002be904(&local_20);
        pQVar13 = (QQuickItem *)nextTabChildItem(pQVar15,iVar7 + 1);
      }
    }
    else if (!param_2) {
LAB_002b623c:
      QQuickItem::childItems();
      bVar5 = FUN_00229cac(&local_20);
      FUN_002be904(&local_20);
      pQVar13 = pQVar14;
      bVar4 = bVar5 ^ 1;
    }
    local_40 = pQVar15;
    if ((this_00 == pQVar13) && (local_48 == pQVar15)) {
      if (param_1 != pQVar10) {
        lVar8 = FUN_002c3f80();
        cVar2 = FUN_0026c2a4(lVar8 + 0x10);
        if (cVar2 == '\0') {
          return pQVar13;
        }
        lVar8 = FUN_002c3f80();
        uStack_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar9 = FUN_00229d88(aQStack_38,
                             "QQuickItemPrivate::nextPrevItemInTabFocusChain: looped, return ");
        FUN_00229d3c(aQStack_30,uVar9);
        ::operator<<(aQStack_28,aQStack_30,pQVar13);
        QDebug::~QDebug(aQStack_28);
        QDebug::~QDebug(aQStack_30);
        QDebug::~QDebug(aQStack_38);
        return pQVar13;
      }
      lVar8 = FUN_002c3f80();
      cVar2 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar2 == '\0') {
        return param_1;
      }
      lVar8 = FUN_002c3f80();
      uStack_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      FUN_00229d88(aQStack_28,
                   "QQuickItemPrivate::nextPrevItemInTabFocusChain: looped, return contentItem");
      QDebug::~QDebug(aQStack_28);
      return param_1;
    }
    if (local_48 == (QQuickItem *)0x0) {
      if ((*(byte *)(*(long *)(this_00 + 8) + 0xa4) >> 4 & 1) == 0) {
        this_00 = pQVar13;
        local_48 = pQVar15;
      }
      else {
        local_48 = (QQuickItem *)0x0;
        if (this_00 == pQVar13) {
          local_48 = pQVar15;
        }
      }
    }
    if ((((bVar4 == 0) && (cVar2 = QQuickItem::activeFocusOnTab(pQVar13), cVar2 != '\0')) &&
        (cVar2 = QQuickItem::isEnabled(pQVar13), cVar2 != '\0')) &&
       (cVar2 = QQuickItem::isVisible(pQVar13), cVar2 != '\0')) {
      if (iVar6 == 0xff) {
        return pQVar13;
      }
      cVar2 = canAcceptTabFocus(pQVar13);
      if (cVar2 != '\0') {
        return pQVar13;
      }
    }
    pQVar15 = pQVar13;
  } while( true );
}

