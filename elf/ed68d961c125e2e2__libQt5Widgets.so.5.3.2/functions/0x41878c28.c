// 功能：QFormLayout：重置 RowWrapPolicy。
// 名称：resetRowWrapPolicy
// 地址：0x41878c28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::resetRowWrapPolicy() */

void __thiscall QFormLayout::resetRowWrapPolicy(QFormLayout *this)

{
  *(undefined1 *)(*(int *)(this + 4) + 0x71) = 0xff;
  return;
}
