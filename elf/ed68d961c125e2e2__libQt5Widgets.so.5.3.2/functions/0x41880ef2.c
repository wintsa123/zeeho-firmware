// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xd4) 的值。
// 名称：sizePolicy
// 地址：0x41880ef2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::sizePolicy() const */

undefined4 __thiscall QWidget::sizePolicy(QWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xd4);
}
