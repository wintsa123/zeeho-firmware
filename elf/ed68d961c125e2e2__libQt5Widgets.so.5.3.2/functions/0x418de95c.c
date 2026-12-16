// 功能：返回表达式 (int)*(short *)(*(int *)(this + 4) + 0x15a) 的值。
// 名称：indent
// 地址：0x418de95c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::indent() const */

int __thiscall QLabel::indent(QLabel *this)

{
  return (int)*(short *)(*(int *)(this + 4) + 0x15a);
}
