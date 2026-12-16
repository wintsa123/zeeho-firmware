// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x114) 的值。
// 名称：minimumContentsLength
// 地址：0x418c96e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::minimumContentsLength() const */

undefined4 __thiscall QComboBox::minimumContentsLength(QComboBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x114);
}
