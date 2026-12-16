// 功能：实现 parentWindow：处理相关业务逻辑；调用 QDialogPrivate::parentWindow、QWidget::nativeParentWidget、QWidget::windowHandle，根据条件分支处理，返回处理结果。
// 名称：parentWindow
// 地址：0x41917ac0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::parentWindow() const */

void __thiscall QDialogPrivate::parentWindow(QDialogPrivate *this)

{
  QWidget *this_00;

  this_00 = (QWidget *)QWidget::nativeParentWidget(*(QWidget **)(this + 4));
  if (this_00 == (QWidget *)0x0) {
    return;
  }
  QWidget::windowHandle(this_00);
  return;
}
