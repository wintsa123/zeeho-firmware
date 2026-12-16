// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x150) 的值。
// 名称：viewport
// 地址：0x41905724
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::viewport() const */

undefined4 __thiscall QAbstractScrollArea::viewport(QAbstractScrollArea *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x150);
}
