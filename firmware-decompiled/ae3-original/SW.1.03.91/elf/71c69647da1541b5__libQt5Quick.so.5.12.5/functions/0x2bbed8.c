// 功能：功能未能确认；可见对 QQmlMetaObject::canConvert、QQuickItem::window 的调用。
// rea decompile_all
// name: QQuickItemPrivate::data_append
// address: 0x2bbed8
// body: available
// range: 0x2bbed8-0x2bc287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::data_append(QQmlListProperty<QObject>*, QObject*) */

void QQuickItemPrivate::data_append(QQmlListProperty *param_1,QObject *param_2)

{
  QWindow *pQVar1;
  char cVar2;
  QQuickItem *this;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  QQuickItem *this_00;
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_2 == (QObject *)0x0) {
    return;
  }
  this_00 = *(QQuickItem **)param_1;
  this = (QQuickItem *)FUN_002be390(param_2);
  if (this == (QQuickItem *)0x0) {
    lVar3 = (**(code **)(*(long *)param_2 + 8))(param_2,"QGraphicsItem");
    if (lVar3 == 0) {
      FUN_002be1e0((QQmlMetaObject *)&local_20,param_2);
      local_28 = 0x443412;
      cVar2 = QQmlMetaObject::canConvert((QQmlMetaObject *)&local_20,(QQmlMetaObject *)&local_28);
      if (cVar2 == '\0') {
        FUN_002be1e0((QQmlMetaObject *)&local_20,param_2);
        local_28 = 0x43103a;
        cVar2 = QQmlMetaObject::canConvert((QQmlMetaObject *)&local_20,(QQmlMetaObject *)&local_28);
        pQVar1 = (QWindow *)param_2;
        if (cVar2 == '\0') {
          pQVar1 = (QWindow *)0x0;
        }
        lVar3 = QQuickItem::window(this_00);
        while (lVar3 == 0 && this_00 != (QQuickItem *)0x0) {
          lVar3 = QQuickItem::parentItem(this_00);
          if (lVar3 == 0) {
            if (pQVar1 == (QWindow *)0x0) goto LAB_002bc1ac;
            goto LAB_002bc05c;
          }
          this_00 = (QQuickItem *)QQuickItem::parentItem(this_00);
          lVar3 = QQuickItem::window(this_00);
        }
        if (pQVar1 != (QWindow *)0x0) {
          if (lVar3 == 0) {
LAB_002bc05c:
            QObject::connect((QQmlMetaObject *)&local_20,this_00,"2windowChanged(QQuickWindow*)",
                             pQVar1,"1setTransientParent_helper(QQuickWindow*)",0);
            QMetaObject::Connection::~Connection((QQmlMetaObject *)&local_20);
          }
          else {
            lVar5 = FUN_002c4080();
            cVar2 = FUN_0026c2a4(lVar5 + 0x10);
            if (cVar2 != '\0') {
              lVar5 = FUN_002c4080();
              local_8 = *(char **)(lVar5 + 8);
              local_20 = 2;
              uStack_18 = 0;
              local_10 = 0;
              QMessageLogger::debug();
              ::operator<<(aQStack_30,(QQmlMetaObject *)&local_28,pQVar1);
              uVar4 = FUN_00229d88(aQStack_30,"is transient for");
              FUN_00229d3c(aQStack_38,uVar4);
              ::operator<<(aQStack_40,aQStack_38,lVar3);
              QDebug::~QDebug(aQStack_40);
              QDebug::~QDebug(aQStack_38);
              QDebug::~QDebug(aQStack_30);
              QDebug::~QDebug((QDebug *)&local_28);
            }
            QWindow::setTransientParent(pQVar1);
          }
        }
LAB_002bc1ac:
        QObject::setParent(param_2);
      }
      else {
        if (this_00 != *(QQuickItem **)(*(long *)(param_2 + 8) + 0x10)) {
          lVar3 = FUN_002afed4();
          cVar2 = FUN_0026c2a4(lVar3 + 0x10);
          if (cVar2 != '\0') {
            lVar3 = FUN_002afed4();
            local_8 = *(char **)(lVar3 + 8);
            local_20 = 2;
            uStack_18 = 0;
            local_10 = 0;
            QMessageLogger::debug();
            uVar4 = FUN_00229d88((QQmlMetaObject *)&local_28,"reparenting handler");
            FUN_00229d3c(aQStack_30,uVar4);
            ::operator<<(aQStack_38,aQStack_30,param_2);
            uVar4 = FUN_00229d88(aQStack_38,":");
            FUN_00229d3c(aQStack_40,uVar4);
            ::operator<<(aQStack_48,aQStack_40,*(undefined8 *)(*(long *)(param_2 + 8) + 0x10));
            uVar4 = FUN_00229d88(aQStack_48,"->");
            FUN_00229d3c(aQStack_50,uVar4);
            ::operator<<(aQStack_58,aQStack_50,this_00);
            QDebug::~QDebug(aQStack_58);
            QDebug::~QDebug(aQStack_50);
            QDebug::~QDebug(aQStack_48);
            QDebug::~QDebug(aQStack_40);
            QDebug::~QDebug(aQStack_38);
            QDebug::~QDebug(aQStack_30);
            QDebug::~QDebug((QDebug *)&local_28);
          }
          QObject::setParent(param_2);
        }
        (**(code **)(**(long **)(this_00 + 8) + 0x10))(*(long **)(this_00 + 8),param_2);
      }
    }
    else {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      (*(code *)**(undefined8 **)param_2)(param_2);
      uVar4 = QMetaObject::className();
      QMessageLogger::warning
                ((char *)&local_20,"Cannot add a QtQuick 1.0 item (%s) into a QtQuick 2.0 scene!",
                 uVar4);
    }
    resources_append(param_1,param_2);
  }
  else {
    QQuickItem::setParentItem(this,this_00);
  }
  return;
}

