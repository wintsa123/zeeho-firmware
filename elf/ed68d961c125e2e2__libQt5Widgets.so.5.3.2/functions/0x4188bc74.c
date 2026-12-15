// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0x48) 的值。
// 名称：hotSpot
// 地址：0x4188bc74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::hotSpot() const */

undefined8 __thiscall QGesture::hotSpot(QGesture *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x48);
}
