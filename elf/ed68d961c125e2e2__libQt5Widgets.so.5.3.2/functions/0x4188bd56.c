// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 100) 的值。
// 名称：offset
// 地址：0x4188bd56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::offset() const */

undefined8 __thiscall QPanGesture::offset(QPanGesture *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 100);
}
