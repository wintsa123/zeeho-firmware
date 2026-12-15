// 功能：QApplicationPrivate：设置 FocusWidget。
// 名称：setFocusWidget
// 地址：0x41871246
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::setFocusWidget(QWidget*, Qt::FocusReason) */

void QApplicationPrivate::setFocusWidget(QWidget *param_1,int param_2)

{
  QObject *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QWidget *pQVar4;
  QObject *pQVar5;
  undefined1 auStack_38 [8];
  QEvent aQStack_30 [16];

  if (param_1 != (QWidget *)0x0) {
    pQVar4 = (QWidget *)QWidget::window(param_1);
    iVar2 = QWidget::graphicsProxyWidget(pQVar4);
    if (iVar2 != 0) {
      return;
    }
  }
  hidden_focus_widget = (QWidget *)0x0;
  if (focus_widget == param_1) {
    hidden_focus_widget = (QWidget *)0x0;
    return;
  }
  if (param_1 != (QWidget *)0x0) {
    iVar2 = FUN_418739be(param_1,0x10);
    if (iVar2 != 0) {
      hidden_focus_widget = param_1;
      return;
    }
    if (param_2 - 1U < 2) {
      if (DAT_41a3a4ec == '\0') goto LAB_418712b4;
    }
    else if (param_2 != 5) goto LAB_418712b4;
    uVar3 = QWidget::window(param_1);
    QWidget::setAttribute(uVar3,0x4d,1);
  }
LAB_418712b4:
  pQVar1 = (QObject *)focus_widget;
  focus_widget = param_1;
  if (param_1 != (QWidget *)0x0) {
    QWidgetPrivate::setFocus_sys(*(QWidgetPrivate **)(param_1 + 4));
  }
  if (param_2 != 8) {
    if (pQVar1 != (QObject *)0x0) {
      QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_30,9,param_2);
      FUN_41873a02(auStack_38,pQVar1);
      QCoreApplication::sendEvent(pQVar1,aQStack_30);
      pQVar4 = (QWidget *)FUN_4186e0fe(auStack_38);
      if (pQVar4 != (QWidget *)0x0) {
        pQVar5 = (QObject *)QWidget::style(pQVar4);
        QCoreApplication::sendEvent(pQVar5,aQStack_30);
      }
      FUN_4186e0e4(auStack_38);
      QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_30);
    }
    if ((param_1 != (QWidget *)0x0) && (param_1 == focus_widget)) {
      QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_30,8,param_2);
      FUN_41873a02(auStack_38,param_1);
      QCoreApplication::sendEvent((QObject *)param_1,aQStack_30);
      pQVar4 = (QWidget *)FUN_4186e0fe(auStack_38);
      if (pQVar4 != (QWidget *)0x0) {
        pQVar5 = (QObject *)QWidget::style(pQVar4);
        QCoreApplication::sendEvent(pQVar5,aQStack_30);
      }
      FUN_4186e0e4(auStack_38);
      QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_30);
    }
    QApplication::focusChanged(QCoreApplication::self,(QWidget *)pQVar1,focus_widget);
  }
  return;
}
