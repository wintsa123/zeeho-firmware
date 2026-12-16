// 功能：QApplication：设置 ActiveWindow。
// 名称：setActiveWindow
// 地址：0x41871374
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setActiveWindow(QWidget*) */

void QApplication::setActiveWindow(QWidget *param_1)

{
  QWidget *pQVar1;
  QWidget *pQVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  QObject *pQVar7;
  undefined4 *local_58;
  undefined4 *puStack_54;
  QEvent aQStack_50 [12];
  QEvent aQStack_44 [12];
  QWidget *local_38 [5];

  pQVar2 = (QWidget *)0x0;
  if (param_1 != (QWidget *)0x0) {
    pQVar2 = (QWidget *)QWidget::window(param_1);
  }
  if (QApplicationPrivate::active_window == pQVar2) {
    return;
  }
  if ((pQVar2 != (QWidget *)0x0) && (iVar3 = QWidget::graphicsProxyWidget(pQVar2), iVar3 != 0)) {
    return;
  }
  local_58 = &QListData::shared_null;
  puStack_54 = &QListData::shared_null;
  if (QApplicationPrivate::active_window != (QWidget *)0x0) {
    piVar4 = (int *)style();
    iVar6 = 0;
    iVar3 = (**(code **)(*piVar4 + 0x78))(piVar4,0x17,0,QApplicationPrivate::active_window,0);
    if (iVar3 == 0) {
      FUN_41874142(&puStack_54,&QApplicationPrivate::active_window);
    }
    else {
      topLevelWidgets();
      for (; iVar3 = FUN_41873a28(aQStack_44), iVar6 < iVar3; iVar6 = iVar6 + 1) {
        puVar5 = (undefined4 *)FUN_41873a32(aQStack_44,iVar6);
        local_38[0] = (QWidget *)*puVar5;
        iVar3 = QWidget::isVisible(local_38[0]);
        if ((iVar3 != 0) && (iVar3 = QWidget::isActiveWindow(local_38[0]), iVar3 != 0)) {
          FUN_41874142(&puStack_54,local_38);
        }
      }
      FUN_41873d92(aQStack_44);
    }
  }
  if (QApplicationPrivate::focus_widget != (QObject *)0x0) {
    iVar3 = FUN_418739be(QApplicationPrivate::focus_widget,0xe);
    if (iVar3 != 0) {
      QGuiApplication::inputMethod();
      QInputMethod::commit();
    }
    QFocusEvent::QFocusEvent((QFocusEvent *)local_38,0x17,3);
    QCoreApplication::sendEvent(QApplicationPrivate::focus_widget,(QEvent *)local_38);
    QFocusEvent::~QFocusEvent((QFocusEvent *)local_38);
  }
  QApplicationPrivate::active_window = pQVar2;
  if (pQVar2 != (QWidget *)0x0) {
    piVar4 = (int *)style();
    iVar6 = 0;
    iVar3 = (**(code **)(*piVar4 + 0x78))(piVar4,0x17,0,QApplicationPrivate::active_window,0);
    if (iVar3 == 0) {
      FUN_41874142(&local_58,&QApplicationPrivate::active_window);
    }
    else {
      topLevelWidgets();
      for (; iVar3 = FUN_41873a28(aQStack_44), iVar6 < iVar3; iVar6 = iVar6 + 1) {
        puVar5 = (undefined4 *)FUN_41873a32(aQStack_44,iVar6);
        local_38[0] = (QWidget *)*puVar5;
        iVar3 = QWidget::isVisible(local_38[0]);
        if ((iVar3 != 0) && (iVar3 = QWidget::isActiveWindow(local_38[0]), iVar3 != 0)) {
          FUN_41874142(&local_58,local_38);
        }
      }
      FUN_41873d92(aQStack_44);
    }
  }
  QEvent::QEvent(aQStack_50,99);
  QEvent::QEvent(aQStack_44,0x18);
  QEvent::QEvent((QEvent *)local_38,0x19);
  for (iVar3 = 0; iVar6 = FUN_41873a28(&local_58), iVar3 < iVar6; iVar3 = iVar3 + 1) {
    puVar5 = (undefined4 *)FUN_41873a32(&local_58,iVar3);
    pQVar7 = (QObject *)*puVar5;
    QCoreApplication::sendSpontaneousEvent(pQVar7,aQStack_44);
    QCoreApplication::sendSpontaneousEvent(pQVar7,aQStack_50);
  }
  for (iVar3 = 0; iVar6 = FUN_41873a28(&puStack_54), iVar3 < iVar6; iVar3 = iVar3 + 1) {
    puVar5 = (undefined4 *)FUN_41873a32(&puStack_54,iVar3);
    pQVar7 = (QObject *)*puVar5;
    QCoreApplication::sendSpontaneousEvent(pQVar7,(QEvent *)local_38);
    QCoreApplication::sendSpontaneousEvent(pQVar7,aQStack_50);
  }
  if (QApplicationPrivate::popupWidgets != 0) goto LAB_418715a8;
  if (QApplicationPrivate::active_window == (QWidget *)0x0) {
    if (QApplicationPrivate::focus_widget == (QObject *)0x0) goto LAB_418715a8;
LAB_41871562:
    pQVar2 = (QWidget *)0x0;
LAB_41871566:
    QApplicationPrivate::setFocusWidget(pQVar2,3);
  }
  else {
    pQVar2 = (QWidget *)QWidget::focusWidget(QApplicationPrivate::active_window);
    if ((pQVar2 == (QWidget *)0x0) || (iVar3 = QWidget::isVisible(pQVar2), iVar3 == 0)) {
      pQVar2 = (QWidget *)
               QApplicationPrivate::focusNextPrevChild_helper
                         (QApplicationPrivate::active_window,true,(bool *)0x0);
      pQVar1 = (QWidget *)QApplicationPrivate::focus_widget;
      if (pQVar2 == (QWidget *)0x0) {
        if ((QApplicationPrivate::focus_widget != (QObject *)0x0) ||
           (iVar3 = QWidget::focusPolicy(QApplicationPrivate::active_window), iVar3 == 0)) {
          iVar3 = QWidget::isAncestorOf(QApplicationPrivate::active_window,pQVar1);
          if (iVar3 != 0) goto LAB_418715a8;
          goto LAB_41871562;
        }
        pQVar2 = QApplicationPrivate::active_window;
        goto LAB_41871566;
      }
    }
    QWidget::setFocus(pQVar2,3);
  }
LAB_418715a8:
  QEvent::~QEvent((QEvent *)local_38);
  QEvent::~QEvent(aQStack_44);
  QEvent::~QEvent(aQStack_50);
  FUN_41873d92(&puStack_54);
  FUN_41873d92(&local_58);
  return;
}
