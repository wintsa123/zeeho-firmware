// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 100) 的值。
// 名称：swipeAngle
// 地址：0x4188c024
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSwipeGesture::swipeAngle() const */

undefined4 __thiscall QSwipeGesture::swipeAngle(QSwipeGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 100);
}
