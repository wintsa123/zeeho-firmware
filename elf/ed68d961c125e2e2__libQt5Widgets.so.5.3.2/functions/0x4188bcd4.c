// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x58) & 7) >> 1 的值。
// 名称：gestureCancelPolicy
// 地址：0x4188bcd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::gestureCancelPolicy() const */

uint __thiscall QGesture::gestureCancelPolicy(QGesture *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x58) & 7) >> 1;
}
