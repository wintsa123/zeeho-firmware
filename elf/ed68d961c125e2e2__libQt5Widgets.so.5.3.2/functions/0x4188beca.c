// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x7c) 的值。
// 名称：totalScaleFactor
// 地址：0x4188beca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::totalScaleFactor() const */

undefined4 __thiscall QPinchGesture::totalScaleFactor(QPinchGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x7c);
}
