// 功能：实现 releaseKeyboard：清理、释放相关资源或注销对象；调用 QWidget::releaseKeyboard、FUN_41892d18、QWindow::setKeyboardGrabEnabled，操作全局量 DAT_41a3a5a8，根据条件分支处理，返回处理结果。
// 名称：releaseKeyboard
// 地址：0x41892dcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::releaseKeyboard() */

void __thiscall QWidget::releaseKeyboard(QWidget *this)

{
  int iVar1;

  if (DAT_41a3a5a8 == this) {
    iVar1 = FUN_41892d18();
    if (iVar1 != 0) {
      QWindow::setKeyboardGrabEnabled(SUB41(iVar1,0));
    }
    DAT_41a3a5a8 = (QWidget *)0x0;
  }
  return;
}
