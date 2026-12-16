// 功能：实现 cancel：处理相关业务逻辑；调用 QBasicDrag::cancel、disableEventFilter、restoreCursor、QWindow::setVisible，返回处理结果。
// 名称：cancel
// 地址：0x41addfb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::cancel() */

void __thiscall QBasicDrag::cancel(QBasicDrag *this)

{
  disableEventFilter(this);
  restoreCursor(this);
  QWindow::setVisible(*(QWindow **)(this + 0x24),false);
  return;
}
