// 功能：QPanGesture：设置 Acceleration。
// 名称：setAcceleration
// 地址：0x4188bdb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::setAcceleration(float) */

void __thiscall QPanGesture::setAcceleration(QPanGesture *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x74) = param_1;
  return;
}
