// 功能：QAction：判断是否为 可见性。
// 名称：isVisible
// 地址：0x4186d2c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::isVisible() const */

uint __thiscall QAction::isVisible(QAction *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x80) & 7) >> 2;
}
