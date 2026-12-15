// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x2c) 的值。
// 名称：delta
// 地址：0x41974e1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneWheelEvent::delta() const */

undefined4 __thiscall QGraphicsSceneWheelEvent::delta(QGraphicsSceneWheelEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x2c);
}
