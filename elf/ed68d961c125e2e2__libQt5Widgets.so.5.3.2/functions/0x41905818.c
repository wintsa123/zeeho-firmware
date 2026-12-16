// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x13c) 的值。
// 名称：horizontalScrollBarPolicy
// 地址：0x41905818
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::horizontalScrollBarPolicy() const */

undefined4 __thiscall QAbstractScrollArea::horizontalScrollBarPolicy(QAbstractScrollArea *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x13c);
}
