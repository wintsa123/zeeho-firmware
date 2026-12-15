// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x3c) 的值。
// 名称：modifiers
// 地址：0x41975034
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHoverEvent::modifiers() const */

undefined4 __thiscall QGraphicsSceneHoverEvent::modifiers(QGraphicsSceneHoverEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x3c);
}
