// 功能：QAction：判断是否为 Separator。
// 名称：isSeparator
// 地址：0x4186d288
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::isSeparator() const */

uint __thiscall QAction::isSeparator(QAction *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x80) & 0x7f) >> 6;
}
