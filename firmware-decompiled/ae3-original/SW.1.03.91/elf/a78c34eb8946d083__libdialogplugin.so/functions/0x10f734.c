// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0010f734
// address: 0x10f734
// body: available
// range: 0x10f734-0x1101e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f734(QObject *param_1,QObject param_2)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  QQuickWindow *this;
  QQmlComponent *pQVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  QWindow *pQVar11;
  QQuickItem *pQVar12;
  QString *pQVar13;
  code *pcVar14;
  double dVar15;
  double dVar16;
  QDebug aQStack_88 [8];
  QDebug aQStack_80 [8];
  QDebug aQStack_78 [8];
  QDebug aQStack_70 [8];
  QDebug aQStack_68 [8];
  QDebug aQStack_60 [8];
  int local_58;
  int iStack_54;
  QDebug aQStack_50 [8];
  uint local_48;
  QDebug aQStack_40 [8];
  uint local_38;
  undefined1 local_30 [16];
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  param_1[0x18] = param_2;
  if (((param_1[0x4e] != (QObject)0x0) || (param_2 != (QObject)0x0)) &&
     (plVar5 = (long *)(**(code **)(*(long *)param_1 + 0x90))(param_1), plVar5 != (long *)0x0)) {
    if (param_2 == (QObject)0x0) {
      lVar7 = FUN_0010e590();
      cVar3 = FUN_00110524(lVar7 + 0x10);
      if (cVar3 != '\0') {
        lVar7 = FUN_0010e590();
        local_8 = *(char **)(lVar7 + 8);
        local_20 = (code *)0x2;
        local_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar6 = FUN_00110344(aQStack_50,"Hide dialog using helper:");
        FUN_001102a8(aQStack_40,uVar6);
        operator<<((QDebug *)local_30,aQStack_40,plVar5);
        QDebug::~QDebug((QDebug *)local_30);
        QDebug::~QDebug(aQStack_40);
        QDebug::~QDebug(aQStack_50);
      }
      (**(code **)(*plVar5 + 0x78))(plVar5);
      goto LAB_0010f87c;
    }
    (**(code **)(*(long *)param_1 + 0x60))(&local_20,param_1);
    iVar4 = *(int *)(local_20 + 4);
    FUN_0010ba84(&local_20);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    uVar10 = 0x1003;
    if (iVar4 == 0) {
      uVar10 = 3;
    }
    pcVar14 = *(code **)(*plVar5 + 0x70);
    uVar6 = FUN_0010e834(param_1);
    cVar3 = (*pcVar14)(plVar5,uVar10,uVar1,uVar6);
    if (cVar3 != '\0') {
      lVar7 = FUN_0010e590();
      cVar3 = FUN_00110524(lVar7 + 0x10);
      if (cVar3 != '\0') {
        lVar7 = FUN_0010e590();
        local_8 = *(char **)(lVar7 + 8);
        local_20 = (code *)0x2;
        local_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar6 = FUN_00110344(aQStack_50,"Show dialog using helper:");
        FUN_001102a8(aQStack_40,uVar6);
        operator<<((QDebug *)local_30,aQStack_40,plVar5);
        QDebug::~QDebug((QDebug *)local_30);
        QDebug::~QDebug(aQStack_40);
        QDebug::~QDebug(aQStack_50);
      }
      param_1[0x4e] = (QObject)0x1;
      goto LAB_0010f87c;
    }
  }
  lVar7 = FUN_0010e590();
  cVar3 = FUN_00110524(lVar7 + 0x10);
  if (cVar3 != '\0') {
    lVar7 = FUN_0010e590();
    local_8 = *(char **)(lVar7 + 8);
    local_20 = (code *)0x2;
    local_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    FUN_00110344((QDebug *)local_30,"Show/hide dialog using pure QML");
    QDebug::~QDebug((QDebug *)local_30);
  }
  param_1[0x4e] = (QObject)0x0;
  if (*(long *)(param_1 + 0x28) == 0) {
    if (*(long *)(param_1 + 0x20) != 0) {
      if (param_2 != (QObject)0x0) {
        FUN_00118290(param_1);
      }
      if (param_1[0x38] != (QObject)0x0) {
        uVar6 = QQuickItem::window();
        *(undefined8 *)(param_1 + 0x28) = uVar6;
      }
      auVar2._8_8_ = local_30._8_8_;
      auVar2._0_8_ = local_30._0_8_;
      if ((*(long *)(param_1 + 0x28) == 0) && (local_30 = auVar2, param_1[0x38] != (QObject)0x0)) {
        this = operator_new(0x28);
        QQuickWindow::QQuickWindow(this,(QWindow *)0x0);
        QObject::setParent((QObject *)this);
        QWindow::setFlags(this,3);
        *(QQuickWindow **)(param_1 + 0x28) = this;
        pQVar12 = *(QQuickItem **)(param_1 + 0x20);
        QQuickWindow::contentItem();
        QQuickItem::setParentItem(pQVar12);
        dVar15 = (double)QQuickItem::implicitWidth();
        dVar16 = (double)QQuickItem::implicitHeight();
        QObject::property(*(char **)(param_1 + 0x20));
        if ((local_48 & 0x3fffffff) != 0) {
          iVar4 = QVariant::toInt((bool *)aQStack_50);
          if ((int)dVar16 < iVar4) {
            QVariant::toDouble((bool *)aQStack_50);
          }
          QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x20),
                           "2minimumHeightChanged()",param_1,"1minimumHeightChanged()",0);
          QMetaObject::Connection::~Connection((Connection *)&local_20);
        }
        QObject::property(*(char **)(param_1 + 0x20));
        if ((local_38 & 0x3fffffff) != 0) {
          iVar4 = QVariant::toInt((bool *)aQStack_40);
          if ((int)dVar15 < iVar4) {
            QVariant::toInt((bool *)aQStack_40);
          }
          QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x20),
                           "2minimumWidthChanged()",param_1,"1minimumWidthChanged()",0);
          QMetaObject::Connection::~Connection((Connection *)&local_20);
        }
        QWindow::setMinimumSize(*(QSize **)(param_1 + 0x28));
        QObject::connect((Connection *)&local_20,this,"2widthChanged(int)",param_1,
                         "1windowGeometryChanged()",0);
        QMetaObject::Connection::~Connection((Connection *)&local_20);
        QObject::connect((Connection *)&local_20,this,"2heightChanged(int)",param_1,
                         "1windowGeometryChanged()",0);
        QMetaObject::Connection::~Connection((Connection *)&local_20);
        lVar7 = FUN_0010e590();
        cVar3 = FUN_00110524(lVar7 + 0x10);
        if (cVar3 != '\0') {
          lVar7 = FUN_0010e590();
          local_8 = *(char **)(lVar7 + 8);
          local_20 = (code *)0x2;
          local_18 = 0;
          local_10 = 0;
          QMessageLogger::debug();
          uVar6 = FUN_00110344(aQStack_88,"created window");
          FUN_001102a8(aQStack_80,uVar6);
          operator<<(aQStack_78,aQStack_80,this);
          uVar6 = FUN_00110344(aQStack_78,"with min size");
          FUN_001102a8(aQStack_70,uVar6);
          QWindow::minimumSize();
          operator<<(aQStack_68,aQStack_70);
          uVar6 = FUN_00110344(aQStack_68,"geometry");
          FUN_001102a8(aQStack_60,uVar6);
          local_30 = QWindow::geometry();
          operator<<((QDebug *)&local_58,aQStack_60,local_30);
          QDebug::~QDebug((QDebug *)&local_58);
          QDebug::~QDebug(aQStack_60);
          QDebug::~QDebug(aQStack_68);
          QDebug::~QDebug(aQStack_70);
          QDebug::~QDebug(aQStack_78);
          QDebug::~QDebug(aQStack_80);
          QDebug::~QDebug(aQStack_88);
        }
        QVariant::~QVariant((QVariant *)aQStack_40);
        QVariant::~QVariant((QVariant *)aQStack_50);
      }
      if (*(long *)(param_1 + 0x28) == 0) {
        lVar7 = FUN_0010e834(param_1);
        if (lVar7 == 0) {
          local_20 = (code *)0x2;
          local_18 = 0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::warning((char *)&local_20,"cannot set dialog visible: no window");
          return;
        }
        uVar6 = FUN_0010e834(param_1);
        *(undefined8 *)(param_1 + 0x28) = uVar6;
        if (*(long *)(param_1 + 0x30) == 0) {
          if (*(long *)(param_1 + 0x50) == 0) {
            uVar6 = QtQml::qmlEngine(param_1);
            pQVar8 = operator_new(0x10);
            QQmlComponent::QQmlComponent(pQVar8,uVar6,&DAT_0012f7a8,1,param_1);
            *(QQmlComponent **)(param_1 + 0x50) = pQVar8;
          }
          if (*(long *)(param_1 + 0x50) == 0) {
            lVar7 = FUN_0010e590();
            cVar3 = FUN_00110524(lVar7 + 0x10);
            if (cVar3 != '\0') {
              lVar7 = FUN_0010e590();
              local_8 = *(char **)(lVar7 + 8);
              local_20 = (code *)0x2;
              local_18 = 0;
              local_10 = 0;
              QMessageLogger::debug();
              FUN_00110344((QDebug *)local_30,"no window and no decoration");
              QDebug::~QDebug((QDebug *)local_30);
            }
            pQVar12 = *(QQuickItem **)(param_1 + 0x20);
            FUN_0010e834(param_1);
            QQuickWindow::contentItem();
            QQuickItem::setParentItem(pQVar12);
            QQuickItem::setZ(10000.0);
          }
          else {
            cVar3 = QQmlComponent::isLoading();
            if (cVar3 == '\0') {
              FUN_0010f394(param_1);
            }
            else {
              QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x50),
                               "2statusChanged(QQmlComponent::Status)",param_1,"1decorationLoaded()"
                               ,0);
              QMetaObject::Connection::~Connection((Connection *)&local_20);
            }
          }
        }
        if (*(long *)(param_1 + 0x28) == 0) goto LAB_0010fff0;
      }
      goto LAB_0010fdbc;
    }
  }
  else {
LAB_0010fdbc:
    if ((*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x3c) + -1) ||
       (*(int *)(param_1 + 0x48) != *(int *)(param_1 + 0x40) + -1)) {
      if (param_1[0x4c] == (QObject)0x0) {
        lVar7 = FUN_0010e590();
        cVar3 = FUN_00110524(lVar7 + 0x10);
        if (cVar3 != '\0') {
          lVar7 = FUN_0010e590();
          local_8 = *(char **)(lVar7 + 8);
          local_20 = (code *)0x2;
          local_18 = 0;
          local_10 = 0;
          QMessageLogger::debug();
          uVar6 = FUN_00110344(aQStack_50,"size aspiration");
          FUN_001102a8(aQStack_40,uVar6);
          iStack_54 = (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x40)) + 1;
          local_58 = (*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x3c)) + 1;
          operator<<((QDebug *)local_30,aQStack_40,&local_58);
          QDebug::~QDebug((QDebug *)local_30);
          QDebug::~QDebug(aQStack_40);
          QDebug::~QDebug(aQStack_50);
        }
        if (-1 < *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x3c)) {
          QWindow::setWidth((int)*(undefined8 *)(param_1 + 0x28));
        }
        if (-1 < *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x40)) {
          QWindow::setHeight((int)*(undefined8 *)(param_1 + 0x28));
        }
      }
      else {
        lVar7 = FUN_0010e590();
        cVar3 = FUN_00110524(lVar7 + 0x10);
        if (cVar3 != '\0') {
          lVar7 = FUN_0010e590();
          local_8 = *(char **)(lVar7 + 8);
          local_20 = (code *)0x2;
          local_18 = 0;
          local_10 = 0;
          QMessageLogger::debug();
          uVar6 = FUN_00110344(aQStack_50,"geometry aspiration");
          FUN_001102a8(aQStack_40,uVar6);
          operator<<((QDebug *)local_30,aQStack_40,param_1 + 0x3c);
          QDebug::~QDebug((QDebug *)local_30);
          QDebug::~QDebug(aQStack_40);
          QDebug::~QDebug(aQStack_50);
        }
        QWindow::setGeometry(*(QRect **)(param_1 + 0x28));
      }
      QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x28),"2xChanged(int)",
                       param_1,"1setX(int)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x28),"2yChanged(int)",
                       param_1,"1setY(int)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x28),"2widthChanged(int)",
                       param_1,"1setWidth(int)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x28),"2heightChanged(int)"
                       ,param_1,"1setHeight(int)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x20),
                       "2implicitHeightChanged()",param_1,"1implicitHeightChanged()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
    }
    if (param_1[0x4d] == (QObject)0x0) {
      uVar6 = *(undefined8 *)(param_1 + 0x28);
      local_18 = 0;
      local_30._0_8_ = QWindow::visibleChanged;
      local_30._8_8_ = 0;
      local_20 = FUN_0010ee80;
      puVar9 = operator_new(0x20);
      *(undefined1 **)(puVar9 + 2) = &LAB_00110218;
      *(code **)(puVar9 + 4) = local_20;
      *puVar9 = 1;
      *(undefined8 *)(puVar9 + 6) = local_18;
      QObject::connectImpl
                ((Connection *)aQStack_40,uVar6,local_30,param_1,&local_20,puVar9,0,0,
                 &QWindow::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)aQStack_40);
      param_1[0x4d] = (QObject)0x1;
    }
  }
LAB_0010fff0:
  if (*(long *)(param_1 + 0x30) == 0) {
    pQVar11 = *(QWindow **)(param_1 + 0x28);
    if (pQVar11 != (QWindow *)0x0) {
      if (param_2 != (QObject)0x0) {
        FUN_0010e834(param_1);
        QWindow::setTransientParent(pQVar11);
        pQVar13 = *(QString **)(param_1 + 0x28);
        (**(code **)(*(long *)param_1 + 0x60))(aQStack_40,param_1);
        QWindow::setTitle(pQVar13);
        FUN_0010ba84(aQStack_40);
        QWindow::setModality(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
      }
      QWindow::setVisible(SUB81(*(undefined8 *)(param_1 + 0x28),0));
    }
  }
  else {
    FUN_0010e748(param_1);
    QQuickItem::setVisible(SUB81(*(undefined8 *)(param_1 + 0x30),0));
  }
LAB_0010f87c:
  FUN_00118218(param_1);
  return;
}

