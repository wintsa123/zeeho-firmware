// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x90) 的值。
// 名称：rotationAngle
// 地址：0x4188bf0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::rotationAngle() const */

undefined4 __thiscall QPinchGesture::rotationAngle(QPinchGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x90);
}
