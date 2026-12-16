// 功能：返回表达式 *(byte *)(*(int *)(this + 0x14) + 0xc) & 0xf 的值。
// 名称：windowState
// 地址：0x41880942
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::windowState() const */

byte __thiscall QWidget::windowState(QWidget *this)

{
  return *(byte *)(*(int *)(this + 0x14) + 0xc) & 0xf;
}
