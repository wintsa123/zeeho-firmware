// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x54) 的值。
// 名称：axis
// 地址：0x419769ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::axis() const */

undefined4 __thiscall QGraphicsRotation::axis(QGraphicsRotation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x54);
}
