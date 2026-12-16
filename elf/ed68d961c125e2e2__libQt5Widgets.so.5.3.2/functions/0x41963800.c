// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 4) 的值。
// 名称：sizePolicy
// 地址：0x41963800
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::sizePolicy() const */

undefined4 __thiscall QGraphicsLayoutItem::sizePolicy(QGraphicsLayoutItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 4);
}
