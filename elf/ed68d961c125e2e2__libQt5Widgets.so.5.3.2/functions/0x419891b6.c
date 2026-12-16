// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x48) 的值。
// 名称：state
// 地址：0x419891b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::state() const */

undefined4 __thiscall QScroller::state(QScroller *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x48);
}
