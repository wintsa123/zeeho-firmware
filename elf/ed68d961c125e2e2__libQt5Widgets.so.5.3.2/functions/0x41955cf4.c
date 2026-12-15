// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xd4) 的值。
// 名称：fillRule
// 地址：0x41955cf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::fillRule() const */

undefined4 __thiscall QGraphicsPolygonItem::fillRule(QGraphicsPolygonItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xd4);
}
