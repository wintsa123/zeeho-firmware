// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 8) 的值。
// 名称：target
// 地址：0x419891a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::target() const */

undefined4 __thiscall QScroller::target(QScroller *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 8);
}
