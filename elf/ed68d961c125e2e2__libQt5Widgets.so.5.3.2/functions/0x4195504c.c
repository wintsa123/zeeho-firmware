// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x94) 的值。
// 名称：focusScopeItem
// 地址：0x4195504c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::focusScopeItem() const */

undefined4 __thiscall QGraphicsItem::focusScopeItem(QGraphicsItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x94);
}
