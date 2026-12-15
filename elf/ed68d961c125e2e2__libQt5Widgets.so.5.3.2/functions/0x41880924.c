// 功能：返回表达式 *(byte *)(*(int *)(this + 0x14) + 0xe) & 3 的值。
// 名称：windowModality
// 地址：0x41880924
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::windowModality() const */

byte __thiscall QWidget::windowModality(QWidget *this)

{
  return *(byte *)(*(int *)(this + 0x14) + 0xe) & 3;
}
