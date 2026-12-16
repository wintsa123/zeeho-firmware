// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x194) & 7) >> 2 的值。
// 名称：wrapping
// 地址：0x418c1046
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::wrapping() const */

uint __thiscall QAbstractSpinBox::wrapping(QAbstractSpinBox *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x194) & 7) >> 2;
}
