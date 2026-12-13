// 功能：功能未能确认；可见对 QQuickItem::window、QWindow::transientParent 的调用。
// rea decompile_all
// name: QQuickWindowQmlImpl::componentComplete
// address: 0x340970
// body: available
// range: 0x340970-0x340cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowQmlImpl::componentComplete() */

void __thiscall QQuickWindowQmlImpl::componentComplete(QQuickWindowQmlImpl *this)

{
  char cVar1;
  int iVar2;
  QQuickItem *this_00;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  code **this_01;
  long lVar8;
  QDebug aQStack_78 [8];
  long local_70;
  long local_68;
  QDebug aQStack_60 [8];
  long local_58;
  code *local_50;
  undefined8 uStack_48;
  code *local_40;
  undefined8 local_38;
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar8 = *(long *)(this + 8);
  *(undefined1 *)(lVar8 + 0x2b8) = 1;
  this_00 = (QQuickItem *)FUN_002be390(*(undefined8 *)(lVar8 + 0x10));
  if ((this_00 == (QQuickItem *)0x0) || (lVar3 = QQuickItem::window(this_00), lVar3 != 0)) {
    lVar8 = QWindow::transientParent();
    if (lVar8 != 0) {
      QWindow::transientParent();
      cVar1 = QWindow::isVisible();
      if (cVar1 == '\0') {
        uVar6 = QWindow::transientParent();
        local_18 = 0;
        this_01 = &local_40;
        local_30 = QWindow::visibleChanged;
        uStack_28 = 0;
        local_20 = setWindowVisibility;
        puVar7 = operator_new(0x20);
        *puVar7 = 1;
        *(undefined1 **)(puVar7 + 2) = &LAB_00341650;
        *(code **)(puVar7 + 4) = local_20;
        *(undefined8 *)(puVar7 + 6) = local_18;
        QObject::connectImpl
                  (this_01,uVar6,&local_30,this,&local_20,puVar7,2,&DAT_003efb1c,
                   &QWindow::staticMetaObject);
        goto LAB_00340c14;
      }
    }
    setWindowVisibility(this);
  }
  else {
    lVar3 = FUN_002c4080();
    this_01 = &local_20;
    if (*(char *)(lVar3 + 0x10) != '\0') {
      lVar3 = FUN_002c4080();
      uStack_8 = *(undefined8 *)(lVar3 + 8);
      local_20 = (code *)0x2;
      local_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      puVar4 = (undefined8 *)FUN_00229d88(aQStack_78,"window");
      QWindow::title();
      QDebug::putString((QChar *)puVar4,local_70 + *(long *)(local_70 + 0x10));
      if (((QTextStream *)*puVar4)[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<((QTextStream *)*puVar4,' ');
      }
      plVar5 = (long *)FUN_00229d88(puVar4,"has invisible Item parent");
      local_68 = *plVar5;
      *(int *)(local_68 + 0x18) = *(int *)(local_68 + 0x18) + 1;
      ::operator<<(aQStack_60,(QDebug *)&local_68,this_00);
      plVar5 = (long *)FUN_00229d88(aQStack_60,"transientParent");
      local_58 = *plVar5;
      *(int *)(local_58 + 0x18) = *(int *)(local_58 + 0x18) + 1;
      uVar6 = QWindow::transientParent();
      ::operator<<((QDebug *)&local_50,(QDebug *)&local_58,uVar6);
      plVar5 = (long *)FUN_00229d88((QDebug *)&local_50,"declared visibility");
      local_40 = (code *)*plVar5;
      *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
      qt_QMetaEnum_debugOperator
                ((QDebug *)&local_40,*(int *)(lVar8 + 700),(QMetaObject *)&QWindow::staticMetaObject
                 ,"Visibility");
      FUN_00229d88((QDebug *)&local_30,"; delaying show");
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug((QDebug *)&local_40);
      QDebug::~QDebug((QDebug *)&local_50);
      QDebug::~QDebug((QDebug *)&local_58);
      QDebug::~QDebug(aQStack_60);
      QDebug::~QDebug((QDebug *)&local_68);
      FUN_0021a56c(&local_70);
      QDebug::~QDebug(aQStack_78);
    }
    local_50 = QQuickItem::windowChanged;
    uStack_48 = 0;
    local_38 = 0;
    local_40 = setWindowVisibility;
    if (((DAT_00451340 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00451340), iVar2 != 0)) {
      DAT_00451348 = FUN_0034174c();
      __cxa_guard_release(&DAT_00451340);
    }
    puVar7 = operator_new(0x20);
    *puVar7 = 1;
    *(undefined1 **)(puVar7 + 2) = &LAB_00341650;
    *(code **)(puVar7 + 4) = local_40;
    *(undefined8 *)(puVar7 + 6) = local_38;
    QObject::connectImpl
              (this_01,this_00,(QDebug *)&local_50,this,(QDebug *)&local_40,puVar7,2,&DAT_00451348,
               QQuickItem::staticMetaObject);
LAB_00340c14:
    QMetaObject::Connection::~Connection(this_01);
  }
  return;
}

