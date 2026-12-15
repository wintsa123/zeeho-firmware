// 功能：QAbstractSpinBox：判断是否为 GroupSeparatorShown。
// 名称：isGroupSeparatorShown
// 地址：0x418c10f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::isGroupSeparatorShown() const */

byte __thiscall QAbstractSpinBox::isGroupSeparatorShown(QAbstractSpinBox *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x1bc) & 1;
}
