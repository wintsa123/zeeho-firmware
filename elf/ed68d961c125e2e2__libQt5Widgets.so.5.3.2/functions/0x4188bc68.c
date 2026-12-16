// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：gestureType
// 地址：0x4188bc68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::gestureType() const */

undefined4 __thiscall QGesture::gestureType(QGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
