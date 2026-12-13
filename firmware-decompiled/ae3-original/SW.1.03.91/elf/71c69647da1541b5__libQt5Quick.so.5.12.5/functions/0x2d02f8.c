// 功能：功能未能确认；可见对 QQuickWindow::contentItem、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_002d02f8
// address: 0x2d02f8
// body: available
// range: 0x2d02f8-0x2d05af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002d02f8(undefined8 param_1,undefined8 param_2)

{
  QQuickItem *this;
  QQuickItem *this_00;
  long lVar1;
  QWindow *pQVar2;
  long *plVar3;
  undefined8 uVar4;
  QObject *pQVar5;
  QQuickWindow *this_01;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this = (QQuickItem *)FUN_002be390(param_2);
  if (this == (QQuickItem *)0x0) {
    this_01 = (QQuickWindow *)FUN_002d6ad8(param_2);
    if (this_01 == (QQuickWindow *)0x0) {
      lVar1 = FUN_002be390(param_1);
      if (lVar1 == 0) {
        return 1;
      }
      return 2;
    }
    pQVar2 = (QWindow *)FUN_002d6ad8();
    if (pQVar2 == (QWindow *)0x0) {
      this_00 = (QQuickItem *)FUN_002be390(param_1);
      if (this_00 == (QQuickItem *)0x0) {
        pQVar5 = (QObject *)FUN_002a9d40(param_1);
        if (pQVar5 == (QObject *)0x0) {
          return 1;
        }
        lVar1 = QQuickWindow::contentItem(this_01);
        (**(code **)(**(long **)(lVar1 + 8) + 0x10))(*(long **)(lVar1 + 8),pQVar5);
        QQuickWindow::contentItem(this_01);
        goto LAB_002d045c;
      }
      this = (QQuickItem *)QQuickWindow::contentItem(this_01);
      goto LAB_002d0334;
    }
    lVar1 = FUN_002c4080();
    if (*(char *)(lVar1 + 0x10) != '\0') {
      lVar1 = FUN_002c4080();
      uStack_8 = *(undefined8 *)(lVar1 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      operator<<(aQStack_38,aQStack_40,pQVar2);
      plVar3 = (long *)FUN_00229d88(aQStack_38,"is transient for");
      local_30 = *plVar3;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      operator<<(aQStack_28,(QDebug *)&local_30,this_01);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_40);
    }
  }
  else {
    this_00 = (QQuickItem *)FUN_002be390(param_1);
    if (this_00 != (QQuickItem *)0x0) {
LAB_002d0334:
      QQuickItem::setParentItem(this_00,this);
      return 0;
    }
    lVar1 = QQuickItem::window(this);
    if (lVar1 == 0) {
      pQVar5 = (QObject *)FUN_002a9d40(param_1);
      if (pQVar5 == (QObject *)0x0) {
        return 1;
      }
      (**(code **)(**(long **)(this + 8) + 0x10))(*(long **)(this + 8),pQVar5);
LAB_002d045c:
      QObject::setParent(pQVar5);
      return 0;
    }
    pQVar2 = (QWindow *)FUN_002d6ad8(param_1);
    if (pQVar2 == (QWindow *)0x0) {
      return 1;
    }
    lVar1 = FUN_002c4080();
    if (*(char *)(lVar1 + 0x10) != '\0') {
      lVar1 = FUN_002c4080();
      uStack_8 = *(undefined8 *)(lVar1 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      operator<<(aQStack_38,aQStack_40,pQVar2);
      plVar3 = (long *)FUN_00229d88(aQStack_38,"is transient for");
      local_30 = *plVar3;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      uVar4 = QQuickItem::window(this);
      operator<<(aQStack_28,(QDebug *)&local_30,uVar4);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_40);
    }
    QQuickItem::window(this);
  }
  QWindow::setTransientParent(pQVar2);
  return 0;
}

