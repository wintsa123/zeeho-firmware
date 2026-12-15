// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1a0) 的值。
// 名称：alignment
// 地址：0x4190810e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::alignment() const */

undefined4 __thiscall QScrollArea::alignment(QScrollArea *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1a0);
}
