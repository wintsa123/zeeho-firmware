// 功能：QPinchGesture：设置 TotalRotationAngle。
// 名称：setTotalRotationAngle
// 地址：0x4188bf12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setTotalRotationAngle(float) */

void __thiscall QPinchGesture::setTotalRotationAngle(QPinchGesture *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x88) = param_1;
  return;
}
