// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x138) 的值。
// 名称：verticalScrollBarPolicy
// 地址：0x419057be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::verticalScrollBarPolicy() const */

undefined4 __thiscall QAbstractScrollArea::verticalScrollBarPolicy(QAbstractScrollArea *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x138);
}
