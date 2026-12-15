// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x104) 的值。
// 名称：alignment
// 地址：0x418ddd1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::alignment() const */

undefined4 __thiscall QGroupBox::alignment(QGroupBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x104);
}
