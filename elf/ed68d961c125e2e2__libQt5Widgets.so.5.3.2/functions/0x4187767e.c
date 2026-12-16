// 功能：QBoxLayout：添加 Spacing。
// 名称：addSpacing
// 地址：0x4187767e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::addSpacing(int) */

void QBoxLayout::addSpacing(int param_1)

{
  insertSpacing(param_1,-1);
  return;
}
