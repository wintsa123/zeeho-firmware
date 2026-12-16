// 功能：QWidget：清除 Focus。
// 名称：clearFocus
// 地址：0x41887320
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::clearFocus() */

void QWidget::clearFocus(void)

{
  QWidget *in_r0;
  int iVar1;
  QWidget *pQVar2;
  code *local_20;
  undefined4 local_1c;
  undefined4 local_14;

  iVar1 = hasFocus(in_r0);
  if (iVar1 != 0) {
    iVar1 = FUN_418739be();
    if (iVar1 != 0) {
      QGuiApplication::inputMethod();
      QInputMethod::commit();
    }
    QFocusEvent::QFocusEvent((QFocusEvent *)&local_20,0x17,7);
    QCoreApplication::sendEvent((QObject *)in_r0,(QEvent *)&local_20);
    QFocusEvent::~QFocusEvent((QFocusEvent *)&local_20);
  }
  pQVar2 = in_r0;
  do {
    iVar1 = *(int *)(pQVar2 + 4);
    if (*(QWidget **)(iVar1 + 0x4c) == in_r0) {
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    pQVar2 = *(QWidget **)(iVar1 + 8);
  } while (pQVar2 != (QWidget *)0x0);
  if ((*(int *)(*(int *)(in_r0 + 4) + 0x40) != 0) &&
     (iVar1 = *(int *)(*(int *)(*(int *)(in_r0 + 4) + 0x40) + 8), iVar1 != 0)) {
    QGraphicsItem::clearFocus((QGraphicsItem *)(iVar1 + 8));
  }
  iVar1 = hasFocus(in_r0);
  if (iVar1 != 0) {
    QApplicationPrivate::setFocusWidget(0,7);
    local_20 = QFont::QFont;
    local_1c = 0x8005;
    local_14 = 0xffffffff;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_20);
  }
  return;
}
