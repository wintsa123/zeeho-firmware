// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001b8e2、operator_new、FUN_0001ddb4、FUN_0001d23c、FUN_0001d3b2，使用字符串 "QComboBox"，并访问全局量 LAB_0001b0e4，根据条件分支处理。
// 名称：FUN_0001af30
// 地址：0x1af30
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001af30(QString *param_1,undefined4 param_2)

{
  int iVar1;
  QAccessibleWidget *pQVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 *local_20;
  undefined4 uStack_1c;

  FUN_0001b8e2(&local_20,"QComboBox");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x10);
    FUN_0001ddb4(pQVar2,param_2);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QAbstractSpinBox");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x14);
    FUN_0001d23c(pQVar2,param_2);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QSpinBox");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x14);
    FUN_0001d3b2(pQVar2,param_2);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QDoubleSpinBox");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x14);
    FUN_0001d448(pQVar2,param_2);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QScrollBar");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x14);
    FUN_0001d5cc(pQVar2,param_2);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QAbstractSlider");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x14);
    FUN_0001d586(pQVar2,param_2,0x33);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QSlider");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x14);
    FUN_0001d618(pQVar2,param_2);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QToolButton");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    QMetaObject::cast((QObject *)&QToolButton::staticMetaObject);
    iVar1 = QToolButton::menu();
    if (iVar1 == 0) {
      iVar1 = QAbstractButton::isCheckable();
      if (iVar1 == 0) {
        uVar5 = 0x2b;
      }
      else {
        uVar5 = 0x2c;
      }
    }
    else {
      iVar1 = QToolButton::popupMode();
      if (iVar1 == 0) {
        uVar5 = 0x38;
      }
      else {
        uVar5 = 0x39;
      }
    }
    pQVar2 = operator_new(0x10);
    FUN_0001c018(pQVar2,param_2,uVar5);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QCheckBox");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x10);
    uVar5 = 0x2c;
LAB_0001b0e4:
    FUN_0001bed2(pQVar2,param_2,uVar5);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QRadioButton");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x10);
    uVar5 = 0x2d;
    goto LAB_0001b0e4;
  }
  FUN_0001b8e2(&local_20,"QPushButton");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    QMetaObject::cast((QObject *)&QPushButton::staticMetaObject);
    iVar1 = QPushButton::menu();
    if (iVar1 == 0) {
      iVar1 = QAbstractButton::isCheckable();
      if (iVar1 == 0) {
        uVar5 = 0x2b;
      }
      else {
        uVar5 = 0x2c;
      }
    }
    else {
      uVar5 = 0x39;
    }
    pQVar2 = operator_new(0x10);
    goto LAB_0001b0e4;
  }
  FUN_0001b8e2(&local_20,"QAbstractButton");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x10);
    uVar5 = 0x2b;
    goto LAB_0001b0e4;
  }
  FUN_0001b8e2(&local_20,"QDialog");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    local_20 = &QArrayData::shared_null;
    pQVar2 = operator_new(0x10);
    uVar5 = 0x12;
LAB_0001b1ae:
    QAccessibleWidget::QAccessibleWidget(pQVar2,param_2,uVar5,&local_20);
    FUN_0001b912(&local_20);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QMessageBox");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    local_20 = &QArrayData::shared_null;
    pQVar2 = operator_new(0x10);
    uVar5 = 8;
    goto LAB_0001b1ae;
  }
  FUN_0001b8e2(&local_20,"QMainWindow");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x10);
    FUN_0001f9d2(pQVar2,param_2);
    return pQVar2;
  }
  FUN_0001b8e2(&local_20,"QLabel");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 == 0) {
    FUN_0001b8e2(&local_28,"QLCDNumber");
    iVar1 = QString::operator==(param_1,local_28,uStack_24);
    if (iVar1 == 0) {
      FUN_0001b8e2(&local_20,"QGroupBox");
      iVar1 = QString::operator==(param_1,local_20,uStack_1c);
      if (iVar1 != 0) {
        pQVar2 = operator_new(0x10);
        FUN_0001c230(pQVar2,param_2);
        return pQVar2;
      }
      FUN_0001b8e2(&local_20,"QStatusBar");
      iVar1 = QString::operator==(param_1,local_20,uStack_1c);
      if (iVar1 == 0) {
        FUN_0001b8e2(&local_20,"QProgressBar");
        iVar1 = QString::operator==(param_1,local_20,uStack_1c);
        if (iVar1 != 0) {
          pQVar2 = operator_new(0x18);
          FUN_0001c8c4(pQVar2,param_2);
          return pQVar2;
        }
        FUN_0001b8e2(&local_20,"QToolBar");
        iVar1 = QString::operator==(param_1,local_20,uStack_1c);
        if (iVar1 != 0) {
          QWidget::windowTitle();
          pQVar2 = operator_new(0x10);
          uVar5 = 0x16;
          goto LAB_0001b1ae;
        }
        FUN_0001b8e2(&local_20,"QMenuBar");
        iVar1 = QString::operator==(param_1,local_20,uStack_1c);
        if (iVar1 != 0) {
          pQVar2 = operator_new(0x10);
          FUN_00020fdc(pQVar2,param_2);
          return pQVar2;
        }
        FUN_0001b8e2(&local_20,"QMenu");
        iVar1 = QString::operator==(param_1,local_20,uStack_1c);
        if (iVar1 != 0) {
          pQVar2 = operator_new(0x10);
          FUN_00020f4c(pQVar2,param_2);
          return pQVar2;
        }
        FUN_0001b8e2(&local_20,"QTreeView");
        iVar1 = QString::operator==(param_1,local_20,uStack_1c);
        if (iVar1 != 0) {
          puVar3 = operator_new(0x14);
          FUN_00022110(puVar3,param_2);
          *puVar3 = &PTR_FUN_00024518_1_00037d98;
          *(undefined ***)(puVar3 + 1) = &PTR_LAB_00024538_1_00037e24;
          return (QAccessibleWidget *)(puVar3 + 1);
        }
        FUN_0001b8e2(&local_20,"QTableView");
        iVar1 = QString::operator==(param_1,local_20,uStack_1c);
        if (iVar1 != 0) {
LAB_0001b3e0:
          pvVar4 = operator_new(0x14);
          FUN_00022110(pvVar4,param_2);
          return (QAccessibleWidget *)((int)pvVar4 + 4);
        }
        FUN_0001b8e2(&local_28,"QListView");
        iVar1 = QString::operator==(param_1,local_28,uStack_24);
        if (iVar1 != 0) goto LAB_0001b3e0;
        FUN_0001b8e2(&local_20,"QTabBar");
        iVar1 = QString::operator==(param_1,local_20,uStack_1c);
        if (iVar1 != 0) {
          pQVar2 = operator_new(0x14);
          FUN_0001dd1a(pQVar2,param_2);
          return pQVar2;
        }
        FUN_0001b8e2(&local_20,"QSizeGrip");
        iVar1 = QString::operator==(param_1,local_20,uStack_1c);
        if (iVar1 == 0) {
          FUN_0001b8e2(&local_20,"QSplitter");
          iVar1 = QString::operator==(param_1,local_20,uStack_1c);
          if (iVar1 != 0) {
            local_20 = &QArrayData::shared_null;
            pQVar2 = operator_new(0x10);
            uVar5 = 0x3e;
            goto LAB_0001b1ae;
          }
          FUN_0001b8e2(&local_20,"QSplitterHandle");
          iVar1 = QString::operator==(param_1,local_20,uStack_1c);
          if (iVar1 == 0) {
            FUN_0001b8e2(&local_20,"QTextEdit");
            iVar1 = QString::operator==(param_1,local_20,uStack_1c);
            if (iVar1 != 0) {
              pQVar2 = operator_new(0x18);
              FUN_0001f8dc(pQVar2,param_2);
              return pQVar2;
            }
            FUN_0001b8e2(&local_20,"QPlainTextEdit");
            iVar1 = QString::operator==(param_1,local_20,uStack_1c);
            if (iVar1 != 0) {
              pQVar2 = operator_new(0x18);
              FUN_0001f890(pQVar2,param_2);
              return pQVar2;
            }
            FUN_0001b8e2(&local_20,"QTipLabel");
            iVar1 = QString::operator==(param_1,local_20,uStack_1c);
            if (iVar1 == 0) {
              FUN_0001b8e2(&local_20,"QFrame");
              iVar1 = QString::operator==(param_1,local_20,uStack_1c);
              if (iVar1 == 0) {
                FUN_0001b8e2(&local_20,"QStackedWidget");
                iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                if (iVar1 != 0) {
                  pQVar2 = operator_new(0x10);
                  FUN_0001f42a(pQVar2,param_2);
                  return pQVar2;
                }
                FUN_0001b8e2(&local_20,"QToolBox");
                iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                if (iVar1 != 0) {
                  pQVar2 = operator_new(0x10);
                  FUN_0001f54c(pQVar2,param_2);
                  return pQVar2;
                }
                FUN_0001b8e2(&local_20,"QDialogButtonBox");
                iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                if (iVar1 != 0) {
                  pQVar2 = operator_new(0x10);
                  FUN_0001f592(pQVar2,param_2);
                  return pQVar2;
                }
                FUN_0001b8e2(&local_20,"QDial");
                iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                if (iVar1 != 0) {
                  pQVar2 = operator_new(0x14);
                  FUN_0001d70e(pQVar2,param_2);
                  return pQVar2;
                }
                FUN_0001b8e2(&local_20,"QRubberBand");
                iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                if (iVar1 == 0) {
                  FUN_0001b8e2(&local_20,"QTextBrowser");
                  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                  if (iVar1 != 0) {
                    pQVar2 = operator_new(0x18);
                    FUN_0001f928(pQVar2,param_2);
                    return pQVar2;
                  }
                  FUN_0001b8e2(&local_20,"QAbstractScrollArea");
                  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                  if (iVar1 != 0) {
                    pQVar2 = operator_new(0x10);
                    FUN_0001ddf4(pQVar2,param_2);
                    return pQVar2;
                  }
                  FUN_0001b8e2(&local_20,"QScrollArea");
                  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                  if (iVar1 != 0) {
                    pQVar2 = operator_new(0x10);
                    FUN_0001de34(pQVar2,param_2);
                    return pQVar2;
                  }
                  FUN_0001b8e2(&local_20,"QCalendarWidget");
                  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                  if (iVar1 != 0) {
                    pQVar2 = operator_new(0x10);
                    FUN_0001f5d0(pQVar2,param_2);
                    return pQVar2;
                  }
                  FUN_0001b8e2(&local_20,"QDockWidget");
                  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                  if (iVar1 != 0) {
                    pQVar2 = operator_new(0x10);
                    FUN_0001f62a(pQVar2,param_2);
                    return pQVar2;
                  }
                  FUN_0001b8e2(&local_20,"QDesktopScreenWidget");
                  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                  if (iVar1 == 0) {
                    FUN_0001b8e2(&local_20,"QWidget");
                    iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                    if (iVar1 != 0) {
                      local_20 = &QArrayData::shared_null;
                      pQVar2 = operator_new(0x10);
                      uVar5 = 10;
                      goto LAB_0001b1ae;
                    }
                    FUN_0001b8e2(&local_20,"QWindowContainer");
                    iVar1 = QString::operator==(param_1,local_20,uStack_1c);
                    if (iVar1 != 0) {
                      pQVar2 = operator_new(0x10);
                      FUN_0001c9c6(pQVar2,param_2);
                      return pQVar2;
                    }
                  }
                  return (QAccessibleWidget *)0x0;
                }
              }
              local_20 = &QArrayData::shared_null;
              pQVar2 = operator_new(0x10);
              uVar5 = 0x13;
              goto LAB_0001b1ae;
            }
            pQVar2 = operator_new(0x14);
            uVar5 = 0xd;
            goto LAB_0001b280;
          }
        }
        local_20 = &QArrayData::shared_null;
        pQVar2 = operator_new(0x10);
        uVar5 = 4;
        goto LAB_0001b1ae;
      }
    }
  }
  pQVar2 = operator_new(0x14);
  uVar5 = 0x29;
LAB_0001b280:
  FUN_0001c1ec(pQVar2,param_2,uVar5);
  return pQVar2;
}
