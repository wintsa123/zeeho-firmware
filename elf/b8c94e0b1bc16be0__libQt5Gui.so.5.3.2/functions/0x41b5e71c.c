// 功能：QRadialGradient：设置 FocalRadius。
// 名称：setFocalRadius
// 地址：0x41b5e71c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::setFocalRadius(float) */

void __thiscall QRadialGradient::setFocalRadius(QRadialGradient *this,float param_1)

{
  *(uint *)(this + 0x20) = (int)param_1 + 4U & 0xfffffff8 | *(uint *)(this + 0x20);
  return;
}
