// 功能：QWidgetPrivate：设置 WSGeometry。
// 名称：setWSGeometry
// 地址：0x4189322e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWSGeometry() */

void __thiscall QWidgetPrivate::setWSGeometry(QWidgetPrivate *this)

{
  QRect *pQVar1;

  pQVar1 = (QRect *)QWidget::windowHandle(*(QWidget **)(this + 4));
  if (pQVar1 == (QRect *)0x0) {
    return;
  }
  QWindow::setGeometry(pQVar1);
  return;
}
