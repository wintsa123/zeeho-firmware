// 功能：将调用转交给 QLineEdit::alignment。
// 名称：alignment
// 地址：0x418c111c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::alignment() const */

void __thiscall QAbstractSpinBox::alignment(QAbstractSpinBox *this)

{
  QLineEdit::alignment(*(QLineEdit **)(*(int *)(this + 4) + 0x100));
  return;
}
