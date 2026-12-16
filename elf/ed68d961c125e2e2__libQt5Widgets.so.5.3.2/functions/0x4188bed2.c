// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x80) 的值。
// 名称：lastScaleFactor
// 地址：0x4188bed2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::lastScaleFactor() const */

undefined4 __thiscall QPinchGesture::lastScaleFactor(QPinchGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x80);
}
