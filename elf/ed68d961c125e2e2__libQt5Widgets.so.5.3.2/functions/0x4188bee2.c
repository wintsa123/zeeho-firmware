// 功能：QPinchGesture：设置 TotalScaleFactor。
// 名称：setTotalScaleFactor
// 地址：0x4188bee2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setTotalScaleFactor(float) */

void __thiscall QPinchGesture::setTotalScaleFactor(QPinchGesture *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x7c) = param_1;
  return;
}
