// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x50) 的值。
// 名称：modifiers
// 地址：0x41974d38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::modifiers() const */

undefined4 __thiscall QGraphicsSceneMouseEvent::modifiers(QGraphicsSceneMouseEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x50);
}
