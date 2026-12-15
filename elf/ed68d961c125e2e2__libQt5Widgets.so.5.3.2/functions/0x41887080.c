// 功能：QWidget：设置 Focus。
// 名称：setFocus
// 地址：0x41887080
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setFocus(Qt::FocusReason) */

void __thiscall QWidget::setFocus(QWidget *this,uint param_2)

{
  int iVar1;
  QWidget *pQVar2;
  int iVar3;
  QObject *pQVar4;
  int iVar5;
  QWidget *this_00;
  undefined1 auStack_38 [8];
  code *local_30;
  undefined4 local_2c;
  QWidget *pQStack_28;
  undefined4 local_24;

  iVar1 = isEnabled();
  if (iVar1 == 0) {
    return;
  }
  this_00 = this;
  while ((*(int *)(*(int *)(this_00 + 4) + 0x40) != 0 &&
         (pQVar2 = (QWidget *)FUN_4186e0fe(*(int *)(*(int *)(this_00 + 4) + 0x40) + 0x18),
         pQVar2 != (QWidget *)0x0))) {
    this_00 = pQVar2;
  }
  pQVar2 = (QWidget *)QApplication::focusWidget();
  if (this_00 == pQVar2) {
    return;
  }
  iVar1 = window(this);
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) ||
     (iVar3 = QGraphicsItem::hasFocus((QGraphicsItem *)(*(int *)(iVar1 + 8) + 8)), iVar3 == 0)) {
LAB_418870cc:
    pQVar2 = (QWidget *)0x0;
  }
  else {
    pQVar2 = (QWidget *)QGraphicsProxyWidget::widget(*(QGraphicsProxyWidget **)(iVar1 + 8));
    pQVar2 = (QWidget *)focusWidget(pQVar2);
    if (pQVar2 == (QWidget *)0x0) goto LAB_418870cc;
    iVar3 = focusProxy(pQVar2);
    if (iVar3 != 0) {
      pQVar2 = (QWidget *)focusProxy(pQVar2);
    }
    if ((this == pQVar2) && (-1 < *(char *)(*(int *)(*(int *)(iVar1 + 8) + 0xc) + 0x11d))) {
      return;
    }
  }
  iVar1 = window(this);
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) &&
     (iVar3 = QGraphicsItem::hasFocus((QGraphicsItem *)(*(int *)(iVar1 + 8) + 8)), iVar3 == 0)) {
    QWidgetPrivate::updateFocusChild(*(QWidgetPrivate **)(this_00 + 4));
    iVar3 = *(int *)(iVar1 + 8);
    iVar5 = *(int *)(iVar3 + 0xc);
    *(byte *)(iVar5 + 0x11d) = *(byte *)(iVar5 + 0x11d) | 0x40;
    QGraphicsItem::setFocus((QGraphicsItem *)(iVar3 + 8),param_2);
    iVar1 = *(int *)(*(int *)(iVar1 + 8) + 0xc);
    *(byte *)(iVar1 + 0x11d) = *(byte *)(iVar1 + 0x11d) & 0xbf;
  }
  iVar1 = isActiveWindow(this_00);
  pQVar4 = QApplicationPrivate::focus_widget;
  if (iVar1 == 0) {
    QWidgetPrivate::updateFocusChild(*(QWidgetPrivate **)(this_00 + 4));
    goto LAB_41887270;
  }
  if (QApplicationPrivate::focus_widget != (QObject *)0x0) {
    if ((param_2 & 0xfffffffd) != 4) {
      iVar1 = FUN_418739be(QApplicationPrivate::focus_widget,0xe);
      if (iVar1 != 0) {
        QGuiApplication::inputMethod();
        QInputMethod::commit();
      }
      if (param_2 == 8) goto LAB_41887164;
    }
    QFocusEvent::QFocusEvent((QFocusEvent *)&local_30,0x17,param_2);
    QCoreApplication::sendEvent(pQVar4,(QEvent *)&local_30);
    QFocusEvent::~QFocusEvent((QFocusEvent *)&local_30);
  }
LAB_41887164:
  QWidgetPrivate::updateFocusChild(*(QWidgetPrivate **)(this_00 + 4));
  QApplicationPrivate::setFocusWidget(this_00,param_2);
  iVar1 = FUN_4187390c(this_00,"QMenuBar");
  if (((iVar1 == 0) && (iVar1 = FUN_4187390c(this_00,"QMenu"), iVar1 == 0)) &&
     (iVar1 = FUN_4187390c(this_00,"QMenuItem"), iVar1 == 0)) {
    local_30 = QFont::QFont;
    local_2c = 0x8005;
    local_24 = 0xffffffff;
    pQStack_28 = this_00;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
  }
  iVar1 = window(this);
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    if ((pQVar2 != (QWidget *)0x0) && (this_00 != pQVar2)) {
      QFocusEvent::QFocusEvent((QFocusEvent *)&local_30,9,param_2);
      FUN_41873a02(auStack_38,pQVar2);
      QCoreApplication::sendEvent((QObject *)pQVar2,(QEvent *)&local_30);
      pQVar2 = (QWidget *)FUN_4186e0fe(auStack_38);
      if (pQVar2 != (QWidget *)0x0) {
        pQVar4 = (QObject *)style(pQVar2);
        QCoreApplication::sendEvent(pQVar4,(QEvent *)&local_30);
      }
      FUN_4186e0e4(auStack_38);
      QFocusEvent::~QFocusEvent((QFocusEvent *)&local_30);
    }
    iVar1 = FUN_4188ab80(this);
    if (iVar1 == 0) {
      iVar1 = window(this);
      iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) &&
         (iVar3 = QGraphicsItem::hasFocus((QGraphicsItem *)(*(int *)(iVar1 + 8) + 8)), iVar3 != 0))
      {
        FUN_4196467e(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
      }
      QFocusEvent::QFocusEvent((QFocusEvent *)&local_30,8,param_2);
      FUN_41873a02(auStack_38,this_00);
      QCoreApplication::sendEvent((QObject *)this_00,(QEvent *)&local_30);
      pQVar2 = (QWidget *)FUN_4186e0fe(auStack_38);
      if (pQVar2 != (QWidget *)0x0) {
        pQVar4 = (QObject *)style(pQVar2);
        QCoreApplication::sendEvent(pQVar4,(QEvent *)&local_30);
      }
      FUN_4186e0e4(auStack_38);
      QFocusEvent::~QFocusEvent((QFocusEvent *)&local_30);
    }
  }
LAB_41887270:
  iVar1 = window(this_00);
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
  if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), iVar1 != 0)) &&
     (pQVar4 = *(QObject **)(iVar1 + 0x54), pQVar4 != (QObject *)0x0)) {
    QWindow::focusObjectChanged(pQVar4);
  }
  return;
}
