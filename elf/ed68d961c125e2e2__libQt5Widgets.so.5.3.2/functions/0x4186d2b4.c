// 功能：QAction：判断是否为 启用状态。
// 名称：isEnabled
// 地址：0x4186d2b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::isEnabled() const */

byte __thiscall QAction::isEnabled(QAction *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x80) & 1;
}
