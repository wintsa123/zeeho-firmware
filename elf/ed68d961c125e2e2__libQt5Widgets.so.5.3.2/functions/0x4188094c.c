// 功能：QWidget：判断是否为 FullScreen。
// 名称：isFullScreen
// 地址：0x4188094c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::isFullScreen() const */

uint __thiscall QWidget::isFullScreen(QWidget *this)

{
  return (*(byte *)(*(int *)(this + 0x14) + 0xc) & 7) >> 2;
}
