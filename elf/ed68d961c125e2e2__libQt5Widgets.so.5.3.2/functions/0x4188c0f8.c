// 功能：读取 QTapAndHoldGesture 的位置。
// 名称：position
// 地址：0x4188c0f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapAndHoldGesture::position() const */

undefined8 __thiscall QTapAndHoldGesture::position(QTapAndHoldGesture *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x5c);
}
