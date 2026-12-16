// 功能：QWidget：判断是否为 Maximized。
// 名称：isMaximized
// 地址：0x41880938
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::isMaximized() const */

uint __thiscall QWidget::isMaximized(QWidget *this)

{
  return (*(byte *)(*(int *)(this + 0x14) + 0xc) & 3) >> 1;
}
