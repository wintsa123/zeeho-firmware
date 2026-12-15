// 功能：QActionGroup：判断是否为 可见性。
// 名称：isVisible
// 地址：0x4186e3ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::isVisible() const */

uint __thiscall QActionGroup::isVisible(QActionGroup *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x4c) & 7) >> 2;
}
