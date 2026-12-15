// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：state
// 地址：0x4188bc6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::state() const */

undefined4 __thiscall QGesture::state(QGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
