// 功能：实现 grabKeyboard：处理相关业务逻辑；调用 QWidget::grabKeyboard、releaseKeyboard、FUN_41892d18、QWindow::setKeyboardGrabEnabled，操作全局量 DAT_41a3a5a8，根据条件分支处理，返回处理结果。
// 名称：grabKeyboard
// 地址：0x41892df8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::grabKeyboard() */

void __thiscall QWidget::grabKeyboard(QWidget *this)

{
  int iVar1;

  if (DAT_41a3a5a8 != (QWidget *)0x0) {
    releaseKeyboard(DAT_41a3a5a8);
  }
  iVar1 = FUN_41892d18(this);
  if (iVar1 != 0) {
    QWindow::setKeyboardGrabEnabled(SUB41(iVar1,0));
  }
  DAT_41a3a5a8 = this;
  return;
}
