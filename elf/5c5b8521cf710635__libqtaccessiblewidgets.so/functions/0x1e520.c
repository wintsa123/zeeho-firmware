// 功能：QWidget：判断是否为 可见性。
// 名称：isVisible
// 地址：0x1e520
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* QWidget::isVisible() const */

uint __thiscall QWidget::isVisible(QWidget *this)

{
  return (*(uint *)(*(int *)(this + 0x14) + 4) & 0xffff) >> 0xf;
}
