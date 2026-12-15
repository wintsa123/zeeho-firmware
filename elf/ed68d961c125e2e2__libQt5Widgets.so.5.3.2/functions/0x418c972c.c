// 功能：QComboBox：判断是否为 Editable。
// 名称：isEditable
// 地址：0x418c972c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::isEditable() const */

bool __thiscall QComboBox::isEditable(QComboBox *this)

{
  return *(int *)(*(int *)(this + 4) + 0x104) != 0;
}
