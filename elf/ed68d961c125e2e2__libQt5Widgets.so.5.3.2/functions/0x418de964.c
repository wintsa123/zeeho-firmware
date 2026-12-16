// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x13c) 的值。
// 名称：margin
// 地址：0x418de964
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::margin() const */

undefined4 __thiscall QLabel::margin(QLabel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x13c);
}
