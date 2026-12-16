// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0xc) 的值。
// 名称：pos
// 地址：0x41974e88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneContextMenuEvent::pos() const */

undefined8 __thiscall QGraphicsSceneContextMenuEvent::pos(QGraphicsSceneContextMenuEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0xc);
}
