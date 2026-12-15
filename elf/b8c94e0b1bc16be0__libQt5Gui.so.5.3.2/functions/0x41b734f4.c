// 功能：构造 QMatrix 对象。
// 名称：QMatrix
// 地址：0x41b734f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::QMatrix(float, float, float, float, float, float) */

void __thiscall
QMatrix::QMatrix(QMatrix *this,float param_1,float param_2,float param_3,float param_4,float param_5
                ,float param_6)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  *(float *)(this + 0xc) = param_4;
  *(float *)(this + 0x10) = param_5;
  *(float *)(this + 0x14) = param_6;
  return;
}
