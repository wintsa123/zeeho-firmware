// 功能：QPinchGesture：设置 ScaleFactor。
// 名称：setScaleFactor
// 地址：0x4188bef2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setScaleFactor(float) */

void __thiscall QPinchGesture::setScaleFactor(QPinchGesture *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x84) = param_1;
  return;
}
