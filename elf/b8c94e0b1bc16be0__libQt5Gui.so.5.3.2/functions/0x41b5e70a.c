// 功能：QRadialGradient：设置 CenterRadius。
// 名称：setCenterRadius
// 地址：0x41b5e70a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::setCenterRadius(float) */

void __thiscall QRadialGradient::setCenterRadius(QRadialGradient *this,float param_1)

{
  *(float *)(this + 0x1c) = param_1;
  return;
}
