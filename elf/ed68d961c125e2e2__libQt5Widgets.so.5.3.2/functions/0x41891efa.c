// 功能：QApplicationPrivate：关闭 Popup。
// 名称：closePopup
// 地址：0x41891efa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::closePopup(QWidget*) */

void __thiscall QApplicationPrivate::closePopup(QApplicationPrivate *this,QWidget *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  QWidget *pQVar4;
  QObject *pQVar5;
  QWidget *this_00;
  QWidget *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (popupWidgets != (int *)0x0) {
    local_24 = param_1;
    FUN_4188adcc(popupWidgets,&local_24);
    piVar1 = popupWidgets;
    if (local_24 == DAT_41a3a5cc) {
      DAT_41a3a5cc = (QWidget *)0x0;
      DAT_41a3a5d0 = 0;
    }
    if (*(int *)(*popupWidgets + 0xc) == *(int *)(*popupWidgets + 8)) {
      FUN_41873d92();
      operator_delete(piVar1);
      popupWidgets = (int *)0x0;
      if (DAT_41a3a594 != '\0') {
        DAT_41a3a594 = '\0';
        local_20 = QGuiApplicationPrivate::mousePressX;
        uStack_1c = QGuiApplicationPrivate::mousePressY;
        iVar3 = QRect::contains((QPoint *)(*(int *)(local_24 + 0x14) + 0x10),SUB41(&local_20,0));
        if ((iVar3 == 0) && (iVar3 = QWidget::testAttribute_helper(local_24,0x36), iVar3 == 0)) {
          DAT_41a3a5d4 = 1;
        }
        else {
          DAT_41a3a5d4 = 0;
        }
        pQVar4 = local_24;
        iVar3 = QWidget::mouseGrabber();
        if (iVar3 == 0) {
          uVar2 = qt_widget_private(pQVar4);
        }
        else {
          pQVar4 = (QWidget *)QWidget::mouseGrabber();
          uVar2 = qt_widget_private(pQVar4);
        }
        QWidgetPrivate::stealMouseGrab((bool)uVar2);
        FUN_4189152e(local_24);
      }
      if ((active_window != (QWidget *)0x0) &&
         (pQVar4 = (QWidget *)QWidget::focusWidget(active_window), pQVar4 != (QWidget *)0x0)) {
        pQVar5 = (QObject *)QApplication::focusWidget();
        if (pQVar5 == (QObject *)pQVar4) {
          QFocusEvent::QFocusEvent((QFocusEvent *)&local_20,8,4);
          QCoreApplication::sendEvent(pQVar5,(QEvent *)&local_20);
          QFocusEvent::~QFocusEvent((QFocusEvent *)&local_20);
        }
        else {
          QWidget::setFocus(pQVar4,4);
        }
      }
    }
    else {
      FUN_418744e2(popupWidgets);
      iVar3 = *piVar1;
      this_00 = *(QWidget **)(iVar3 + *(int *)(iVar3 + 0xc) * 4 + 0xc);
      pQVar4 = (QWidget *)QWidget::focusWidget(this_00);
      if (pQVar4 != (QWidget *)0x0) {
        QWidget::setFocus(pQVar4,4);
      }
      if (*(int *)(*popupWidgets + 0xc) - *(int *)(*popupWidgets + 8) == 1) {
        FUN_41891556(this_00);
      }
    }
  }
  return;
}
