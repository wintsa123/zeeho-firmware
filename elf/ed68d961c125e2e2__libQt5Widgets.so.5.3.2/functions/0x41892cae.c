// 功能：QWidgetPrivate：设置 WindowTitle_sys。
// 名称：setWindowTitle_sys
// 地址：0x41892cae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWindowTitle_sys(QString const&) */

void QWidgetPrivate::setWindowTitle_sys(QString *param_1)

{
  QString *pQVar1;

  if ((*(int *)(*(int *)(*(QWidget **)(param_1 + 4) + 0x14) + 8) << 0x1f < 0) &&
     (pQVar1 = (QString *)QWidget::windowHandle(*(QWidget **)(param_1 + 4)),
     pQVar1 != (QString *)0x0)) {
    QWindow::setTitle(pQVar1);
    return;
  }
  return;
}
