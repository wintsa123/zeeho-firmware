// 功能：返回表达式 (int)*(short *)(*(int *)(this + 4) + 0x116) 的值。
// 名称：midLineWidth
// 地址：0x418dd776
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::midLineWidth() const */

int __thiscall QFrame::midLineWidth(QFrame *this)

{
  return (int)*(short *)(*(int *)(this + 4) + 0x116);
}
