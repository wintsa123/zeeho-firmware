// 功能：将调用转交给 QLabel::textInteractionFlags。
// 名称：textInteractionFlags
// 地址：0x41918db4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::textInteractionFlags() const */

void __thiscall QMessageBox::textInteractionFlags(QMessageBox *this)

{
  QLabel::textInteractionFlags(*(QLabel **)(*(int *)(this + 4) + 0x154));
  return;
}
