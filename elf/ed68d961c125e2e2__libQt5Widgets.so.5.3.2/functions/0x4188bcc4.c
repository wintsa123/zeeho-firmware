// 功能：QGesture：设置 GestureCancelPolicy。
// 名称：setGestureCancelPolicy
// 地址：0x4188bcc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::setGestureCancelPolicy(QGesture::GestureCancelPolicy) */

void __thiscall QGesture::setGestureCancelPolicy(QGesture *this,byte param_2)

{
  *(byte *)(*(int *)(this + 4) + 0x58) =
       *(byte *)(*(int *)(this + 4) + 0x58) & 0xf9 | (param_2 & 3) << 1;
  return;
}
