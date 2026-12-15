// 功能：QWidgetPrivate：设置 Focus_sys。
// 名称：setFocus_sys
// 地址：0x41892eea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setFocus_sys() */

void __thiscall QWidgetPrivate::setFocus_sys(QWidgetPrivate *this)

{
  int iVar1;
  QWidget *this_00;
  int iVar2;
  QWidget *this_01;

  this_01 = *(QWidget **)(this + 4);
  iVar1 = QWidget::window(this_01);
  if (*(char *)(*(int *)(iVar1 + 0x14) + 8) != '\t') {
    this_00 = (QWidget *)QWidget::window(this_01);
    iVar1 = QWidget::windowHandle(this_00);
    if (((iVar1 != 0) && (iVar2 = QGuiApplication::focusWindow(), iVar1 != iVar2)) &&
       (iVar1 = FUN_418739be(this_01,0x3c), iVar1 != 0)) {
      QWindow::requestActivate();
      return;
    }
  }
  return;
}
