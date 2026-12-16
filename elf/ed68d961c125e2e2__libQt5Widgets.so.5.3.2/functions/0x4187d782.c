// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x6c) 的值。
// 名称：menuBar
// 地址：0x4187d782
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::menuBar() const */

undefined4 __thiscall QLayout::menuBar(QLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x6c);
}
