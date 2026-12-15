// 功能：QActionGroup：判断是否为 启用状态。
// 名称：isEnabled
// 地址：0x4186e3a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::isEnabled() const */

uint __thiscall QActionGroup::isEnabled(QActionGroup *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x4c) & 3) >> 1;
}
