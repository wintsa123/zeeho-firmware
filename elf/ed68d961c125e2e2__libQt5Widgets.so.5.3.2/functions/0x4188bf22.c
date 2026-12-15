// 功能：QPinchGesture：设置 RotationAngle。
// 名称：setRotationAngle
// 地址：0x4188bf22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setRotationAngle(float) */

void __thiscall QPinchGesture::setRotationAngle(QPinchGesture *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x90) = param_1;
  return;
}
