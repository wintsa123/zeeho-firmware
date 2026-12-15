// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x19c) 的值。
// 名称：widgetResizable
// 地址：0x41908016
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::widgetResizable() const */

undefined1 __thiscall QScrollArea::widgetResizable(QScrollArea *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x19c);
}
