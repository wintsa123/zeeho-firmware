// 功能：QPixmapBlurFilter：设置 Radius。
// 名称：setRadius
// 地址：0x4199069e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapBlurFilter::setRadius(float) */

void __thiscall QPixmapBlurFilter::setRadius(QPixmapBlurFilter *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x44) = param_1;
  return;
}
